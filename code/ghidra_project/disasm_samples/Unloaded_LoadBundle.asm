0x00beb198  push    {r4, r5, r6, r7, r8, sb, sl, lr}
0x00beb19c  ldr     r7, [pc, #0xb0]   ; pool@0xbeb254=0x02033dd9
0x00beb1a0  mov     r5, r0
0x00beb1a4  ldr     r8, [sp, #0x20]
0x00beb1a8  mov     sb, r3
0x00beb1ac  add     r7, pc, r7
0x00beb1b0  mov     r6, r2
0x00beb1b4  mov     r4, r1
0x00beb1b8  ldrb    r0, [r7]
0x00beb1bc  cmp     r0, #0
0x00beb1c0  bne     #0xbeb1d8
0x00beb1c4  ldr     r0, [pc, #0x8c]   ; pool@0xbeb258=0x01f34300
0x00beb1c8  ldr     r0, [pc, r0]
0x00beb1cc  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb1d0  mov     r0, #1
0x00beb1d4  strb    r0, [r7]
0x00beb1d8  ldr     r0, [pc, #0x7c]   ; pool@0xbeb25c=0x01f342ec
0x00beb1dc  ldr     r0, [pc, r0]
0x00beb1e0  ldr     r0, [r0]
0x00beb1e4  bl      #0xa314a4   ; Object::New?
0x00beb1e8  mov     r1, #0
0x00beb1ec  mov     r7, r0
0x00beb1f0  mov     sl, #0
0x00beb1f4  bl      #0x1e41168   ; System.Object::.ctor()
0x00beb1f8  mov     r0, r7
0x00beb1fc  mov     r1, r5
0x00beb200  str     r5, [r0, #0x18]!
0x00beb204  str     sl, [r7, #8]
0x00beb208  bl      #0xa311d0   ; WriteBarrier(GC)
0x00beb20c  mov     r0, r7
0x00beb210  mov     r1, r4
0x00beb214  str     r4, [r0, #0x10]!
0x00beb218  bl      #0xa311d0   ; WriteBarrier(GC)
0x00beb21c  mov     r0, r7
0x00beb220  mov     r1, r6
0x00beb224  str     r6, [r0, #0x14]!
0x00beb228  bl      #0xa311d0   ; WriteBarrier(GC)
0x00beb22c  mov     r0, r7
0x00beb230  mov     r1, sb
0x00beb234  str     sb, [r0, #0x20]!
0x00beb238  bl      #0xa311d0   ; WriteBarrier(GC)
0x00beb23c  mov     r0, r7
0x00beb240  mov     r1, r8
0x00beb244  str     r8, [r0, #0x1c]!
0x00beb248  bl      #0xa311d0   ; WriteBarrier(GC)
0x00beb24c  mov     r0, r7
0x00beb250  pop     {r4, r5, r6, r7, r8, sb, sl, pc}
0x00beb254  andeq   r3, r3, #0x3640
0x00beb258  mvnseq  r4, r0, lsl #6
0x00beb25c  mvnseq  r4, ip, ror #5
0x00beb260  push    {r4, r5, fp, lr}
0x00beb264  mov     r4, r1
0x00beb268  mov     r1, #0
0x00beb26c  mov     r5, r0
0x00beb270  bl      #0x1e41168   ; System.Object::.ctor()
0x00beb274  str     r4, [r5, #8]
0x00beb278  pop     {r4, r5, fp, pc}
