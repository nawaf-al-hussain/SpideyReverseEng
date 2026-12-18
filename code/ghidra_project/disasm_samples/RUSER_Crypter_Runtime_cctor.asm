0x00b4ce00  push    {r4, lr}
0x00b4ce04  ldr     r4, [pc, #0x11c]   ; pool@0xb4cf28=0x020d1d9b
0x00b4ce08  add     r4, pc, r4
0x00b4ce0c  ldrb    r0, [r4]
0x00b4ce10  cmp     r0, #0
0x00b4ce14  bne     #0xb4ce5c
0x00b4ce18  ldr     r0, [pc, #0x10c]   ; pool@0xb4cf2c=0x01fd0eec
0x00b4ce1c  ldr     r0, [pc, r0]
0x00b4ce20  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00b4ce24  ldr     r0, [pc, #0x104]   ; pool@0xb4cf30=0x01fd1160
0x00b4ce28  ldr     r0, [pc, r0]
0x00b4ce2c  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00b4ce30  ldr     r0, [pc, #0xfc]   ; pool@0xb4cf34=0x01fd1158
0x00b4ce34  ldr     r0, [pc, r0]
0x00b4ce38  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00b4ce3c  ldr     r0, [pc, #0xf4]   ; pool@0xb4cf38=0x01fd1150
0x00b4ce40  ldr     r0, [pc, r0]
0x00b4ce44  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00b4ce48  ldr     r0, [pc, #0xec]   ; pool@0xb4cf3c=0x01fd1148
0x00b4ce4c  ldr     r0, [pc, r0]
0x00b4ce50  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00b4ce54  mov     r0, #1
0x00b4ce58  strb    r0, [r4]
0x00b4ce5c  mov     r0, #0
0x00b4ce60  bl      #0x1caf0a0   ; System.Text.Encoding::get_UTF8()
0x00b4ce64  mov     r4, r0
0x00b4ce68  cmp     r0, #0
0x00b4ce6c  bne     #0xb4ce74
0x00b4ce70  bl      #0xa314b0   ; NullRefThrow?
0x00b4ce74  ldr     r0, [r4]
0x00b4ce78  ldr     r1, [pc, #0xc0]   ; pool@0xb4cf40=0x01fd1114
0x00b4ce7c  ldr     r1, [pc, r1]
0x00b4ce80  ldr     r3, [r0, #0x150]
0x00b4ce84  ldr     r2, [r0, #0x154]
0x00b4ce88  mov     r0, r4
0x00b4ce8c  ldr     r1, [r1]
0x00b4ce90  blx     r3
0x00b4ce94  ldr     r4, [pc, #0xa8]   ; pool@0xb4cf44=0x01fd10ec
0x00b4ce98  mov     r1, r0
0x00b4ce9c  ldr     r4, [pc, r4]
0x00b4cea0  ldr     r0, [r4]
0x00b4cea4  ldr     r0, [r0, #0x5c]
0x00b4cea8  str     r1, [r0]
0x00b4ceac  ldr     r0, [r4]
0x00b4ceb0  ldr     r0, [r0, #0x5c]
0x00b4ceb4  bl      #0xa311d0   ; WriteBarrier(GC)
0x00b4ceb8  ldr     r0, [pc, #0x88]   ; pool@0xb4cf48=0x01fd0e4c
0x00b4cebc  ldr     r0, [pc, r0]
0x00b4cec0  ldr     r0, [r0]
0x00b4cec4  ldr     r1, [r0, #0x74]
0x00b4cec8  cmp     r1, #0
0x00b4cecc  bne     #0xb4ced4
0x00b4ced0  bl      #0xa31374   ; sub_a31374
0x00b4ced4  ldr     r0, [pc, #0x70]   ; pool@0xb4cf4c=0x01fd10b0
0x00b4ced8  mov     r1, #0
0x00b4cedc  ldr     r0, [pc, r0]
0x00b4cee0  ldr     r0, [r0]
0x00b4cee4  bl      #0x1da89ec   ; System.Convert::FromBase64String(s)
0x00b4cee8  mov     r1, r0
0x00b4ceec  ldr     r0, [r4]
0x00b4cef0  ldr     r0, [r0, #0x5c]
0x00b4cef4  str     r1, [r0, #4]!
0x00b4cef8  bl      #0xa311d0   ; WriteBarrier(GC)
0x00b4cefc  ldr     r0, [pc, #0x4c]   ; pool@0xb4cf50=0x01fd1090
0x00b4cf00  mov     r1, #0
0x00b4cf04  ldr     r0, [pc, r0]
0x00b4cf08  ldr     r0, [r0]
0x00b4cf0c  bl      #0x1da89ec   ; System.Convert::FromBase64String(s)
0x00b4cf10  mov     r1, r0
0x00b4cf14  ldr     r0, [r4]
0x00b4cf18  ldr     r0, [r0, #0x5c]
0x00b4cf1c  str     r1, [r0, #8]!
0x00b4cf20  pop     {r4, lr}
0x00b4cf24  b       #0xa311d0
0x00b4cf28  andeq   r1, sp, #0x26c0
0x00b4cf2c  mvnseq  r0, ip, ror #29
0x00b4cf30  mvnseq  r1, r0, ror #2
0x00b4cf34  mvnseq  r1, r8, asr r1
0x00b4cf38  mvnseq  r1, r0, asr r1
0x00b4cf3c  mvnseq  r1, r8, asr #2
0x00b4cf40  mvnseq  r1, r4, lsl r1
0x00b4cf44  mvnseq  r1, ip, ror #1
0x00b4cf48  mvnseq  r0, ip, asr #28
0x00b4cf4c  ldrheq  r1, [sp, #0]!
