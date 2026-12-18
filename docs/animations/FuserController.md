# FuserController — AnimatorController state machine

- Layers: 11
- Bound animation clips: 241

## Layer 0 (default state: Locomotion)

| State | → Destination (conditions) |
| --- | --- |
| Locomotion (loop) | → **Combat** (Mode == 5) |
| Land | → **Locomotion** (exit @0.59) |
| Crawl_RollLand | → **Locomotion** (exit @0.79) |
| Roll_Land_Back_Turn | → **Locomotion** (exit @0.47) |
| Roll_Land_Back | → **Roll_Land_Back_Turn** (exit @0.88) |
| Roll_Land | → **Locomotion** (exit @0.79) |
| Combat (loop) | → **Locomotion** (Mode != 5) |
| Land_Impact | → **Locomotion** (exit @0.82) |

## Layer 1 (default state: Air)

| State | → Destination (conditions) |
| --- | --- |
| Air (loop) | → **Fall** (Fall == true 0) |
| Jump_Hold_Loop (loop) | — |
| Jump_Front | → **Air** (exit @0.76) |
| Jump_Charge | → **Air** (exit @0.79) |
| Fall | → **Fall_Loop** (exit @0.76)<br>→ **Air** (Fall == false 0) |
| Fall_Loop (loop) | → **Air** (Fall == false 0) |
| Jump_Hold | → **Jump_Hold_Loop** (exit @0.69) |
| Null_Air (loop) | → **Air** (exit @0.35) |
| Catapull_Hold | → **Catapull_Hold_Loop** (exit @0.68) |
| Catapull_Hold_Loop (loop) | — |
| Pull_Charge | → **Air** (exit @0.47) |
| Vault | → **Air** (exit @0.86) |
| CornerJump3 | → **Fall_Loop** (exit @0.77) |
| Front_Zip | → **Air** (exit @0.71) |
| Front_Zip_Fall | → **Air** (exit @0.74) |
| Front_Zip_FallBack | → **Air** (exit @0.72) |
| WallCrash | → **WallCrashFall** (exit @0.90) |
| WallCrashFall | → **Fall_Loop** (Mode == -10; exit @0.64)<br>→ **WallCrashFalling** (exit @0.90) |
| WallCrashFalling | → **Fall_Loop** (Speed > 0.3) |
| ZipUpF | → **Air** (exit @0.88) |
| CornerJump | → **Fall_Loop** (exit @0.34) |
| CornerJump2 | → **Fall_Loop** (exit @0.62) |
| PointLaunch | → **Air** (exit @0.72) |
| Jump | → **Air** (exit @0.90) |
| Pulls | — |
| Vault2 | → **Air** (exit @0.81) |
| SwingCutL (loop) | → **state#30003** (exit @0.64) |
| SwingCutR | → **state#30003** (exit @0.70) |
| SwingFail | → **state#30003** (exit @0.79) |
| SwingFailDown | → **state#30003** (exit @0.56) |
| SwingFailMid | → **state#30003** (exit @0.72) |
| SwingFailBack | → **state#30003** (exit @0.62) |
| SwingEnd1 | → **state#30003** (exit @0.74) |
| SwingEnd2 | → **state#30003** (exit @0.77) |
| SwingEnd3 | → **state#30003** (exit @0.77) |
| SwingEnd4 | → **Fall_Loop** (exit @0.65) |
| SwingEnd5 | → **Fall_Loop** (exit @0.70) |
| SwingEnd6 | → **state#30003** (exit @0.71) |
| SwingEnd7 | → **Fall_Loop** (exit @0.43) |
| SwingEnd8 | → **Fall_Loop** (exit @0.75) |
| SwingEnd9 | → **Fall_Loop** (exit @0.84) |
| SwingEnd10 | → **Fall_Loop** (exit @0.81) |
| SwingEnd11 | → **state#30003** (exit @0.79) |
| Crawl_Off | → **state#30005** (exit @0.83) |
| Crawl_OffL | → **state#30005** (exit @0.69) |
| Crawl_OffR | → **state#30005** (exit @0.69) |
| Crawl_Top | → **state#30005** (exit @0.26) |
| Crawl_Top2 0 | → **state#30005** (exit @0.77) |
| WallZapEnd | → **state#30005** (exit @0.85) |
| ZipToPointTransition | — |
| CornerSit | → **CornerSitLoop** (exit @0.96)<br>→ **Crouch** (Speed > 0.3) |
| CornerSitLoop (loop) | → **Crouch** (Speed > 0.3) |
| Crouch (loop) | — |
| ZipStand | → **ZipToPointTransition** (exit @0.75) |
| ZipAir | → **ZipToPointTransition** (exit @0.18) |
| ZipFall | → **ZipToPointTransition** (exit @0.17) |
| ZipFallBack | → **ZipToPointTransition** (exit @0.26) |
| Point_Jump | → **state#30007** (exit @0.71) |
| ZipSpin | → **state#30007** (exit @0.79) |

## Layer 2 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Glide_Start | → **Glide** (exit @0.35) |
| Glide (loop) | — |
| Glide_End | → **Null** (exit @0.88) |
| Glide_Start_Fall | → **Glide** (exit @0.37) |
| Glide_Start_FallBack | → **Glide** (exit @0.52) |
| GlideUp | → **Glide** (exit @0.76) |

## Layer 3 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | → **Attack1** (Attack == true 0) |
| Attack2 | → **Attack3** (Attack == true 0; exit @0.55)<br>→ **Null** (exit @0.73) |
| Attack1 | → **Attack2** (Attack == true 0; exit @0.58)<br>→ **Null** (exit @0.72) |
| Attack3 | → **Attack1** (exit @0.75)<br>→ **Null** (exit @0.77)<br>→ **Attack4** (Attack == true 0; exit @0.72) |
| DashAttack_1 | — |
| DashAttack_1B | → **Null** (exit @0.67) |
| Attack4 | → **Attack5** (Attack == true 0; exit @0.33)<br>→ **Null** (exit @0.43) |
| Attack5 | → **Attack6** (Attack == true 0; exit @0.39)<br>→ **Null** (exit @0.44) |
| Attack6 | → **Null** (exit @0.75)<br>→ **Attack1** (Attack == true 0; exit @0.44) |
| Finisher2 | → **Null** (exit @0.95) |
| Finisher1 | → **Null** (exit @0.85) |
| Hit1 | → **Null** (exit @0.51) |
| Hit2 | → **Null** (exit @0.60) |
| Hit3 | → **Null** (exit @0.37) |
| Finisher3 | → **Null** (exit @0.75) |
| Explosions | → **Getup** (exit @0.31) |
| Getup | → **Null** (exit @0.61) |
| Finisher4 | → **Null** (exit @0.76) |
| DashAttack_2 | — |
| DashAttack_2B | → **Null** (exit @0.70) |
| DashAttack_3 | — |
| DashAttack_3B | → **Null** (exit @0.70) |
| FlipB | → **state#30003** (exit @0.57) |
| FlipF | → **state#30003** (exit @0.53) |
| FlipL | → **state#30003** (exit @0.62) |
| FlipR | → **state#30003** (exit @0.67) |
| Hit_F | → **state#30005** (exit @0.54) |
| Hit_L | → **state#30005** (exit @0.69) |
| Hit_R | → **state#30005** (exit @0.64) |
| Hit_B | → **state#30005** (exit @0.60) |
| Explosion | → **state#30005** (exit @0.88) |
| Hit_Car | → **Stand** (exit @0.90) |
| Stand | → **state#30005** (exit @0.79) |
| HitDown | → **StandBack** (exit @0.75) |
| StandBack | → **state#30005** (exit @0.58) |

## Layer 4 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Swing1 | — |
| Swing2 | — |
| Swing3 | — |
| Swing4 | — |
| Swing5 | — |
| Swing6 | — |
| Swing7 | — |
| Swing8 | — |
| Swing9 | — |
| Swing10 | — |
| Swing11 | — |
| Swing12 | — |
| Swing13 | — |
| Swing14 | — |
| Swing16 | — |
| Swing1_Fall | — |
| Swing2_Fall | — |
| Swing4_Fall | — |
| Swing5_Fall | — |
| Swing12_Fall | — |

## Layer 5 (default state: WallCrawl)

| State | → Destination (conditions) |
| --- | --- |
| WallCrawl (loop) | → **WallSlide** (Hold > 0.5, Mode == 3) |
| WallZip | → **WallCrawl** (exit @0.64) |
| WallSlide (loop) | → **WallCrawl** (Hold < 0.51)<br>→ **WallCrawl** (Mode != 3) |

## Layer 6 (default state: Blend Tree)

| State | → Destination (conditions) |
| --- | --- |
| Blend Tree (loop) | → **WaterSurf** (Surf == true 0) |
| WaterSurf | → **Blend Tree** (Surf == false 0) |
| WaterSurf 0 | — |

## Layer 7 (default state: Null_Add)

| State | → Destination (conditions) |
| --- | --- |
| Null_Add (loop) | → **LocomotionAdd** (Mode == 0)<br>→ **GlideAdd** (Mode == 2) |
| GlideAdd | → **Null_Add** (Mode != 2) |
| LocomotionAdd | → **Null_Add** (Mode != 0) |
| HandShoot | → **Null_Add** (exit @0.90) |
| Hit_Add | → **Null_Add** (exit @0.27) |
| LandAdd | → **LocomotionAdd** (exit @0.58) |

## Layer 8 (default state: Null_Wind)

| State | → Destination (conditions) |
| --- | --- |
| Null_Wind (loop) | → **Glide_Wind** (Mode == 2)<br>→ **Fall_Wind** (Mode == 4)<br>→ **SurfWindAdd** (Surf == true 0) |
| Glide_Wind (loop) | → **Null_Wind** (Mode != 2) |
| Fall_Wind (loop) | → **Null_Wind** (Mode != 4) |
| SurfWindAdd (loop) | → **Null_Wind** (Surf == false 0) |

## Layer 9 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Seq2 | — |
| Seq3_A | — |
| Seq3_B | — |
| Seq3_C_1 | — |
| Seq3_C_2 | — |
| Seq3_D | — |
| Seq2_Loop | — |
| Seq4 | — |
| Seq4_B | — |
| SuitUp_1 | — |
| SuitUp_2 | — |
| SuitUp_3 | — |
| HeroLand | → **Null** (exit @0.70) |
| Sniff | → **Null** (exit @0.89) |
| AbsWorkout | — |
| ShoulderWorkout | — |
| WakeUpStart | → **Null** (exit @0.95) |
| PlayerDeath | — |
| Pizza | — |
| PizzaStart | — |
| Zombie | — |
| Metro | → **Null** (exit @0.97) |
| CarLift_1 | — |
| CarLift_2 | — |
| CarLift_3 | → **Null** (exit @0.85) |
| Cutscene5_Start | — |
| Seq5_Part2 | — |
| TrainJump | — |
| HoldingTrain_Idle (loop) | — |
| FootStop_Transition | → **FootStop_Loop** (exit @0.56) |
| FootStop_Loop (loop) | — |
| FootStop_Return | → **HoldingTrain_Idle** (exit @0.58) |
| AfterFootStop | → **WebShoot_Start** (exit @0.95) |
| WebShoot_Loop (loop) | — |
| WebShoot_Start | → **WebShoot_Loop** (exit @0.75) |
| WebShoot_R | → **WebShoot_Loop** (exit @0.44) |
| WebShoot_L | → **WebShoot_Loop** (exit @0.38) |
| WebShootEnd | — |
| InjuredWalk | — |
| Bed_Enter | → **Bed_Loop** (exit @0.96) |
| Bed_Loop (loop) | — |
| Bed_Exit | → **Null** (exit @0.96) |
| Gaming (loop) | — |
| BeanBag (loop) | — |
| FuserReturn | — |
| Sequence6 | — |
| CarQte_MC | — |
| Seq6_FightStart | — |
| CarQTE_Fail | — |
| FightEnd | — |
| Drown (loop) | — |
| SyringeIn | — |
| SyringeOut | — |
| Chapter2End | — |

## Layer 10 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Fly | — |
| Head | — |
| PushUpHold | — |
| HandsFront | — |
| FightPose | — |
| Fighting | — |
| DancePose | — |
| Fly2 | — |
| Laying | — |
| Lay2 | — |
| Walk2 | — |
| Walk1 | — |
| Lean | — |
| Stand | — |
| SelfiePose | — |
| Point | — |

