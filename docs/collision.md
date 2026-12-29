# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The game file hasn't been scanned yet. Scan it in ROM Explorer and the formats found are listed here.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80080FCC` | [checkCarCollisions](../src/math/checkCarCollisions.c "[[checkCarCollisions]]") | Repels a car from zones, then for each active car after it whose bounding spheres overlap, tests each corner of one car against the other's box and resolves any hit. | Its name | Matched C |
| `0x800814C0` | [resolveCarCollision](../src/math/resolveCarCollision.c "[[resolveCarCollision]]") | Resolves a contact between selfCar's partner carA and carB: two stopped cars are zeroed, an overlap is separated outright, and otherwise a spring-like push is applied to both along carB's box axes. | Its name | Matched C |
| `0x8008EECC` | [updateCarFrame](../src/game/race/updateCarFrame.c "[[updateCarFrame]]") | Per-frame car update: runs drive input, skid and subsystem updates, tracks the car's bounding boxes while b840 is 2, and moves moveDelta into lastMoveDelta. | Its description | Matched C |
| `0x8009A300` | [initRacerPhysics](../src/code_80086C40_063950/initRacerPhysics.c "[[initRacerPhysics]]") | Sets up one racer's model, per-class tuning values, collision extents and wheel/suspension state at the start of a race. | Its description | Matched C |
| `0x800B0524` | [slideActorAlongCollision](../src/game/race/slideActorAlongCollision.c "[[slideActorAlongCollision]]") | Moves a 5-unit radius actor from its old position toward the requested one, pushing it out of nearby collision triangles and slide-correcting it over up to arg5 passes; returns the collision node found. | Its name | Matched C |
