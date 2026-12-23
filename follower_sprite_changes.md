<!--- Provide a descriptive title that describes what was changed in this PR. --->

<!--- CONTRIBUTING.md : https://github.com/rh-hideout/pokeemerald-expansion/blob/master/CONTRIBUTING.md --->

<!--- Before submitting, ensure the following:--->

<!--- Code compiles without errors. --->
<!--- All functionality works as expected in-game. --->
<!--- No unexpected test failures. --->
<!--- New functionality is covered by tests if applicable. --->
<!--- Code follows the style guide. --->
<!--- No merge conflicts with the target branch. --->
<!--- If any of the above are not true, submit the PR as a draft. --->

## Description
This PR aims to clean up many of the follower sprites. This includes stuff like cleaning flickering sprites, fixing oddities between different facing frames, fixing palette indexing issues etc etc.

The original intention was to also realign everything to be generally aligned with Gen 3 NPC object event sprites, but this has been currently put on hold. Some of the biggest outliers are still handled to some degree, like some of the large sprites seriously overlapping the player.

### Current list of changes:
## Gen 1
* Gave Metapod new up/down facing frames to make its behavior similar to Kakuna and Pupitar
* Reduced Butterfree's bobbing to match Beedrill (and other flying bugs)
* Fixed flicker on Nidorino's down sprite
* Increased Clefairy's up-facing sprite's width by 1 pixel to match the down-facing sprite
* Fixed flicker on Wigglytuff's left/right sprite
* Fixed flicker on Jynx's up sprite
* Increased Kabutops's down-facing sprite's width by 1 pixel to match the up-facing sprite
* Fixed flicker on Aerodactyl's up and left/right sprite

## Gen 2
* Fixed flicker on Noctowl's left/right sprite
* Changed Unown forms `C, Q, W` left/right facing sprites to match the height of the up/down sprites
* Increased Ursaring's up-facing sprite's width by 1 pixel to match the down-facing sprite
* Increased Slugma's up-facing sprite's width by 1 pixel to match the down-facing sprite
* Fixed flicker on Houndour's up sprite
* Swapped Porygon2's left/right facing frames so the bobbing matches the up/down facing frames
* Decreased Stantler's up-facing sprite's width by 1 pixel to match the down-facing sprite

## Gen 3
* Fixed flicker on Pelipper's left/right sprite
* Fixed flicker on Gulpin's up sprite
* Fixed flicker on Altaria's left/right sprite
* Fixed shading on Milotic's left/right sprite
* Added drastic X offset to following left/right sprites to make them overlap less with player (similar to HGSS):
    * Wailord
    * Kyogre
    * Groudon
    * Rayquaza

## Gen 4
* Fixed shiny Roserade's palette where the gray rose had a blue streak in it
* Fixed flicker on Floatzel's left/right sprite
* Fixed flicker on Ambipom's up sprite
* Fixed flicker on Garchomp's up sprite
* Added slight X offset to following left/right sprites:
    * Ambipom
    * Drapion
    * Dialga
    * Giratina


### Large Language Models (AI)
No AI used.

## Discord contact info
kaseni

## Gen 5
* Fixed flicker on Liepard's up and left/right sprite
* Fixed flicker on Simisear's left/right sprite
* Fixed flicker on Pidove's up sprite
* Fixed flicker on Zebstrika's left/right sprite
* Adjusted Excadrill's Y offset
* Fixed shiny Audino's eye color
* Adjusted Timburr's X offset
* Fixed flicker on Timburr's left sprite
* Fixed incorrect colors on Sewaddle's left/right sprite
* Fixed shiny Petilil's eye color
* Fixed Lilligant's broken colors + sprite
* Fixed Basculin Red-Striped's shiny palette
* Fixed flicker on Darmanitan's up sprite
* Fixed flicker on Crustle's down sprite
* Completely realigned Maractus + fixed shiny palette
* Fixed transparency issue with Yamask
* Realigned Coragrigus + fixed cutoff in up and down sprites + gave the left/right some movement
* Made Zoroark's mane bangle less blocky and gave it new left/right walking animations
* Fixed Minccino's standard palette
* Fixed flicker on Cinccino's down sprite + fixed shiny palette
* Adjusted Gothorita's palettes + adjusted Y offset
* Fixed flicker on Gothitelle's up sprite + adjusted palettes
* Realigned Duosion and adjusted eye height
* Completely realigned Swanna + minor clean up
* Fixed flicker on Vanillite's up sprite
* Fixed flicker on Vanillish's up and down sprite
* Spruced up Emolga's left/right sprite
* Fixed Sawsbuck-Spring's eyes
* Fixed Escavalier's back + minor left/right sprite cleaning
* Fixed flicker on Amoonguss + fix shiny palette + add more animation
* Fixed flicker on Joltik's up sprite
* Fixed flicker on Galvantula's down sprite
* Gave Klink animations + fixed shiny palette
* Flipped Klinklank's left/right sprite horizontally
* Adjusted Tynamo's up sprite to reduce potential flickering
* Adjusted Eelektross's movement animation
* Fixed Elgyem's eyes + adjusted normal palette
* Completely realigned Litwick
* Fixed flicker on Chandelure's down sprite
* Fixed flicker on Axew's up and down sprite
* Fixed flicker on Fraxure's up and down sprite + added leg movement to left/right sprite
* Fixed flicker on Haxorus's up and down sprite
* Fixed flicker on Cubchoo's up and down sprite
* Fixed flicker on Beartic's all sprites + adjusted up sprite's walking anim
* Changed Cryogonal's left/right animation
* Reduced flickering on Shelmet's down sprite + removed shuffling from up sprite
* Realigned Accelgor + added some bounce to up/down movement
* Fixed flicker on Stunfisk's up and left/right sprite
* Fixed flicker on Druddigon's left/right sprite
* Fixed flicker on Golett's down sprite + adjusted eye shape
* Cleaned up Golurk's sprite and palettes + added stomping animation to left/right sprite
* Fixed flicker on Pawniard's up sprite + adjusted shiny eye color
* Adjusted Bisharp's yellow and white colors on both palettes
* Fixed Bouffalant's palettes
* Fixed Rufflet's palettes
* Fixed Braviary's palettes
* Fixed Shiny Vullaby palette
* Realigned Mandibuzz + fixed palettes
* Fixed flicker on Heatmor's down sprite + fixed both palettes
* Cleaned up Durant's sprite
* Fixed flicker on Deino's up sprite
* Changed Zweilous's left/right animation
* Removed shuffling from Hydreigon + fixed some flickering + fixed shiny mouth
* Fixed Volcarona's palettes
* Fixed Cobalion's palettes + flicker on left/right sprite
* Fixed Terrakion's palettes + adjuster Y offset
* Fixed Virizion's palettes + fixed flickers
* Fixed Tornadus' palettes + flipped up sprite horizontally
* Fixed Thundurus' palettes + flipped up sprite horizontally
* Gave Reshiram eyes + golden rings on shiny
* Fixed shiny Zekrom's eyes + overdrive colors
* Fixed Thundurus' palettes + flipped up sprite horizontally
* Fixed Kyurem's palettes + adjusted X offset
* Fixed Keldeo's palettes + adjusted Y offset
* Fixed flicker on Meloetta's up and down sprites, adjusted left/right leg animation + adjusted Y offset
* Fixed flicker on Genesect's up and down sprite + fixed shiny palette

* Removed the sprite shuffling left and right from following sprites:
    * Patrat
    * Liepard
    * Simisage
    * Simisear
    * Simipour
    * Tranquill
    * Zebstrika
    * Woobat
    * Swoobat
    * Gurdurr
    * Throh
    * Lilligant
    * Sandile
    * Krokorok
    * Darmanitan
    * Crustle
    * Carracosta
    * Archen
    * Frillish
    * Alomomola
    * Tynamo

## Gen 6
* Adjusted Chespin's palettes
* Adjusted Chesnaught's normal palette
* Adjusted Fennekin's shiny palette + added more shading to ears and tail tip
* Adjusted Braixen's shiny palette
* Adjusted Delphox's shiny palette
* Realigned Greninja's up sprite
* Adjusted Fletchling normal palette + fixed shiny palette
* Adjusted Scatterbug's shiny palette + cleaned up outline
* Redrew Spewpa's head and adjusted palettes
* Adjusted Litleo's shiny palette + added tail wag + adjusted face
* Added tail wag to Pyroar + fixed small flicker on female up sprite
* Fixed Skiddo's palettes
* Fixed Pancham's shiny palette
* Fixed flicker on all Pangoro's sprites
* Adjusted Furfrou's shiny palette
* Adjusted Espurr's shiny palette
* Fixed flicker on Meowstic's up and down sprites
* Changed Honedge's crossguard's color
* Adjusted Aegislash's palettes + overall sprite fixing
* Fixed Barbaracle's palettes + flicker on all sprites
* Realigned Skrelp's up and down sprites
* Fixed flicker on Dragalge's up sprite
* Fixed flicker on Clauncher's all sprites + adjusted left/right walk animation
* Adjusted Clawitzer's palettes, adjusted sprite colors
* Realigned Helioptile's down sprite
* Fixed flicker on Heliolisk's left/right sprite
* Realigned Tyrunt's up and down sprites
* Removed shuffle from Tyrantrum's up sprite + fixed flicker on down sprite
* Fixed flicker on Amaura's up sprite
* Fixed flicker on Sylveon's left and right sprites + updated eyes + realigned down sprite
* Fixed Hawlucha's palettes
* Fixed Dedenne's shiny palette + flicker on up sprite
* Fixed Goomy's palettes
* Fixed flicker on Goodra's up sprite
* Fixed wrong color on Klefki's shiny palette
* Adjusted Trevenant's eye colors + added leg movement to down sprite
* Fixed flicker on Gourgeist's all sprites + adjusted shiny eye colors
* Removed shuffle from Bergmite + increased up-facing sprite's width by 1 pixel to match the down-facing sprite
* Realigned Avalugg
* Realigned Noivern + fixed palettes
* Realigned Xerneas's up sprite + added shiny palettes
* Realigned Yveltal + fixed minor flicker on left/right sprite
* Realigned Zygarde + fixed flicker on up sprite
* Realigned Hoopa + fixed flicker on left/right sprite
* Fixed flicker on Volcanion's up and down sprites

### Updated with Gen 7. New changes:
* Removed shuffle from Rowlet + increased up-facing sprite's width by 1 pixel to match the down-facing sprite
* Fixed flicker on all Incineroar sprites + added tail wag to up and left/right sprite
* Fixed minor flicker on Brionne's left/right sprite + fixed a color on shiny palette
* Realigned Gumshoos sprites
* Fixed flicker on Grubbin's up sprite
* Added more color to shiny Oricorio
* Adjusted Wishiwashi's eyes
* Fixed flicker on Toxapex's up and left/right sprites
* Realigned Dewpider + fixed palettes
* Fixed flicker on Araquanid's down and left/right sprites
* Fixed shiny Stufful's back color
* Adjusted Bounsweet's face
* Fixed flicker on Steenee's down sprite
* Reduced shuffle on Comfey's left sprite
* Fixed flicker on Oranguru's up sprite
* Adjusted Sandygast eye color + added dots to body
* Fixed flicker on Palossand's up and down sprite + fixed shiny color
* Fixed flicker on Type:Null's up sprite
* Realigned Turtonator + added leg animation to up sprite
* Fix Togedemaru's shiny palette
* Updated Dhelmise's compass
* Added extra shading to Jangmo-o
* Re-aligned Kommo-o
* Removed shuffling from Tapu Koko + fixed shiny palette outline
* Fixed Tapu Lele's shiny palette
* Fixed Tapu Bulu's shiny palette
* Fixed Cosmog's palettes
* Changed Cosmoem's eyes
* Fixed flicker on Nihilego's down sprite + added some transparency to hair and legs
* Fixed transparency on Pheromosa's down and up sprites + fixed shiny palette
* Realigned Xurkitree's left and right sprites + fixed flicker on up and down sprites
* Removed shuffle from Celesteela's up and down sprites
* Removed shuffle from Guzzlord's down sprite + fixed flicker on left/right sprite
* Removed shuffle from Necrozma
* Fixed Poipole's shiny palette
* Realigned Meltan
* Slightly realigned Melmetal (Alignment still jank due to sprite size)

### Updated with Gen 8. New changes:
* Added hair movement to Thwackey
* Fixed flicker on Rillaboom's down sprite
* Adjusted Scorbunny's eyes
* Added asymmetrical animations to Drizzile
* Fixed flicker on Inteleon's down and left/right sprites
* Fixed flicker on Thievul's down and up sprites
* Darken Gossifleur's outlines
* Fixed Eldegoss's shiny palette
* Adjusted Dubwool's normal palette
* Adjusted Chewtle's face
* Touched up Drednaw's sprites + adjusted palettes
* Adjusted Yamper's palettes
* Fixed the back side of Applin's leaves being too dark
* Fixed flicker on Cramorant's up sprite
* Fixed flicker on Arrokuda's down sprite + removed shuffle from up sprite
* Fixed flicker on Centiskorch's down sprite
* Fixed Clobbopus's eye colors
* Fixed Grapploct's eye colors
* Removed shuffling from Sinistea's up sprite + added asymmetrical animations
* Darkened Polteageist's outlines + added asymmetrical animations + fixed pot coloring
* Fixed flicker on Hatenna's up sprite + added minor walking animation to left/right sprite + adjusted outline darkness
* Adjusted Hattrem's hat tip's outline
* Fixed flicker on Hatterene's down sprite
* Fixed flicker on Morgrem's up and left/right sprites + added asymmetrical animations
* Fixed flicker on Grimmsnarl's up and down sprites
* Adjusted Obstagoon's down sprite to make the eyes more visible
* Added asymmetrical animations to Sirfetch'd
* Increased contrast on Milcery's palettes
* Adjusted Mr. Rime's face colors + added asymmetrical animations
* Cleaned up Runerigus's face + brightened normal palette
* Fixed shiny Frosmoth's eye
* Adjusted Indeedee's hand animation
* Added asymmetrical animations to Morpeko
* Fixed flicker on Cufant's up and left/right sprites
* Adjusted Dracozolt's shiny palette
* Adjusted Arctozolt's palettes
* Fixed flicker on Dreepy's left/right sprite + adjusted palettes
* Fixed Drakloak's shiny palette
* Fixed flicker on Kubfu's up sprite + fixed shiny palette
* Fixed flicker on Urshifu's up sprite + fixed shiny palette
* Fixed Zarude's shiny palette
* Darkened Regieleki's eyes + fixed shiny palette
* Fixed Regidrago's palettes + added asymmetrical animations
* Fixed Spectrier's normal palette
### Pokemon Legends Arceus:
* Removed shuffle from Wyrdeer + increased up-facing sprite's width by 1 pixel to match the down-facing sprite
* Fixed flicker on Ursaluna's up sprite
* Fixed flicker on Sneasler's hands
* Removed shuffle from Enamorus
### Misc:
* Minor alignment adjustment to Skiddo + fixed flicker on down sprite

### Gen 6 Megas:
* Fixed flicker on Mega-Venusaur's left/right sprite
* Removed shuffle from Mega-Charizard-X's left/right sprite
* Fixed flicker on Mega-Blastoise's up and down sprites
* Removed shuffle from Mega-Pidgeot's left/right sprite
* Realigned Mega-Slowbro's sprites
* Removed shuffle from Mega-Gyarados's down sprite
* Fixed flicker on Mega-Ampharos's up and down sprites
* Fixed flicker on Mega-Houndoom's left/right sprite
* Fixed flicker on Mega-Tyranitar's up sprite
* Fixed flicker on all Mega-Blaziken's sprites + removed shuffle from left/right sprites
* Fixed flicker on all Mega-Gardevoir's sprites
* Fixed flicker on Mega-Mawile's down sprite
* Fixed flicker on Mega-Aggron's up and down sprites
* Fixed Mega-Medicham's arm cutoff + smoothed some of the edges
* Removed shuffle from Mega-Sharpedo's left/right sprite
* Fixed flicker on Mega-Altaria's left/right sprite
* Adjusted Mega-Banette's shiny palette
* Fixed flicker on all Mega-Absol's sprites
* Removed shuffle from Mega-Glalie's left/right sprite
* Fixed flicker on Mega-Lopunny's down sprite + removed shuffle from left/right sprite
* Adjusted Mega-Lucario's shiny palette
* Fixed flicker on Mega-Audino's left/right sprite
* Fixed flicker on Mega-Diancie's down sprite
* Fixed flicker on Mega-Rayquaza's up sprite + removed shuffle from left/right sprite
* Add different colored fingers to Primal-Kyogre
* Fixed Primal-Groudon's teeth and claw colors

### Regional Variants:
* Changed Alolan Rattata's down-facing walking animation
* Fixed flicker on Alolan Vulpix's left/right sprite
* Fixed flicker on all Alolan Diglett sprites
* Recentered Alolan Golem's sprites
* Adjusted Alolan Exeggutor's y-coordinates
* Adjusted Galarian Meowth's face, widened the up/down sprites to make room for the mouth + added shiny palette
* Fixed shuffle on Galarian Rapidash's up sprite
* Fixed flicker on Galarian Slowpoke's left/right sprite
* Fixed flicker on Galarian Slowbro's right sprite
* Fixed shuffle on Galarian Farfetch'd's up and left/right sprites + fixed flicker on up sprite
* Fixed shuffle on all Galarian Mr. Mime sprites + adjusted skin color
* Adjusted bobbing on all Galarian Articuno sprites
* Adjusted bobbing on all Galarian Moltres sprites
* Adjusted Galarian Slowking's palettes
* Adjusted bobbing on Galarian Zigzagoon's down and up sprites
* Adjusted Hisuian Growlithe's shiny palette
* Adjusted Hisuian Arcanine's shiny palette + fixed flicker on down sprite
* Adjusted Hisuian Voltorb's shiny palette + fixed flicker on down sprite
* Adjusted Hisuian Electrode's shiny palette + adjusted bottom part shading
* Fixed flicker on Hisuian Qwilfish's left/right sprite + fixed shiny palette
* Realigned Hisuian Samurott
* Removed shuffle from Hisuian Lilligant's up sprite
* Fixed flicker on all Hisuian Zorua's sprites
* Adjusted Hisuian Braviary's shiny body color + fixed shiny eyes
* Added throat goo to Hisuian Goodra's down sprite
* Removed shuffle from Hisuian Decidueye's up sprite

### Gen 9:
* Fixed flicker on Lokix's down sprite (more visible on shiny palette)
* Fixed flicker on Fidough's up sprite (more visible on shiny palette)
* Realigned Squawkabilly's sprites
* Removed Naclstack's shuffle
* Fixed flicker on Toedscruel's down sprite
* Fixed Rabsca's shiny palette
* Adjusted Tinkatuff's down sprite's bobbing + Realigned right sprites
* Removed flicker on Bombirdier's down sprite + Realigned up sprites
* Realigned Finizen's down and up sprites
* Realigned Palafin's down and up sprites
* Adjusted Cetoddle's normal palette saturation
* Added asymmetrical animations to Flutter Mane
* Adjusted shiny Slither Wing's tail color
* Adjusted Sandy Shocks's down walking animation
* Adjusted Frigibax's normal palette
* Fixed flicker on Walking Wake's up sprite
* Standardized Poltchageist's bobbing
* Realigned Okidogi's up and down sprites
* Fixed flicker on Bloodmoon Ursaluna's up and left sprites
* Fixed flicker on Stellar Terapagos's down frame + fixed weird looking sparkle on left/right sprite

### Miscellaneous forms:
* Fixed flicker on rainy Castform's down sprite + added bounce to down frame
* Fixed flicker on snowy Castform's down sprite + added bounce to down frame + fixed shiny palette
* Realigned Wash Rotom
* Removed Origin Dialga's shuffle
* Fixed flicker on Origin Giratina's up sprite
* Fixed flicker on Sky Shaymin's left and right sprites
* Fixed flicker on White-striped Basculin's up sprite
* Fixed Summer Sawsbuck's down sprite's head, realigned sprites
* Fixed flicker on Autumn Sawsbuck's down sprite, realigned sprites, fixed normal + shiny palette
* Reduced the width of all up-facing Sawsbuck forms to make them more consistent with the down-facing forms
* Removed Therian Thundurus's shuffle + fixed shiny palette
* Realigned Pirouette Meloetta + fixed elongated head on up and left/right sprites
* Gave genesect palettes for all the different drives
* Fixed Ocean Vivillon's shiny palette
* Realigned all Furfrou forms
* Fixed flicker on Heart Furfrou's left/right sprite
* Fixed flicker on Diamond Furfrou's left/right sprite
* Fixed Debutante Furfrou's shiny color
* Fixed flicker Matron Furfrou's up and down sprites
* Fixed flicker on all La Reine Furfrou's sprites
* Fixed flicker on Kabuki Furfrou's down and left/right sprites
* Fixed flicker on Pharaoh Furfrou's down sprite
* Fixed flicker on Female Meowstic's down sprite
* Adjusted Aegislash Blade's palettes + overall sprite fixing
* Realigned Large Pumpkaboo's up and down sprites
* Removed shuffle from Small Gourgeist
* Fixed flicker on Large Gourgeist's left/right sprite
* Fixed flciker on Zygarde's up sprite
* Removed shuffle from Unbound Hoopa + fixed flicker on down sprite
* Removed shuffle from Midnight Lycanroc's up sprite + fixed shiny outline
* Fixed flicker on Dusk Lycanroc's up sprite + fixed shiny palette
* Fixed flicker on Dusk Mane Necrozma's up sprite
* Removed shuffle from Dawn Wings Necrozma's left/right sprite + fixed flicker on left/right sprite
* Fixed Dada Zarude's shiny palette
* Removed shuffle from shadow & ice Calyrex

### Issues:
- Mega-Gyarados shiny palette
- Mega-Sharpedo has weird teeth animation

WIP battle sprites:
* Fixed shiny Spewpa's back of the head
* Fixed shiny Litleo's palette
* Fixed shiny Pyroar's palette
* Fixed shiny Spritzee's palette
* Fixed shiny Phantump's eyes
* Fixed shiny Komala's ears and pillow
* Fixed shiny mega Glalie's eye color
* Fixed shiny alolan Meowth's feet and tail
* Fixed shiny hisuian Lilligant's palette
* Fixed the wing color of following shiny Vivillon:
    - Icy snow
    - Archipelago
    - Continental
    - Elegant
    - Garden
    - High Plains
    - Marine
    - Meadow
    - Monsoon
    - Ocean
    - Poke Ball
    - Polar
    - River
    - Sandstorm
    - Savanna
    - Sun
    - Tundra