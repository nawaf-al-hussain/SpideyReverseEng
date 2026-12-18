0x00beb330  push    {r4, r5, r6, r7, fp, lr}
0x00beb334  sub     sp, sp, #8
0x00beb338  ldr     r6, [pc, #0x230]   ; pool@0xbeb570=0x02033c44
0x00beb33c  mov     r4, r0
0x00beb340  mov     r5, r1
0x00beb344  add     r6, pc, r6
0x00beb348  ldrb    r0, [r6]
0x00beb34c  cmp     r0, #0
0x00beb350  bne     #0xbeb3b0
0x00beb354  ldr     r0, [pc, #0x218]   ; pool@0xbeb574=0x01f34174
0x00beb358  ldr     r0, [pc, r0]
0x00beb35c  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb360  ldr     r0, [pc, #0x210]   ; pool@0xbeb578=0x01f31f58
0x00beb364  ldr     r0, [pc, r0]
0x00beb368  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb36c  ldr     r0, [pc, #0x208]   ; pool@0xbeb57c=0x01f31e30
0x00beb370  ldr     r0, [pc, r0]
0x00beb374  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb378  ldr     r0, [pc, #0x200]   ; pool@0xbeb580=0x01f34154
0x00beb37c  ldr     r0, [pc, r0]
0x00beb380  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb384  ldr     r0, [pc, #0x1f8]   ; pool@0xbeb584=0x01f3414c
0x00beb388  ldr     r0, [pc, r0]
0x00beb38c  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb390  ldr     r0, [pc, #0x1f0]   ; pool@0xbeb588=0x01f34144
0x00beb394  ldr     r0, [pc, r0]
0x00beb398  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb39c  ldr     r0, [pc, #0x1e8]   ; pool@0xbeb58c=0x01f3413c
0x00beb3a0  ldr     r0, [pc, r0]
0x00beb3a4  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb3a8  mov     r0, #1
0x00beb3ac  strb    r0, [r6]
0x00beb3b0  mov     r0, #0
0x00beb3b4  cmp     r5, #0
0x00beb3b8  str     r0, [sp, #4]
0x00beb3bc  bne     #0xbeb3c4
0x00beb3c0  bl      #0xa314b0   ; NullRefThrow?
0x00beb3c4  ldr     r0, [r5, #0xc]
0x00beb3c8  mov     r1, #0
0x00beb3cc  str     r0, [sp, #4]
0x00beb3d0  add     r0, sp, #4
0x00beb3d4  bl      #0x1df2cd8   ; System.Int32::ToString()
0x00beb3d8  mov     r1, r0
0x00beb3dc  ldr     r0, [pc, #0x1ac]   ; pool@0xbeb590=0x01f340f0
0x00beb3e0  mov     r2, #0
0x00beb3e4  ldr     r0, [pc, r0]
0x00beb3e8  ldr     r0, [r0]
0x00beb3ec  bl      #0x1c882b8   ; System.String::Concat(str0, str1)
0x00beb3f0  mov     r6, r0
0x00beb3f4  ldr     r0, [pc, #0x198]   ; pool@0xbeb594=0x01f31ec4
0x00beb3f8  ldr     r0, [pc, r0]
0x00beb3fc  ldr     r0, [r0]
0x00beb400  ldr     r1, [r0, #0x74]
0x00beb404  cmp     r1, #0
0x00beb408  bne     #0xbeb410
0x00beb40c  bl      #0xa31374   ; sub_a31374
0x00beb410  mov     r0, r6
0x00beb414  mov     r1, #0
0x00beb418  bl      #0x2617310   ; UnityEngine.Debug::Log(message)
0x00beb41c  mov     r0, r5
0x00beb420  mov     r1, #0
0x00beb424  bl      #0x26012bc   ; UnityEngine.AssetBundle::LoadFromMemory(binary)
0x00beb428  ldr     r7, [pc, #0x168]   ; pool@0xbeb598=0x01f31d70
0x00beb42c  mov     r5, r0
0x00beb430  ldr     r7, [pc, r7]
0x00beb434  ldr     r0, [r7]
0x00beb438  ldr     r1, [r0, #0x74]
0x00beb43c  cmp     r1, #0
0x00beb440  bne     #0xbeb448
0x00beb444  bl      #0xa31374   ; sub_a31374
0x00beb448  mov     r0, r5
0x00beb44c  mov     r1, #0
0x00beb450  mov     r2, #0
0x00beb454  bl      #0x2662318   ; UnityEngine.Object::op_Equality(x, y)
0x00beb458  cmp     r0, #0
0x00beb45c  beq     #0xbeb494
0x00beb460  ldr     r4, [r4, #0x14]
0x00beb464  cmp     r4, #0
0x00beb468  bne     #0xbeb470
0x00beb46c  bl      #0xa314b0   ; NullRefThrow?
0x00beb470  ldr     r0, [r4]
0x00beb474  ldr     r1, [pc, #0x120]   ; pool@0xbeb59c=0x01f34064
0x00beb478  ldr     r1, [pc, r1]
0x00beb47c  ldr     r3, [r0, #0x2b0]
0x00beb480  ldr     r2, [r0, #0x2b4]
0x00beb484  mov     r0, r4
0x00beb488  ldr     r1, [r1]
0x00beb48c  blx     r3
0x00beb490  b       #0xbeb568
0x00beb494  cmp     r5, #0
0x00beb498  bne     #0xbeb4a0
0x00beb49c  bl      #0xa314b0   ; NullRefThrow?
0x00beb4a0  ldr     r0, [pc, #0xf8]   ; pool@0xbeb5a0=0x01f34028
0x00beb4a4  ldr     r0, [pc, r0]
0x00beb4a8  ldr     r2, [r0]
0x00beb4ac  ldr     r0, [pc, #0xf0]   ; pool@0xbeb5a4=0x01f34028
0x00beb4b0  ldr     r0, [pc, r0]
0x00beb4b4  ldr     r1, [r0]
0x00beb4b8  mov     r0, r5
0x00beb4bc  bl      #0xd7131c   ; sub_d7131c
0x00beb4c0  mov     r6, r4
0x00beb4c4  mov     r1, r0
0x00beb4c8  str     r0, [r6, #0x1c]!
0x00beb4cc  mov     r0, r6
0x00beb4d0  bl      #0xa311d0   ; WriteBarrier(GC)
0x00beb4d4  ldr     r0, [r7]
0x00beb4d8  ldr     r6, [r6]
0x00beb4dc  ldr     r1, [r0, #0x74]
0x00beb4e0  cmp     r1, #0
0x00beb4e4  bne     #0xbeb4ec
0x00beb4e8  bl      #0xa31374   ; sub_a31374
0x00beb4ec  mov     r0, r6
0x00beb4f0  mov     r1, #0
0x00beb4f4  mov     r2, #0
0x00beb4f8  bl      #0x2662318   ; UnityEngine.Object::op_Equality(x, y)
0x00beb4fc  cmp     r0, #0
0x00beb500  beq     #0xbeb54c
0x00beb504  ldr     r4, [r4, #0x14]
0x00beb508  cmp     r4, #0
0x00beb50c  bne     #0xbeb514
0x00beb510  bl      #0xa314b0   ; NullRefThrow?
0x00beb514  ldr     r0, [r4]
0x00beb518  ldr     r1, [pc, #0x88]   ; pool@0xbeb5a8=0x01f33fb4
0x00beb51c  ldr     r1, [pc, r1]
0x00beb520  ldr     r3, [r0, #0x2b0]
0x00beb524  ldr     r2, [r0, #0x2b4]
0x00beb528  mov     r0, r4
0x00beb52c  ldr     r1, [r1]
0x00beb530  blx     r3
0x00beb534  cmp     r5, #0
0x00beb538  bne     #0xbeb540
0x00beb53c  bl      #0xa314b0   ; NullRefThrow?
0x00beb540  mov     r0, r5
0x00beb544  mov     r1, #1
0x00beb548  b       #0xbeb560
0x00beb54c  cmp     r5, #0
0x00beb550  bne     #0xbeb558
0x00beb554  bl      #0xa314b0   ; NullRefThrow?
0x00beb558  mov     r0, r5
0x00beb55c  mov     r1, #0
0x00beb560  mov     r2, #0
0x00beb564  bl      #0x2601aec   ; UnityEngine.AssetBundle::Unload(unloadAllLoadedObjects)
0x00beb568  add     sp, sp, #8
0x00beb56c  pop     {r4, r5, r6, r7, fp, pc}
0x00beb570  andeq   r3, r3, #68, #24
0x00beb574  mvnseq  r4, r4, ror r1
0x00beb578  mvnseq  r1, r8, asr pc
0x00beb57c  mvnseq  r1, r0, lsr lr
0x00beb580  mvnseq  r4, r4, asr r1
0x00beb584  mvnseq  r4, ip, asr #2
0x00beb588  mvnseq  r4, r4, asr #2
0x00beb58c  mvnseq  r4, ip, lsr r1
0x00beb590  ldrsheq r4, [r3, #0]!
0x00beb594  mvnseq  r1, r4, asr #29
0x00beb598  mvnseq  r1, r0, ror sp
0x00beb59c  mvnseq  r4, r4, rrx
0x00beb5a0  mvnseq  r4, r8, lsr #32
0x00beb5a4  mvnseq  r4, r8, lsr #32
0x00beb5a8  ldrheq  r3, [r3, #0xf4]!
