# Extra Functions 'Keyboard', For Adding to MagicForce 68 to Produce Homemade QwerkyWriter Keyboard

The is the parent folder for a simple function-adding keyboard (for operating systems that support multiple keyboards) that, when coupled with a MagicForce 68 or similar compact keyboard that has been given typewriter-style keycaps, and a few other fiddly bits, produces a 'composite keyboard' (or, rather, pair thereof) that, put together, (mostly) emulate an otherwise very expensive keyboard called the "QwerkyWriter", which is marketed to hipsters as a typewriter-lookalike dock for their iPads, sold at prices that would raise even Tim Cook's eyebrows a little.

Note that the Qwerkywriter does have one function *not* implemented here, and that is the lever that acts as a programmable second 'Enter' key. I, as the maintainer and creator of this, neither need nor want that functionality for my own purposes, and so I will not be adding it or implementing it myself -- but if someone wants to custom-add that function, it's probably not that hard.

Keyboard Maintainer: [Christopher Havel](mailto:laserhak64@gmail.com)
Hardware Supported: Homemade Construction  
Hardware Availability:  Do it yourself, instructions below...

Make example for this keyboard (after setting up your build environment):

    make starhawk/typewriter-extras

BUILD INSTRUCTIONS: You need your base keyboard (separate from this one), two small angle brackets and mounting hardware, something roughly cylindrical that is at least as wide as your base keyboard (a little wider is better) -- I had an old copier drum that worked pretty well for me -- two rotary encoders with pushbuttons (i.e., you should be able to press in on the shaft or knob and trigger a switch), some way of mounting the encoders to the cylindrical thing, two knobs that each fit an encoder and are about the same diameter as the cylindrical thing, a Micro USB cable, and an Arduino Micro or Pro Micro or eBay clone thereof -- something ATMEGA32u4 based, in other words. Of course, you'll also need electrical tape and some hookup wire... I usually cut up old IDE cables, but just about anything will work.

Mount your cylindrical thing to the base keyboard using the small angle brackets and their hardware, and attach the mounting hardware to the two encoders. DO NOT YET MOUNT THE ENCODERS. Instead, wire the encoders up outside of the cylindrical thing, threading the common wire for the two 'keys' (the push-switches in the encoders) through the cylindrical thing. Don't worry too much about slack in the wires... it's not a crime. (Note: volume control is supposed to be the left-hand encoder, withthe mouse scroll on the right -- that is, encoder #1 is left-side, and encoder #2 is right-side.) Once all is wired up, wrap the Arduino in electrical tape and attach the cable through a strategically placed hole in your cylindrical thing. Final assembly involves fixing the encoders and the Arduino inside the cylindrical thing and adding on the knobs. Easy peasy lemon squeezy...

See [build environment setup](https://docs.qmk.fm/install-build-tools) then the [make instructions](https://docs.qmk.fm/build-compile-instructions) for more information.
