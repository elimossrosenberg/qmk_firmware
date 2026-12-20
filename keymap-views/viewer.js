// SPDX-License-Identifier: GPL-2.0-or-later
// Classic scripts keep these pages usable directly from file://.
(() => {
  const root = document.getElementById('keymap')
  const id = root.dataset.board
  const board = maps[id]
  const q = name => document.getElementById(name)

  function elem(tag, cls, text) {
    const el = document.createElement(tag)
    if (cls) el.className = cls
    if (text !== undefined) el.textContent = text
    return el
  }

  const names = ['Typing', 'Symbols & numpad', 'Editing & windows', 'Navigation', 'tmux', 'Desktop',
                 'Vim & terminal', 'Function keys', 'Mouse & trackball', 'Tabs & selection', 'Extras']
  const shortNames = ['', 'Sym', 'Edit', 'Nav', 'tmux', 'Desk', 'Vim', 'Fn', 'Mouse', 'Tabs', 'Extra']
  const statusLeds = slug => slug==='ergodox' || slug==='moonlander'
  if (statusLeds(id)) {
    names[8] = 'Mouse & windows'
    names[10] = id==='moonlander' ? 'Extras & bootloader' : 'Plain letters'
  } else if (id === 'preonic' || id === 'id75' || id === 'planck') {
    names[8] = 'Windows & shortcuts'
    shortNames[8] = 'Win'
    names[10] = 'Media & lighting'
    shortNames[10] = 'Media'
  } else if (id === 'dactyl') {
    names[1] = 'Lower · Symbols & numpad'
    names[2] = 'Raise · Function & media'
  } else if (id === 'gmmk') {
    names[0] = 'Numpad'
    names[1] = 'Lighting & bootloader'
  } else if (board?.columns<=4) {
    names[0] = 'Numpad'
    names[1] = 'Lighting'
    names[2] = {np21:'Ctrl + Shift', np24:'Alternate keypad', novelpad:'Lighting · Enter'}[id]
    names[3] = 'Alternate keypad'
    shortNames[1] = 'Light'
    shortNames[2] = 'Light'
  }

  const bs = String.fromCharCode(92)
  const aliases = {
    AUDIO_MUTE:'MUTE', AUDIO_VOL_DOWN:'VOLD', AUDIO_VOL_UP:'VOLU', BACKSLASH:'BSLS',
    BACKSPACE:'BSPC', COMMA:'COMM', EQL:'EQUAL', INSERT:'INS', KP_0:'P0', KP_ENTER:'PENT',
    LEFT_BRACKET:'LBRC', MINS:'MINUS', QUOTE:'QUOT', RIGHT_BRACKET:'RBRC', SCROLL_LOCK:'SCRL', SPACE:'SPC'
  }
  const basic = {
    APP:'Menu',BRK:'Break',CALC:'Calc',LALT:'Alt',LCTL:'Ctrl',LGUI:'GUI',LSFT:'Shift',MAIL:'Mail',
    MNXT:'Next',MPLY:'Play',MPRV:'Prev',MSEL:'Media',MSTP:'Stop',MYCM:'PC',NUM:'Num',PAUS:'Pause',
    PAST:'×',PDOT:'.',PMNS:'−',PPLS:'+',PSLS:'÷',UNDS:'_',
    AMPR:'&',ASTR:'*',AT:'@',BSLS:bs,CIRC:'^',COMM:',',DLR:'$',DOT:'.',EQUAL:'=',EXLM:'!',
    GRAVE:String.fromCharCode(96),GRV:String.fromCharCode(96),HASH:'#',LBRC:'[',LCBR:'{',LPRN:'(',MINUS:'-',PERC:'%',PIPE:'|',PLUS:'+',
    RABK:'>',RBRC:']',RCBR:'}',RPRN:')',SEMICOLON:';',SCLN:';',SLASH:'/',SLSH:'/',TILD:'~',QUOT:"'",
    LEFT:'←',RIGHT:'→',RGHT:'→',DOWN:'↓',UP:'↑',DEL:'Del',INS:'Ins',END:'End',HOME:'Home',
    ENTER:'Enter',ENT:'Enter',ESC:'Esc',MUTE:'Mute',P0:'KP 0',PENT:'KP ↵',PGDN:'PgDn',PGUP:'PgUp',
    PSCR:'PrtSc',RALT:'RAlt',SCRL:'ScrLk',TAB:'Tab',VOLD:'Vol−',VOLU:'Vol+',BSPC:'Bksp',SPC:'Space',NO:'—'
  }

  const long = {
    APP:'Application menu',CALC:'Calculator',LALT:'Left Alt',LCTL:'Left Ctrl',LGUI:'Left GUI',LSFT:'Left Shift',
    MNXT:'Next track',MPLY:'Play / pause',MPRV:'Previous track',MSEL:'Media player',MSTP:'Stop playback',
    MYCM:'My Computer',NUM:'Num Lock',PAST:'Keypad multiply',PDOT:'Keypad decimal',PMNS:'Keypad minus',
    PPLS:'Keypad plus',PSLS:'Keypad divide',UNDS:'Underscore',
    LEFT:'Left arrow',RIGHT:'Right arrow',RGHT:'Right arrow',DOWN:'Down arrow',UP:'Up arrow',
    DEL:'Delete',INS:'Insert',ESC:'Escape',MUTE:'Mute audio',P0:'Keypad 0',PENT:'Keypad Enter',
    PGDN:'Page Down',PGUP:'Page Up',PSCR:'Print Screen',RALT:'Right Alt',SCRL:'Scroll Lock',
    VOLD:'Volume down',VOLU:'Volume up',BSPC:'Backspace',NO:'Disabled',QUOT:'Apostrophe',
    GRV:'Grave accent',GRAVE:'Grave accent',BSLS:'Backslash',SCLN:'Semicolon',SEMICOLON:'Semicolon'
  }
  const mods = {LCTL:'Ctrl',RCTL:'Ctrl',LALT:'Alt',RALT:'Alt',LSFT:'Shift',RSFT:'Shift',LGUI:'GUI',RGUI:'GUI',C:'Ctrl'}
  const symbol = {LCTL:'C',RCTL:'C',LALT:'A',RALT:'A',LSFT:'S',RSFT:'S',LGUI:'G',RGUI:'G'}
  const macros = {
    'TG(_BL)':['Light','Toggle','Toggle the lighting layer'],
    'TG(_F0)':['C+S','Toggle','Toggle the Ctrl + Shift layer'],
    'TG(_F1)':['Alt','Toggle','Toggle the alternate keypad'],
    BL_BRTG:['Pulse','Lamp','Toggle breathing backlight'],
    BL_STEP:['Step','Lamp','Cycle backlight level'],
    BL_TOGG:['On/off','Lamp','Toggle backlight'],
    WK_RED:['Red','','Hold for red, release for white'],
    'TD(TD_VIM)':[':w','2× :wq','Tap to write in Vim  ·  Double-tap to write and quit'],
    TOGGLE_LAYER_COLOR_XX:['Color','Off','Layer lighting is disabled in this build'],
    EMS_LEFT:['Left','Off','Custom mouse handler is commented out in eli.h'],
    EMS_RIGHT:['Right','Off','Custom mouse handler is commented out in eli.h'],
    'TG(1)':['Sym','Toggle','Toggle the symbols and numpad layer'],
    'TO(0)':['Base','','Return to the typing layer'],
    'TT(1)':['Sym','2× lock','Hold for symbols or tap twice to toggle layer 1'],
    'TD(TD_AP)':['Sym','C+A','Tap for one symbol key  ·  Hold for one-shot Ctrl + Alt  ·  Double-tap for Menu','one'],
    'TD(TD_LL)':['Lead','2× Esc','Tap or hold for Leader  ·  Double-tap for Esc  ·  Tap then hold for one-shot Shift + Alt'],
    'TD(TD_CS)':['C+S','2× S+A','One-shot Ctrl + Shift  ·  Double-tap for Shift + Alt','one'],
    'TD(TD_TT)':['C+S','2× S+A','One-shot Ctrl + Shift  ·  Double-tap for Shift + Alt','one'],
    'TD(TD_CA)':['C+A','2× S+G','One-shot right Ctrl + Alt  ·  Double-tap for Shift + GUI','one'],
    'TD(TD_CG)':['C+G','2× A+G','One-shot Ctrl + GUI  ·  Double-tap for Alt + GUI','one'],
    'TD(TD_VS)':[bs,'C+A','Tap for backslash  ·  Hold for Ctrl + Alt  ·  Double-tap for Esc then colon  ·  Tap then hold for Shift + GUI'],
    QK_LEAD:['Lead','','Start a Leader sequence'],QK_BOOT:['Boot','','Enter the USB bootloader','warn'],
    EPRM:['Reset','EEPROM',id==='charybdis'?'Reset EEPROM, including saved trackball sensitivity':'Reset EEPROM settings','warn'],
    CALT_BREAK:['Break','C+A','Ctrl + Alt + Break'],CALT_VML:['←','C+G','Ctrl + GUI + Left'],CALT_VMR:['→','C+G','Ctrl + GUI + Right'],
    KVM_PREFIX:['KVM','2× Scr','Two Scroll Lock taps  ·  Release S, then '+(id==='planck'?'hold A and tap the PC number on the numpad':'tap the PC number')],
    LAY_ST:['st','','Type “st”'],LAY_SO:['so','','Type “so”'],
    SUPER_AGR:['Win','Alt+'+basic.GRV,'Alt + grave accent, with Alt held for 480 ms after the last press'],
    SUPER_ATAB:['Next','Win','Alt + Tab, with Alt held for 480 ms after the last press'],
    SRTB:['Prev','Win','Reverse window switcher  ·  Alt + Shift + Tab'],
    CPY_MD:['{','Ctrl S','Ctrl + S, then {'],PST_MD:['}','Ctrl S','Ctrl + S, then }'],
    F8_Z:['F8','then Z','F8, then Z'],CTRLWW:['C+W','×2','Ctrl + W on press and again on release'],
    VIMTERM:['Vim','Exit','Exit Vim terminal mode  ·  Ctrl + '+bs+' then Ctrl + N'],
    VIMSAVE:[':w','Enter','Vim write  ·  :w then Enter'], VIMSAVEQ:[':wq','Enter','Vim write and quit  ·  :wq then Enter'],
    COSM:['Clear','','Clear modifiers, one-shots and layers'],
    DPI_RMOD:['DPI−','','Cycle pointer sensitivity down by 200 DPI'],DPI_MOD:['DPI+','','Cycle pointer sensitivity up by 200 DPI'],
    S_D_RMOD:['Fine−','','Cycle precision sensitivity down by 100 DPI'],S_D_MOD:['Fine+','','Cycle precision sensitivity up by 100 DPI'],
    SNIPING:['Fine','Hold','Hold for precision while rolling the trackball'],DRGSCRL:['Scroll','Hold','Hold to scroll with the trackball'],
    MS_BTN1:['Click','','Left click  ·  Hold to drag'],MS_BTN2:['Right','Click','Right click'],MS_BTN3:['Mid','Click','Middle click'],
    OS_CA:['C+A','','One-shot Ctrl + Alt','one'],OS_CS:['C+S','','One-shot Ctrl + Shift','one'],
    OS_AS:['A+S','','One-shot Alt + Shift','one'],OS_SG:['S+G','','One-shot Shift + GUI','one']
  }
  for (const [key,effect] of Object.entries({SW:'Swirl',K:'Knight',P:'Solid',R:'Rainbow',SN:'Snake',X:'Xmas'})) {
    macros['RGB_M_'+key] = [effect,'Glow','Underglow effect · '+effect]
  }
  const lighting = {
    HUED:['Hue−','Decrease hue'],HUEU:['Hue+','Increase hue'],SATD:['Sat−','Decrease saturation'],
    SATU:['Sat+','Increase saturation'],TOGG:['On/off','Toggle lighting'],NEXT:['Next','Next effect'],
    PREV:['Prev','Previous effect'],VALD:['Dim','Decrease brightness'],VALU:['Bright','Increase brightness']
  }
  for (const [action,[face,desc]] of Object.entries(lighting)) {
    macros['UG_'+action] = [face,'Glow','Underglow  ·  '+desc]
    macros['RM_'+action] = [face,'RGB','RGB matrix  ·  '+desc]
  }
  const pairs = [
    ['J','K','Escape'],['J','I','_'],['J','P','+'],['M','L','='],['M','K','−'],['M','V',bs],
    ['C','M','+'],['V','N','|'],['N','L','Ctrl + Shift','One-shot Ctrl + Shift']
  ]
  const leads = [
    ['Lead','T','Reopen tab','Ctrl + Shift + T'],['Lead','C','Close window','Alt + F4'],
    ['Lead','J','Vim terminal exit','Ctrl + '+bs+' then Ctrl + N'],['Lead','W','Vim write',':w then Enter'],['Lead','E','Escape']
  ]
  const transparent = k => ['KC_TR','KC_TRNS','KC_TRANS','KC_TRANSPARENT','_______'].includes(k)
  function decode(k) {
    if (transparent(k)) return {face:'—',desc:'Transparent on base · No action'}
    if (k==='MT(MOD_LCTL|MOD_LSFT,KC_TAB)') k='CTL_SFT_TAB'
    if (k==='MT(MOD_LCTL|MOD_LGUI,KC_6)') k='CTL_GUI_6'
    if (k==='MT(MOD_RCTL,KC_O)') k='RCTL_T(KC_O)'
    if (id==='id75' && k.startsWith('MS_')) return {face:'—',sub:'Off',desc:'Mouse keys are disabled in this build'}
    if (k==='TT(_CA)') return {face:'Alt',sub:'3× lock',layer:2,desc:'Hold for alternate keypad or tap three times to toggle'}
    const hold = {LOWER:[1,'Lower'],RAISE:[2,'Raise'],'MO(_FN)':[10,'Fn'],'MO(1)':[1,'Fn'],'MO(_BL)':[1,'Light']}[k]
    if (hold) {
      const [layer,face]=hold
      return {face,sub:'Hold',layer,desc:'Hold for '+names[layer]+' (L'+layer+')'}
    }
    if (k==='ELI_C_KEY') k='LT(9,KC_C)'
    if (macros[k]) {
      const [face,sub,desc,note] = macros[k]
      return {face,sub,desc,one:note==='one',warn:note==='warn'}
    }
    if (k.startsWith('KC_')) {
      const code=aliases[k.slice(3)] || k.slice(3).replace(/^KP_(\d)$/,'P$1')
      if (/^P[0-9]$/.test(code)) return {face:code[1],desc:'Keypad '+code[1]}
      const face=basic[code] || code
      return {face, desc:long[code] || face}
    }
    let m=k.match(/^LT\((\d+),(KC_\w+)\)$/)
    if (m) {
      const layer=Number(m[1]), cap=decode(m[2])
      return {face:cap.face,sub:shortNames[layer],layer,desc:'Tap for '+cap.desc+'  ·  Hold for '+names[layer]+' (L'+layer+')'}
    }
    if (k==='CTL_SFT_TAB' || k==='CTL_GUI_6') return k==='CTL_SFT_TAB'?
      {face:'Tab',sub:'C+S',mod:true,desc:'Tap for Tab  ·  Hold for Ctrl + Shift'}:
      {face:'6',sub:'C+G',mod:true,desc:'Tap for 6  ·  Hold for Ctrl + GUI'}
    m=k.match(/^(\w+)_T\((KC_\w+)\)$/)
    if (m) {
      const cap=decode(m[2])
      const command=m[1]==='RGUI'?' (Right Command on Mac)':''
      return {face:cap.face,sub:mods[m[1]],mod:true,desc:'Tap for '+cap.desc+'  ·  Hold for '+(m[1][0]==='R'?'right ':'left ')+mods[m[1]]+command}
    }
    if (k.startsWith('OSM(')) {
      const keys=k.slice(4,-1).split('|').map(x=>x.slice(4))
      const expanded=keys.map(x=>mods[x]).join(' + ')
      return {face:keys.length===1?(keys[0][0]==='R'?'R':'')+expanded:keys.map(x=>symbol[x]).join('+'),one:true,
        desc:'One-shot '+(keys[0][0]==='R'?'right ':'')+expanded+' for the next key'}
    }
    if (k.startsWith('TMUX_')) {
      const dest=k.endsWith('SC')?';':k.slice(5)
      const type=Number.isInteger(Number(dest))?'Win':'Pane'
      return {face:dest,sub:type,desc:'tmux '+(type==='Win'?'window ':'pane ')+dest+'  ·  Ctrl + S then '+dest}
    }
    if (k.startsWith('MS_')) {
      const cap=decode('KC_'+k.slice(3))
      return {face:cap.face,sub:'Mouse',desc:'Move the pointer '+cap.desc.split(' ')[0].toLowerCase()}
    }
    m=k.match(/^(LCTL|LGUI|LSFT|LALT|C)\((.+)\)$/)
    if (m) {
      const cap=decode(m[2]), chord=mods[m[1]]+' + '+cap.desc
      const edit={'Ctrl + C':'Copy','Ctrl + V':'Paste','Ctrl + X':'Cut','Ctrl + Shift + C':'Copy','Ctrl + Shift + V':'Paste'}
      return {face:edit[chord] || cap.face,sub:cap.sub?(cap.sub==='GUI'?'C+G':'C+S'):mods[m[1]],desc:edit[chord]?edit[chord]+'  ·  '+chord:chord}
    }
    return {face:'?',desc:'Unmapped keycode · '+k}
  }
  const surface = 'M 3 73 Q 3 52 24 49 L 309 4 Q 347 -1 384 7 L 616 35 Q 642 38 642 66 L 642 642 Q 642 677 607 674 L 394 641 Q 366 637 347 607 L 268 491 Q 253 469 230 467 L 27 455 Q 3 454 3 430 Z'
  const rightPlate='M 3 66 Q 3 39 28 35 L 262 7 Q 300 -1 337 4 L 622 49 Q 643 52 643 73 L 643 430 Q 643 454 617 455 L 476 460 Q 431 462 417 540 Q 400 652 312 655 L 39 674 Q 3 677 3 642 Z'
  const svgNS='http://www.w3.org/2000/svg'
  const thumbLayout=[
    ['left',3.02,4.18,9],['left',4.02,4.35,9],['left',5.02,4.52,9],
    ['right',.52,4.52,-9],['right',1.52,4.35,-9],
    ['left',3.85,5.32,9],['left',4.85,5.49,9],['right',.69,5.49,-9]
  ]
  // Plates are drawn in hundredths of a key unit. Mirror the two symmetric models.
  const plates = {
    moonlander:'M4 48 Q4 15 34 14 L345 4 Q390 1 424 4 L711 14 Q735 16 735 43 V322 Q735 345 707 360 L661 380 Q640 390 640 426 V433 Q640 451 679 454 L804 489 Q836 498 836 535 V700 Q836 736 798 736 H526 Q490 736 474 705 L455 609 Q441 574 404 574 H37 Q4 574 4 537 Z',
    ergodox:'M4 42 Q4 14 30 14 L356 4 Q390 1 424 4 L760 14 Q788 16 788 43 L788 464 Q788 481 810 493 Q836 507 836 531 L836 805 Q836 836 805 836 L525 836 Q500 836 490 807 L413 593 Q406 570 382 570 L59 570 Q33 570 29 546 L4 425 Z',
    dactyl:'M4 48 Q4 4 48 4 H590 Q636 4 636 48 V456 Q636 502 687 545 L807 596 Q836 610 836 640 V799 Q836 836 799 836 H646 Q619 836 596 805 L397 582 Q375 536 335 536 H228 Q196 536 174 502 L149 464 Q135 436 98 436 H44 Q4 436 4 396 Z'
  }
  function drawPlate(node, slug, side) {
    const chary = slug === 'charybdis'
    const right = side === 'right'
    const art = document.createElementNS(svgNS, 'svg')
    art.setAttribute('viewBox', chary ? '0 0 646 679' : slug==='moonlander' ? '0 0 840 740' : '0 0 840 840')
    art.setAttribute('aria-hidden', 'true')
    art.setAttribute('class', 'plate')
    for (const role of ['body','top']) {
      const path = document.createElementNS(svgNS,'path')
      path.setAttribute('d', chary ? (right ? rightPlate : surface) : plates[slug])
      if (!chary && right) path.setAttribute('transform','translate(840 0) scale(-1 1)')
      path.setAttribute('class',role)
      art.append(path)
    }
    node.append(art)
    if (right && chary) {
      const socket = elem('div','socket')
      socket.append(elem('div','ball'))
      node.append(socket)
    }
    if (right && statusLeds(slug)) {
      const leds = elem('div','leds')
      leds.setAttribute('role','img')
      leds.append(elem('i'),elem('i'),elem('i'))
      node.append(leds)
    }
  }

  function position(slug, i) {
    if (slug === 'charybdis') {
      if (i >= 48) return thumbLayout[i-48]
      const col = i%12, right = col>=6
      const stagger = [.45,.29,.14,0,.13,.26][right ? 11-col : col]
      return [right ? 'right' : 'left', .266+col%6, .185+Math.floor(i/12)*.966+stagger]
    }
    const cols = maps[slug].columns
    if (cols) {
      return ['main', i%cols+.24, Math.floor(i/cols)+.25]
    }
    const [x,y,w,h] = maps[slug].positions[i]
    if (slug === 'gmmk') return ['main', x+.24, y+.25, 0, w, h]
    return [x>=9 ? 'right' : 'left', x%9+.24, y+.25, 0, w, h]
  }

  function baseKind(cap, code) {
    if (cap.layer || code==='TT(1)') return 'layer'
    if (cap.mod || code==='TD(TD_AP)') return 'mod'
    return transparent(code) ? 'same' : 'plain'
  }

  // The index and the full viewer use the same key positions.
  function drawBoard(slug, parent, preview=false) {
    const split = slug==='charybdis' || slug in plates
    const frame = elem('div','board '+slug+(split?' split':''))
    const grid = maps[slug].columns
    const [cols,rows] = grid ? [grid+.4,maps[slug].layers[0].length/grid+.4] : {
      charybdis:[6.46,6.79], gmmk:[5.65,5.4], moonlander:[8.4,7.4]
    }[slug] || [8.4,8.4]
    if (grid<=4) frame.classList.add('pad')
    frame.style.setProperty('--cols',cols)
    frame.style.setProperty('--rows',rows)
    const surfaces = {}
    for (const side of split ? ['left','right'] : ['main']) {
      const half = elem('div','half')
      const panel = elem('div','surface')
      if (split) {
        panel.setAttribute('role','group')
        panel.setAttribute('aria-label',side==='left'?'Left hand':'Right hand')
        drawPlate(panel,slug,side)
      }
      if (slug==='gmmk') panel.append(elem('div','slider'))
      surfaces[side] = panel
      half.append(panel)
      frame.append(half)
    }
    parent.append(frame)
    return maps[slug].layers[0].map((code,i) => {
      const [side,x,y,turn=0,w=1,h=1] = position(slug,i)
      const el = elem(preview?'div':'label','key')
      el.style.cssText = '--x:'+x+';--y:'+y+';--turn:'+turn+'deg;--w:'+w+';--h:'+h
      if (slug==='gmmk' && i===11) el.classList.add('encoder')
      const face = elem('span','cap')
      face.setAttribute('aria-hidden','true')
      el.append(face)
      surfaces[side].append(el)
      const cap = decode(code)
      el.dataset.kind = baseKind(cap,code)
      if (preview) return
      if (cap.face==='F' || cap.face==='J') el.dataset.home=''
      const input = elem('input','sr-only')
      input.type='radio'
      input.name='position'
      input.value=i
      el.prepend(input)
      input.addEventListener('change',()=>{if(input.checked) {index=i;detail();save()}})
      return {el,input,face,cap}
    })
  }

  if (id==='index') {
    const gallery = elem('nav','gallery')
    gallery.setAttribute('aria-label','Keyboard layouts')
    root.append(elem('h1','','Eli’s keyboards'),elem('p','note','Choose a keyboard to explore its layers and shortcuts.'),gallery)
    for (const [slug,data] of Object.entries(maps)) {
      const card = elem('a','card')
      card.href = slug+'.html'
      const preview = elem('div','preview')
      preview.setAttribute('aria-hidden','true')
      drawBoard(slug,preview,true)
      const count = data.layers[0].length
      const summary = (slug==='gmmk' ? (count-1)+' keys + dial' : count+(slug==='np21'?' positions':' keys'))+' · '+data.layers.length+' layers · '+data.keymap
      card.append(preview,elem('h2','',data.name),elem('small','',summary))
      gallery.append(card)
    }
    return
  }

  const {layers,comboTerm,leaderTimeout} = board
  const combos = layers.length, leader = combos+1
  // QMK compares full combo keycodes, including the layer-tap part of C.
  const basePairs = pairs.filter(([first]) => first!=='C' || layers[0].some(k => k==='KC_C' || k==='ELI_C_KEY'))
  if (Object.keys(maps).length>1) {
    const link = elem('a','back text-small','← All keyboards')
    link.href='index.html'
    root.append(link)
  }
  const header = elem('div','header')
  const label = elem('label')
  const select = elem('select','form-select')
  select.id = 'layer'
  label.append(elem('span','sr-only','Layer or shortcuts'), select)
  header.append(elem('h1','',board.name),label)
  root.append(header)
  root.insertAdjacentHTML('beforeend',`
    <div class="legend text-small" id="legend"></div>
    <div class="viewer" id="viewer" role="group" aria-label="Key positions viewed from above"></div>
    <div class="inspect" aria-live="polite" aria-atomic="true">
      <strong id="location"></strong><span id="description"></span><code id="code"></code>
    </div>
    <div class="options" id="options" hidden></div>
    <p class="text-small note" id="note"></p>`)

  const keys = drawBoard(id,q('viewer'))
  const base = keys.map(key => key.cap)
  const labels = base.map((cap,i) => {
    if (id==='charybdis') {
      const special = {0:'Top left',11:'Top right',47:'Outer Enter',50:'Leader',51:'Thumb Enter',55:'Thumb Esc'}
      if (special[i]) return special[i]
    }
    if (id==='gmmk' && i===11) return 'Dial press'
    if (id==='preonic') {
      const special = {11:'Top-right Leader',47:'Outer Enter',51:'Thumb Leader',56:'Thumb Enter',59:'Bottom-right Leader'}
      if (special[i]) return special[i]
    }
    if (id==='planck' && i===43) return 'Thumb Enter'
    if (id==='moonlander' && i===70) return 'Thumb Enter'
    return cap.face
  })
  const holdKeys = layers.map((_,i) => base.filter(key=>key.layer===i).map(key=>key.face).join(' or '))
  const menu = elem('optgroup')
  menu.label = 'Keymap'
  layers.forEach((_,i) => menu.append(new Option(i+' · '+names[i],i)))
  select.append(menu)
  if (comboTerm) {
    const group = elem('optgroup')
    group.label = 'Shortcuts'
    group.append(new Option('Combos · '+basePairs.length+' pairs',combos), new Option('Leader · '+leads.length+' sequences',leader))
    select.append(group)
  }
  const examples = [
    '', 'U I O → 7 8 9  ·  J K L → 4 5 6  ·  N M , . → 0 1 2 3  ·  Slash → decimal',
    '0 → KVM  ·  '+(statusLeds(id) || id==='charybdis'?'R':'W')+' → Scroll Lock',
    'H J K L for arrows  ·  Y U I O for End, Page Down, Page Up, Home',
    'J K L ; → panes  ·  N M , . / → windows 0–4',
    'W / R → macOS Space left / right  ·  H J K L → GUI + arrows  ·  Y through P → Alt + 1–5',
    'M → Ctrl + W  ·  Comma → exit Vim terminal mode',
    'U I O → F7–F9  ·  J K L → F4–F6  ·  M , . → F1–F3',
    'Y U I O P and the key after P → GUI + 1–6',
    'J / K → Ctrl + Shift + Page Down / Page Up',
    'Use the left half for playback, volume and lighting'
  ]
  if (id==='charybdis') {
    examples[2]+='  ·  4 / 5 → select left / right  ·  7 / 8 / 9 → mute / vol− / vol+'
    examples[8]='S for precision  ·  D to scroll  ·  F / G for left / right click'
    examples[9]+='  ·  Space → left click'
    examples[10]='1 / 2 → Insert / Delete  ·  3 / 4 → Vim write / write and quit'
  } else if (statusLeds(id)) {
    examples[2]+='  ·  Bottom right row → vol+ / vol− / mute'
    examples[8]='N M , . move the pointer  ·  Top left resets EEPROM'
    if (id==='moonlander') {
      examples[2]+='  ·  4 / 5 → select left / right'
      examples[10]='Top right → bootloader  ·  Backspace / Leader → Home / End'
    }
  } else if (id==='preonic') {
    examples[2]+='  ·  Backspace → copy  ·  Thumb Leader or Space → paste'
    examples[10]='Shift / Z / X → vol− / mute / vol+  ·  I → Scroll Lock  ·  K → bootloader'
  } else if (id==='planck') {
    examples[2]='Thumb Enter (right of Space) → KVM  ·  W → Scroll Lock'
    examples[10]='I → Scroll Lock  ·  Shift / Z / X → vol− / mute / vol+'
  } else if (id==='np24') {
    examples[1]='Control backlight and underglow  ·  Decimal enters the bootloader'
    examples[2]='Tap three times to lock or unlock the alternate keypad'
  } else if (id==='novelpad') {
    examples[1]=examples[2]='Adjust lighting  ·  Top right enters the bootloader'
  } else if (id==='ymd09' || id==='bface') {
    examples[1]='7 / 9 → effects  ·  8 / 2 → brightness'
  } else if (id==='dactyl') {
    examples[1]='A S D F → Home, Page Up, Page Down, End  ·  Keypad on the right'
    examples[2]='A S D F for arrows  ·  J K L for previous, play / pause and next'
  } else if (id==='gmmk') {
    examples[1]='4 / 6 change effect  ·  2 / 8 change brightness  ·  Decimal enters the bootloader'
  }
  function defaultKey(layer) {
    if (!layer) return Math.max(0,base.findIndex(k=>k.layer===(comboTerm?2:1)))
    const held = base.findIndex(k=>k.layer===layer)
    return held>=0 ? held : Math.max(0,layers[layer]?.findIndex(k=>!transparent(k)) ?? 0)
  }

  let view=0, index=0, choice=0, display=[]
  const shortcuts=()=>view===combos?basePairs:leads
  const namePair=t=>(view===combos?t[0]+' + ':'Leader → ')+t[1]
  function detail() {
    let where,what,code=''
    if (view>=combos) {
      const line=shortcuts()[choice]
      where=namePair(line)
      what=line[2]+(line[3]?'  ·  '+line[3]:'')
    } else {
      const item=display[index]
      const layerKey=base[index].layer===view
      const prefix=holdKeys[view]||'L'+view
      where=view===0?labels[index]:layerKey?'Hold '+holdKeys[view]:prefix+'  +  '+labels[index]
      what=layerKey?examples[view]:(item.same?'Base  ·  ':'')+item.desc
      code=layers[layerKey||item.same?0:view][index]
      if (view===0 && id==='charybdis' && (index===0||index===11)) {
        what+='  ·  Hold at USB power-up for Bootmagic and EEPROM reset'
      }
      if (view===0 && base[index].layer) what+='  ·  '+examples[base[index].layer]
    }
    q('location').textContent=where
    q('description').textContent=what
    q('code').textContent=code
  }

  function notes() {
    const notes=[]
    if (statusLeds(id)) {
      const mask=[0,1,2,4,3,5,6,7][view] || 0
      const leds=root.querySelector('.leds')
      const on=[]
      Array.from(leds.children).forEach((led,i)=>{
        const lit=!!(mask & (1<<i))
        led.classList.toggle('lit',lit)
        if (lit) on.push(i+1)
      })
      const message='Right LEDs · '+(on.length?on.join(' + '):'off')
      leds.setAttribute('aria-label',message)
      notes.push(message)
    }
    if (id==='gmmk') {
      notes.push('Turn the dial for volume, press it for Calculator. The slider sends MIDI CC 62. Default and VIA builds share this layout. Saved VIA remaps can differ.')
    }
    if (id==='bface') notes.push('Experimental ATmega32A build with BootloadHID. Verify the wiring before using it. The standard YMD09 uses an ATmega32U4.')
    if (id==='np21') notes.push('All 24 switch positions are shown. Tap the top-right key to advance through the layers. Use the key to its left to step back.')
    if (id==='planck' && view===2) notes.push('Release S after the two Scroll Lock taps. Hold A and use M, comma, period or J for PCs 1–4.')
    if (id==='preonic' && view===0) notes.push('Backspace and Space each appear twice to support wide keys. Double-tap the Leader beside Backspace for Esc.')
    if (comboTerm && view===2) notes.push('GNOME workspaces · S + I moves left, S + U moves right.')
    if (comboTerm && view===3) notes.push('Windows desktops · D + S moves left, D + F moves right.')
    if (comboTerm && view===5) notes.push('macOS Spaces · E + W moves left, E + R moves right. For GNOME, use S + I or S + U.')
    if (view===combos && basePairs.length!==pairs.length) {
      notes.push('Use J + P for +. The C + M combo expects plain C, but this map uses a layer tap for C.')
    }
    if (view===0) notes.push('Select a key for details. Use the menu to switch layers.')
    if (view===1 && layers[0][0]==='TG(1)') notes.push('You can also toggle this layer with the top-left key.')
    if (view===1 && id==='moonlander') notes.push('Hold the inner Sym key beside H or tap it twice to toggle.')
    if (view===1 && id==='ergodox') notes.push('Hold the inner Sym key beside N or tap it twice to toggle.')
    q('note').textContent=notes.join('  ·  ')
  }
  function legend() {
    const box=q('legend')
    box.replaceChildren()
    const item=(label,dye)=>{
      const mark=elem('span')
      if(dye) {
        const icon=elem('i',dye==='dot'?'spot':'swatch')
        if(dye!=='dot') icon.style.setProperty('--dye','var(--'+dye+')')
        mark.append(icon)
      }
      mark.append(label)
      box.append(mark)
    }
    if(view===0) {
      if (id==='np21') item('Top right toggles layers')
      else item('Layer on hold','cool')
      if(base.some(key=>key.mod)) item('Modifier on hold','warm')
      if(comboTerm) {
        item('One-shot','dot')
        item('2× Double tap')
      }
    } else if(view<combos) {
      if(holdKeys[view]) item('Hold '+holdKeys[view],'warm')
      else item(id==='np21'?'Top right × '+view:'No hold key on base')
      item('Layer action','cool')
      item('From base','ink')
      if(layers[view].includes('EPRM')) item('EEPROM reset','red')
      if(layers[view].includes('QK_BOOT')) item('Bootloader','red')
    } else {
      item(view===combos?'Together · '+comboTerm+' ms':'Leader first · '+leaderTimeout+' ms','warm')
      if(view===leader) item('Next key','cool')
    }
  }
  function paint() {
    const selected=view>=combos?shortcuts()[choice]:null
    display=keys.map(({el,face,input},i)=>{
      const b=base[i], code=layers[view>=combos?0:view][i]
      const same=view!==0 && transparent(code)
      const d=same||view>=combos?b:decode(code)
      let label=d.face,sub=d.sub,one=d.one,kind='plain'
      if(view===0) {
        kind=baseKind(d,code)
      } else if(selected) {
        kind=selected[0]===b.face?'held':selected[1]===b.face?(view===combos?'held':'live'):'same'
        sub=kind==='same'?'':view===combos?'Pair':kind==='held'?'First':'Next'
        one=false
      } else if(b.layer===view) {
        kind='held';label=b.face;sub='Hold';one=false
      } else if(same) {
        kind='same';sub='';one=false
      } else kind=d.warn?'warn':code==='KC_NO'?'plain':'live'
      el.dataset.kind=kind
      el.dataset.len=Math.min(label.length,6)
      el.toggleAttribute('data-one',!!one)
      el.classList.toggle('cursor-interaction',!selected)
      face.replaceChildren(elem('span','type',label))
      if(sub) face.append(elem('span','sub',sub))
      input.disabled=!!selected
      input.checked=!selected&&i===index
      input.setAttribute('aria-label',labels[i]+' · '+(selected?(sub||'Base'):kind==='held'?'Hold for '+names[view]:d.desc))
      return {...d,same}
    })
    detail()
  }
  function render() {
    select.value=String(view)
    legend()
    notes()
    const box=q('options')
    box.hidden=view<combos
    box.replaceChildren()
    if(view>=combos) {
      shortcuts().forEach((line,i)=>{
        const item=elem('label','choice cursor-interaction text-small')
        const radio=elem('input','form-check-input')
        radio.type='radio'
        radio.name='shortcut'
        radio.checked=i===choice
        radio.addEventListener('change',()=>{if(radio.checked){choice=i;paint();save()}})
        item.append(radio,elem('strong','',namePair(line)),elem('span','',line[2]))
        box.append(item)
      })
    }
    paint()
  }
  function save() {
    try {
      localStorage.setItem('eli-keymap-'+id,JSON.stringify({view,index,choice}))
    } catch { /* File URLs may disable storage. */ }
  }
  function restore() {
    let s
    try {
      s=JSON.parse(localStorage.getItem('eli-keymap-'+id))
    } catch { /* Start on the typing layer. */ }
    const valid=(a,n,f)=>Number.isInteger(a)&&a>=0&&a<n?a:f
    view=valid(s?.view,select.options.length,0)
    index=valid(s?.index,base.length,defaultKey(view))
    choice=valid(s?.choice,shortcuts().length,0)
    render()
  }
  select.addEventListener('change',()=>{
    view=Number(select.value)
    index=defaultKey(view)
    choice=0
    render()
    save()
  })
  restore()
})()
