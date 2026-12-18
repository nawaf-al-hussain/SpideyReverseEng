0x00beb984  push    {r4, r5, r6, r7, r8, sb, sl, lr}
0x00beb988  vpush   {d8}
0x00beb98c  sub     sp, sp, #0x30
0x00beb990  ldr     r5, [pc, #0xb68]   ; pool@0xbec500=0x020335f5
0x00beb994  mov     sl, r0
0x00beb998  add     r5, pc, r5
0x00beb99c  ldrb    r0, [r5]
0x00beb9a0  cmp     r0, #0
0x00beb9a4  bne     #0xbeba4c
0x00beb9a8  ldr     r0, [pc, #0xb54]   ; pool@0xbec504=0x01f33b40
0x00beb9ac  ldr     r0, [pc, r0]
0x00beb9b0  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb9b4  ldr     r0, [pc, #0xb4c]   ; pool@0xbec508=0x01f31be4
0x00beb9b8  ldr     r0, [pc, r0]
0x00beb9bc  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb9c0  ldr     r0, [pc, #0xb44]   ; pool@0xbec50c=0x01f33b2c
0x00beb9c4  ldr     r0, [pc, r0]
0x00beb9c8  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb9cc  ldr     r0, [pc, #0xb3c]   ; pool@0xbec510=0x01f318ec
0x00beb9d0  ldr     r0, [pc, r0]
0x00beb9d4  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb9d8  ldr     r0, [pc, #0xb34]   ; pool@0xbec514=0x01f321d8
0x00beb9dc  ldr     r0, [pc, r0]
0x00beb9e0  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb9e4  ldr     r0, [pc, #0xb2c]   ; pool@0xbec518=0x01f33b0c
0x00beb9e8  ldr     r0, [pc, r0]
0x00beb9ec  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb9f0  ldr     r0, [pc, #0xb24]   ; pool@0xbec51c=0x01f317ac
0x00beb9f4  ldr     r0, [pc, r0]
0x00beb9f8  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beb9fc  ldr     r0, [pc, #0xb1c]   ; pool@0xbec520=0x01f31e0c
0x00beba00  ldr     r0, [pc, r0]
0x00beba04  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beba08  ldr     r0, [pc, #0xb14]   ; pool@0xbec524=0x01f3257c
0x00beba0c  ldr     r0, [pc, r0]
0x00beba10  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beba14  ldr     r0, [pc, #0xb0c]   ; pool@0xbec528=0x01f33ae0
0x00beba18  ldr     r0, [pc, r0]
0x00beba1c  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beba20  ldr     r0, [pc, #0xb04]   ; pool@0xbec52c=0x01f33ad8
0x00beba24  ldr     r0, [pc, r0]
0x00beba28  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beba2c  ldr     r0, [pc, #0xafc]   ; pool@0xbec530=0x01f33ad0
0x00beba30  ldr     r0, [pc, r0]
0x00beba34  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beba38  ldr     r0, [pc, #0xaf4]   ; pool@0xbec534=0x01f32304
0x00beba3c  ldr     r0, [pc, r0]
0x00beba40  bl      #0xa3122c   ; il2cpp_runtime_class_init?
0x00beba44  mov     r0, #1
0x00beba48  strb    r0, [r5]
0x00beba4c  ldr     r0, [sl, #8]
0x00beba50  mov     r7, #0
0x00beba54  ldr     sb, [sl, #0x18]
0x00beba58  cmp     r0, #1
0x00beba5c  str     r7, [sp, #0x2c]
0x00beba60  str     r7, [sp, #0x28]
0x00beba64  str     r7, [sp, #0x24]
0x00beba68  str     r7, [sp, #0x20]
0x00beba6c  beq     #0xbebb78
0x00beba70  cmp     r0, #0
0x00beba74  bne     #0xbec194
0x00beba78  ldr     r0, [pc, #0xab8]   ; pool@0xbec538=0x01f31b1c
0x00beba7c  mvn     r1, #0
0x00beba80  ldr     r0, [pc, r0]
0x00beba84  str     r1, [sl, #8]
0x00beba88  ldr     r0, [r0]
0x00beba8c  ldr     r2, [r0, #0x74]
0x00beba90  cmp     r2, #0
0x00beba94  bne     #0xbeba9c
0x00beba98  bl      #0xa31374   ; sub_a31374
0x00beba9c  mov     r0, #0
0x00bebaa0  bl      #0x260d620   ; UnityEngine.Application::get_streamingAssetsPath()
0x00bebaa4  mov     r5, r0
0x00bebaa8  ldr     r0, [sl, #0x10]
0x00bebaac  ldr     r1, [pc, #0xa88]   ; pool@0xbec53c=0x01f33a48
0x00bebab0  mov     r2, #0
0x00bebab4  ldr     r1, [pc, r1]
0x00bebab8  ldr     r1, [r1]
0x00bebabc  bl      #0x1c882b8   ; System.String::Concat(str0, str1)
0x00bebac0  mov     r6, r0
0x00bebac4  ldr     r0, [pc, #0xa74]   ; pool@0xbec540=0x01f31d44
0x00bebac8  ldr     r0, [pc, r0]
0x00bebacc  ldr     r0, [r0]
0x00bebad0  ldr     r1, [r0, #0x74]
0x00bebad4  cmp     r1, #0
0x00bebad8  bne     #0xbebae0
0x00bebadc  bl      #0xa31374   ; sub_a31374
0x00bebae0  mov     r0, r5
0x00bebae4  mov     r1, r6
0x00bebae8  mov     r2, #0
0x00bebaec  bl      #0x1dc56a4   ; System.IO.Path::Combine(path1, path2)
0x00bebaf0  mov     r5, r0
0x00bebaf4  mov     r0, #0
0x00bebaf8  bl      #0x1caf0a0   ; System.Text.Encoding::get_UTF8()
0x00bebafc  ldr     r7, [sl, #0x14]
0x00bebb00  mov     r6, r0
0x00bebb04  cmp     r0, #0
0x00bebb08  bne     #0xbebb10
0x00bebb0c  bl      #0xa314b0   ; NullRefThrow?
0x00bebb10  ldr     r0, [r6]
0x00bebb14  mov     r1, r7
0x00bebb18  ldr     r3, [r0, #0x150]
0x00bebb1c  ldr     r2, [r0, #0x154]
0x00bebb20  mov     r0, r6
0x00bebb24  blx     r3
0x00bebb28  mov     r1, r0
0x00bebb2c  mov     r0, sl
0x00bebb30  str     r1, [r0, #0x24]!
0x00bebb34  bl      #0xa311d0   ; WriteBarrier(GC)
0x00bebb38  mov     r0, r5
0x00bebb3c  mov     r1, #0
0x00bebb40  bl      #0x2a3fcc0   ; UnityEngine.Networking.UnityWebRequest::Get(uri)
0x00bebb44  mov     r5, sl
0x00bebb48  mov     r1, r0
0x00bebb4c  str     r0, [r5, #0x28]!
0x00bebb50  mov     r0, r5
0x00bebb54  bl      #0xa311d0   ; WriteBarrier(GC)
0x00bebb58  ldr     r5, [r5]
0x00bebb5c  cmp     r5, #0
0x00bebb60  bne     #0xbebb68
0x00bebb64  bl      #0xa314b0   ; NullRefThrow?
0x00bebb68  mov     r0, r5
0x00bebb6c  mov     r1, #0
0x00bebb70  bl      #0x2a3df88   ; UnityEngine.Networking.UnityWebRequest::SendWebRequest()
0x00bebb74  b       #0xbebb80
0x00bebb78  mvn     r0, #0
0x00bebb7c  str     r0, [sl, #8]
0x00bebb80  ldr     r5, [sl, #0x28]
0x00bebb84  cmp     r5, #0
0x00bebb88  bne     #0xbebb90
0x00bebb8c  bl      #0xa314b0   ; NullRefThrow?
0x00bebb90  mov     r0, r5
0x00bebb94  mov     r1, #0
0x00bebb98  bl      #0x2a3eda8   ; UnityEngine.Networking.UnityWebRequest::get_isDone()
0x00bebb9c  cmp     r0, #0
0x00bebba0  beq     #0xbebe2c
0x00bebba4  ldr     r5, [sl, #0x28]
0x00bebba8  cmp     r5, #0
0x00bebbac  bne     #0xbebbb4
0x00bebbb0  bl      #0xa314b0   ; NullRefThrow?
0x00bebbb4  mov     r0, r5
0x00bebbb8  mov     r1, #0
0x00bebbbc  bl      #0x2a3e6d0   ; UnityEngine.Networking.UnityWebRequest::get_result()
0x00bebbc0  ldr     r5, [sl, #0x28]
0x00bebbc4  cmp     r0, #1
0x00bebbc8  bne     #0xbebed8
0x00bebbcc  cmp     r5, #0
0x00bebbd0  bne     #0xbebbd8
0x00bebbd4  bl      #0xa314b0   ; NullRefThrow?
0x00bebbd8  mov     r0, r5
0x00bebbdc  mov     r1, #0
0x00bebbe0  bl      #0x2a3dea0   ; UnityEngine.Networking.UnityWebRequest::get_downloadHandler()
0x00bebbe4  mov     r5, r0
0x00bebbe8  cmp     r0, #0
0x00bebbec  bne     #0xbebbf4
0x00bebbf0  bl      #0xa314b0   ; NullRefThrow?
0x00bebbf4  mov     r0, r5
0x00bebbf8  mov     r1, #0
0x00bebbfc  bl      #0x2a3c7cc   ; UnityEngine.Networking.DownloadHandler::get_data()
0x00bebc00  mov     r8, r0
0x00bebc04  ldr     r0, [pc, #0x94c]   ; pool@0xbec558=0x01f338e4
0x00bebc08  ldr     r0, [pc, r0]
0x00bebc0c  ldr     r0, [r0]
0x00bebc10  ldr     r1, [r0, #0x74]
0x00bebc14  cmp     r1, #0
0x00bebc18  bne     #0xbebc20
0x00bebc1c  bl      #0xa31374   ; sub_a31374
0x00bebc20  mov     r0, #0
0x00bebc24  mov     r4, #0
0x00bebc28  bl      #0x1cc3728   ; System.Security.Cryptography.Aes::Create()
0x00bebc2c  ldr     r5, [sl, #0x24]
0x00bebc30  mov     r6, r0
0x00bebc34  cmp     r6, #0
0x00bebc38  str     r0, [sp, #0x2c]
0x00bebc3c  add     r0, sp, #0x2c
0x00bebc40  str     r0, [sp, #0x18]
0x00bebc44  str     r4, [sp, #0x14]
0x00bebc48  bne     #0xbebc50
0x00bebc4c  bl      #0xa314b0   ; NullRefThrow?
0x00bebc50  ldr     r0, [r6]
0x00bebc54  ldr     r3, [r0, #0x118]
0x00bebc58  ldr     r2, [r0, #0x11c]
0x00bebc5c  mov     r0, r6
0x00bebc60  mov     r1, r5
0x00bebc64  blx     r3
0x00bebc68  ldr     r4, [pc, #0x8ec]   ; pool@0xbec55c=0x01f3231c
0x00bebc6c  ldr     r4, [pc, r4]
0x00bebc70  ldr     r6, [sp, #0x2c]
0x00bebc74  ldr     r0, [r4]
0x00bebc78  ldr     r1, [r0, #0x74]
0x00bebc7c  cmp     r1, #0
0x00bebc80  bne     #0xbebc8c
0x00bebc84  bl      #0xa31374   ; sub_a31374
0x00bebc88  ldr     r0, [r4]
0x00bebc8c  ldr     r0, [r0, #0x5c]
0x00bebc90  cmp     r6, #0
0x00bebc94  ldr     r5, [r0, #8]
0x00bebc98  bne     #0xbebca0
0x00bebc9c  bl      #0xa314b0   ; NullRefThrow?
0x00bebca0  ldr     r0, [r6]
0x00bebca4  ldr     r3, [r0, #0x108]
0x00bebca8  ldr     r2, [r0, #0x10c]
0x00bebcac  mov     r0, r6
0x00bebcb0  mov     r1, r5
0x00bebcb4  blx     r3
0x00bebcb8  ldr     r0, [pc, #0x8a0]   ; pool@0xbec560=0x01f33838
0x00bebcbc  ldr     r0, [pc, r0]
0x00bebcc0  ldr     r0, [r0]
0x00bebcc4  bl      #0xa314a4   ; Object::New?
0x00bebcc8  mov     r1, #0
0x00bebccc  mov     r6, r0
0x00bebcd0  mov     r4, #0
0x00bebcd4  bl      #0x1daa680   ; System.IO.MemoryStream::.ctor()
0x00bebcd8  ldr     r5, [sp, #0x2c]
0x00bebcdc  add     r0, sp, #0x28
0x00bebce0  str     r6, [sp, #0x28]
0x00bebce4  cmp     r5, #0
0x00bebce8  str     r0, [sp, #0x10]
0x00bebcec  str     r4, [sp, #0xc]
0x00bebcf0  bne     #0xbebcf8
0x00bebcf4  bl      #0xa314b0   ; NullRefThrow?
0x00bebcf8  ldr     r0, [r5]
0x00bebcfc  ldr     r1, [r0, #0x16c]
0x00bebd00  ldr     r2, [r0, #0x168]
0x00bebd04  mov     r0, r5
0x00bebd08  blx     r2
0x00bebd0c  mov     r5, r0
0x00bebd10  ldr     r0, [pc, #0x84c]   ; pool@0xbec564=0x01f337dc
0x00bebd14  ldr     r0, [pc, r0]
0x00bebd18  ldr     r0, [r0]
0x00bebd1c  bl      #0xa314a4   ; Object::New?
0x00bebd20  mov     r4, #0
0x00bebd24  mov     r1, r6
0x00bebd28  mov     r2, r5
0x00bebd2c  mov     r3, #1
0x00bebd30  mov     r7, r0
0x00bebd34  str     r4, [sp]
0x00bebd38  bl      #0x1cbe2a0   ; System.Security.Cryptography.CryptoStream::.ctor(stream, transform, mode)
0x00bebd3c  cmp     r8, #0
0x00bebd40  add     r0, sp, #0x24
0x00bebd44  str     r7, [sp, #0x24]
0x00bebd48  str     r0, [sp, #8]
0x00bebd4c  str     r4, [sp, #4]
0x00bebd50  bne     #0xbebd58
0x00bebd54  bl      #0xa314b0   ; NullRefThrow?
0x00bebd58  cmp     r7, #0
0x00bebd5c  bne     #0xbebd64
0x00bebd60  bl      #0xa314b0   ; NullRefThrow?
0x00bebd64  ldr     r0, [r7]
0x00bebd68  ldr     r3, [r8, #0xc]
0x00bebd6c  ldr     r6, [r0, #0x1b8]
0x00bebd70  ldr     r0, [r0, #0x1bc]
0x00bebd74  str     r0, [sp]
0x00bebd78  mov     r0, r7
0x00bebd7c  mov     r1, r8
0x00bebd80  mov     r2, #0
0x00bebd84  blx     r6
0x00bebd88  ldr     r5, [sp, #0x24]
0x00bebd8c  cmp     r5, #0
0x00bebd90  bne     #0xbebd98
0x00bebd94  bl      #0xa314b0   ; NullRefThrow?
0x00bebd98  mov     r0, r5
0x00bebd9c  mov     r1, #0
0x00bebda0  bl      #0x1cbe7a8   ; System.Security.Cryptography.CryptoStream::FlushFinalBlock()
0x00bebda4  ldr     r5, [sp, #0x28]
0x00bebda8  cmp     r5, #0
0x00bebdac  bne     #0xbebdb4
0x00bebdb0  bl      #0xa314b0   ; NullRefThrow?
0x00bebdb4  ldr     r0, [r5]
0x00bebdb8  ldr     r1, [r0, #0x1ec]
0x00bebdbc  ldr     r2, [r0, #0x1e8]
0x00bebdc0  mov     r0, r5
0x00bebdc4  blx     r2
0x00bebdc8  mov     r5, r0
0x00bebdcc  mov     r7, #0xa
0x00bebdd0  ldr     r0, [sp, #8]
0x00bebdd4  ldr     r6, [r0]
0x00bebdd8  cmp     r6, #0
0x00bebddc  beq     #0xbebfc4
0x00bebde0  ldr     r0, [r6]
0x00bebde4  ldr     r1, [pc, #0x77c]   ; pool@0xbec568=0x01f31dcc
0x00bebde8  ldr     r1, [pc, r1]
0x00bebdec  ldrh    r2, [r0, #0xb6]
0x00bebdf0  ldr     r1, [r1]
0x00bebdf4  cmp     r2, #0
0x00bebdf8  beq     #0xbebe1c
0x00bebdfc  ldr     r3, [r0, #0x58]
0x00bebe00  add     r3, r3, #4
0x00bebe04  ldr     r4, [r3, #-4]
0x00bebe08  cmp     r4, r1
0x00bebe0c  beq     #0xbebfa8
0x00bebe10  subs    r2, r2, #1
0x00bebe14  add     r3, r3, #8
0x00bebe18  bne     #0xbebe04
0x00bebe1c  mov     r0, r6
0x00bebe20  mov     r2, #0
0x00bebe24  bl      #0xa6b0a8   ; sub_a6b0a8
0x00bebe28  b       #0xbebfb4
0x00bebe2c  cmp     sb, #0
0x00bebe30  bne     #0xbebe38
0x00bebe34  bl      #0xa314b0   ; NullRefThrow?
0x00bebe38  ldr     r0, [pc, #0x704]   ; pool@0xbec544=0x01f31364
0x00bebe3c  ldr     r0, [pc, r0]
0x00bebe40  ldr     r5, [sb, #0x18]
0x00bebe44  ldr     r0, [r0]
0x00bebe48  ldr     r1, [r0, #0x74]
0x00bebe4c  cmp     r1, #0
0x00bebe50  bne     #0xbebe58
0x00bebe54  bl      #0xa31374   ; sub_a31374
0x00bebe58  mov     r0, r5
0x00bebe5c  mov     r1, #0
0x00bebe60  mov     r2, #0
0x00bebe64  mov     r7, #0
0x00bebe68  bl      #0x26603a0   ; UnityEngine.Object::op_Inequality(x, y)
0x00bebe6c  cmp     r0, #0
0x00bebe70  beq     #0xbebebc
0x00bebe74  ldr     r6, [sl, #0x28]
0x00bebe78  ldr     r5, [sb, #0x18]
0x00bebe7c  cmp     r6, #0
0x00bebe80  bne     #0xbebe88
0x00bebe84  bl      #0xa314b0   ; NullRefThrow?
0x00bebe88  mov     r0, r6
0x00bebe8c  mov     r1, #0
0x00bebe90  bl      #0x2a3eec4   ; UnityEngine.Networking.UnityWebRequest::get_downloadProgress()
0x00bebe94  vmov    s16, r0
0x00bebe98  cmp     r5, #0
0x00bebe9c  bne     #0xbebea4
0x00bebea0  bl      #0xa314b0   ; NullRefThrow?
0x00bebea4  vldr    s0, [pc, #0x3e4]
0x00bebea8  mov     r0, r5
0x00bebeac  mov     r2, #0
0x00bebeb0  vmul.f32 s0, s16, s0
0x00bebeb4  vmov    r1, s0
0x00bebeb8  bl      #0x27765ac   ; UnityEngine.UI.Image::set_fillAmount(value)
0x00bebebc  str     r7, [sl, #0xc]!
0x00bebec0  mov     r1, #0
0x00bebec4  mov     r0, sl
0x00bebec8  bl      #0xa311d0   ; WriteBarrier(GC)
0x00bebecc  mov     r7, #1
0x00bebed0  str     r7, [sl, #-4]
0x00bebed4  b       #0xbec194
0x00bebed8  cmp     r5, #0
0x00bebedc  bne     #0xbebee4
0x00bebee0  bl      #0xa314b0   ; NullRefThrow?
0x00bebee4  mov     r0, r5
0x00bebee8  mov     r1, #0
0x00bebeec  mov     r4, #0
0x00bebef0  bl      #0x2a3e600   ; UnityEngine.Networking.UnityWebRequest::get_error()
0x00bebef4  mov     r1, r0
0x00bebef8  ldr     r3, [sl, #0x10]
0x00bebefc  ldr     r0, [pc, #0x644]   ; pool@0xbec548=0x01f31e40
0x00bebf00  ldr     r0, [pc, r0]
0x00bebf04  ldr     r0, [r0]
0x00bebf08  ldr     r2, [pc, #0x63c]   ; pool@0xbec54c=0x01f335ec
0x00bebf0c  ldr     r2, [pc, r2]
0x00bebf10  str     r4, [sp]
0x00bebf14  ldr     r2, [r2]
0x00bebf18  bl      #0x1c94f34   ; System.String::Concat(str0, str1, str2, str3)
0x00bebf1c  ldr     r6, [sl, #0x28]
0x00bebf20  mov     r5, r0
0x00bebf24  cmp     r6, #0
0x00bebf28  bne     #0xbebf30
0x00bebf2c  bl      #0xa314b0   ; NullRefThrow?
0x00bebf30  mov     r0, r6
0x00bebf34  mov     r1, #0
0x00bebf38  mov     r7, #0
0x00bebf3c  bl      #0x2a3e600   ; UnityEngine.Networking.UnityWebRequest::get_error()
0x00bebf40  mov     r1, r0
0x00bebf44  ldr     r0, [pc, #0x604]   ; pool@0xbec550=0x01f335b4
0x00bebf48  mov     r2, #0
0x00bebf4c  ldr     r0, [pc, r0]
0x00bebf50  ldr     r0, [r0]
0x00bebf54  bl      #0x1c882b8   ; System.String::Concat(str0, str1)
0x00bebf58  mov     r6, r0
0x00bebf5c  ldr     r0, [pc, #0x5f0]   ; pool@0xbec554=0x01f3135c
0x00bebf60  ldr     r0, [pc, r0]
0x00bebf64  ldr     r0, [r0]
0x00bebf68  ldr     r1, [r0, #0x74]
0x00bebf6c  cmp     r1, #0
0x00bebf70  bne     #0xbebf78
0x00bebf74  bl      #0xa31374   ; sub_a31374
0x00bebf78  mov     r0, r6
0x00bebf7c  mov     r1, #0
0x00bebf80  bl      #0x261790c   ; UnityEngine.Debug::LogError(message)
0x00bebf84  ldr     r0, [sl, #0x1c]
0x00bebf88  cmp     r0, #0
0x00bebf8c  beq     #0xbec194
0x00bebf90  ldr     r3, [r0, #0xc]
0x00bebf94  mov     r1, r5
0x00bebf98  ldr     r2, [r0, #0x14]
0x00bebf9c  ldr     r0, [r0, #0x20]
0x00bebfa0  blx     r3
0x00bebfa4  b       #0xbec194
0x00bebfa8  ldr     r1, [r3]
0x00bebfac  add     r0, r0, r1, lsl #3
0x00bebfb0  add     r0, r0, #0xc0
0x00bebfb4  ldrd    r2, r3, [r0]
0x00bebfb8  mov     r0, r6
0x00bebfbc  mov     r1, r3
0x00bebfc0  blx     r2
0x00bebfc4  ldr     r0, [sp, #4]
0x00bebfc8  cmp     r0, #0
0x00bebfcc  beq     #0xbebfd4
0x00bebfd0  bl      #0xa314ac   ; sub_a314ac
0x00bebfd4  cmp     r7, #0xa
0x00bebfd8  cmpne   r7, #0
0x00bebfdc  moveq   r7, #0xb
0x00bebfe0  ldr     r0, [sp, #0x10]
0x00bebfe4  ldr     r6, [r0]
0x00bebfe8  cmp     r6, #0
0x00bebfec  beq     #0xbec058
0x00bebff0  ldr     r0, [r6]
0x00bebff4  ldr     r1, [pc, #0x570]   ; pool@0xbec56c=0x01f31bbc
0x00bebff8  ldr     r1, [pc, r1]
0x00bebffc  ldrh    r2, [r0, #0xb6]
0x00bec000  ldr     r1, [r1]
0x00bec004  cmp     r2, #0
0x00bec008  beq     #0xbec02c
0x00bec00c  ldr     r3, [r0, #0x58]
0x00bec010  add     r3, r3, #4
0x00bec014  ldr     r4, [r3, #-4]
0x00bec018  cmp     r4, r1
0x00bec01c  beq     #0xbec03c
0x00bec020  subs    r2, r2, #1
0x00bec024  add     r3, r3, #8
0x00bec028  bne     #0xbec014
0x00bec02c  mov     r0, r6
0x00bec030  mov     r2, #0
0x00bec034  bl      #0xa6b0a8   ; sub_a6b0a8
0x00bec038  b       #0xbec048
0x00bec03c  ldr     r1, [r3]
0x00bec040  add     r0, r0, r1, lsl #3
0x00bec044  add     r0, r0, #0xc0
0x00bec048  ldrd    r2, r3, [r0]
0x00bec04c  mov     r0, r6
0x00bec050  mov     r1, r3
0x00bec054  blx     r2
0x00bec058  ldr     r0, [sp, #0xc]
0x00bec05c  cmp     r0, #0
0x00bec060  beq     #0xbec068
0x00bec064  bl      #0xa314ac   ; sub_a314ac
0x00bec068  cmp     r7, #0xb
0x00bec06c  cmpne   r7, #0
0x00bec070  moveq   r7, #0xc
0x00bec074  ldr     r0, [sp, #0x18]
0x00bec078  ldr     r6, [r0]
0x00bec07c  cmp     r6, #0
0x00bec080  beq     #0xbec0ec
0x00bec084  ldr     r0, [r6]
0x00bec088  ldr     r1, [pc, #0x4e0]   ; pool@0xbec570=0x01f31b28
0x00bec08c  ldr     r1, [pc, r1]
0x00bec090  ldrh    r2, [r0, #0xb6]
0x00bec094  ldr     r1, [r1]
0x00bec098  cmp     r2, #0
0x00bec09c  beq     #0xbec0c0
0x00bec0a0  ldr     r3, [r0, #0x58]
0x00bec0a4  add     r3, r3, #4
0x00bec0a8  ldr     r4, [r3, #-4]
0x00bec0ac  cmp     r4, r1
0x00bec0b0  beq     #0xbec0d0
0x00bec0b4  subs    r2, r2, #1
0x00bec0b8  add     r3, r3, #8
0x00bec0bc  bne     #0xbec0a8
0x00bec0c0  mov     r0, r6
0x00bec0c4  mov     r2, #0
0x00bec0c8  bl      #0xa6b0a8   ; sub_a6b0a8
0x00bec0cc  b       #0xbec0dc
0x00bec0d0  ldr     r1, [r3]
0x00bec0d4  add     r0, r0, r1, lsl #3
0x00bec0d8  add     r0, r0, #0xc0
0x00bec0dc  ldrd    r2, r3, [r0]
0x00bec0e0  mov     r0, r6
0x00bec0e4  mov     r1, r3
0x00bec0e8  blx     r2
0x00bec0ec  ldr     r0, [sp, #0x14]
0x00bec0f0  cmp     r0, #0
0x00bec0f4  beq     #0xbec0fc
0x00bec0f8  bl      #0xa314ac   ; sub_a314ac
0x00bec0fc  cmp     r7, #0xc
0x00bec100  beq     #0xbec10c
0x00bec104  cmp     r7, #0
0x00bec108  bne     #0xbec194
0x00bec10c  cmp     sb, #0
0x00bec110  bne     #0xbec118
0x00bec114  bl      #0xa314b0   ; NullRefThrow?
0x00bec118  ldr     r0, [pc, #0x454]   ; pool@0xbec574=0x01f31084
0x00bec11c  ldr     r0, [pc, r0]
0x00bec120  ldr     r6, [sb, #0x18]
0x00bec124  ldr     r0, [r0]
0x00bec128  ldr     r1, [r0, #0x74]
0x00bec12c  cmp     r1, #0
0x00bec130  bne     #0xbec138
0x00bec134  bl      #0xa31374   ; sub_a31374
0x00bec138  mov     r0, r6
0x00bec13c  mov     r1, #0
0x00bec140  mov     r2, #0
0x00bec144  bl      #0x26603a0   ; UnityEngine.Object::op_Inequality(x, y)
0x00bec148  cmp     r0, #0
0x00bec14c  beq     #0xbec170
0x00bec150  ldr     r6, [sb, #0x18]
0x00bec154  cmp     r6, #0
0x00bec158  bne     #0xbec160
0x00bec15c  bl      #0xa314b0   ; NullRefThrow?
0x00bec160  mov     r0, r6
0x00bec164  mov     r1, #0x3f800000
0x00bec168  mov     r2, #0
0x00bec16c  bl      #0x27765ac   ; UnityEngine.UI.Image::set_fillAmount(value)
0x00bec170  ldr     r0, [sl, #0x20]
0x00bec174  mov     r7, #0
0x00bec178  cmp     r0, #0
0x00bec17c  beq     #0xbec194
0x00bec180  ldr     r3, [r0, #0xc]
0x00bec184  ldr     r2, [r0, #0x14]
0x00bec188  ldr     r0, [r0, #0x20]
0x00bec18c  mov     r1, r5
0x00bec190  blx     r3
0x00bec194  and     r0, r7, #1
0x00bec198  add     sp, sp, #0x30
0x00bec19c  vpop    {d8}
0x00bec1a0  pop     {r4, r5, r6, r7, r8, sb, sl, pc}
0x00bec1a4  b       #0xbec1f8
0x00bec1a8  b       #0xbec1f8
0x00bec1ac  b       #0xbec204
0x00bec1b0  b       #0xbec24c
0x00bec1b4  b       #0xbec294
0x00bec1b8  b       #0xbec1f8
0x00bec1bc  b       #0xbec1f8
0x00bec1c0  b       #0xbec1f8
0x00bec1c4  b       #0xbec1f8
0x00bec1c8  b       #0xbec204
0x00bec1cc  b       #0xbec24c
0x00bec1d0  b       #0xbec1f8
0x00bec1d4  b       #0xbec204
0x00bec1d8  b       #0xbec294
0x00bec1dc  b       #0xbec294
0x00bec1e0  mov     r6, r1
0x00bec1e4  mov     r7, r0
0x00bec1e8  b       #0xbec258
0x00bec1ec  mov     r6, r1
0x00bec1f0  mov     r7, r0
0x00bec1f4  b       #0xbec2a0
0x00bec1f8  mov     r6, r1
0x00bec1fc  mov     r7, r0
0x00bec200  b       #0xbec2d4
0x00bec204  mov     r6, r1
0x00bec208  mov     r7, r0
0x00bec20c  cmp     r1, #1
0x00bec210  bne     #0xbec23c
0x00bec214  mov     r0, r7
0x00bec218  bl      #0x2a44420   ; sub_2a44420
0x00bec21c  ldr     r0, [r0]
0x00bec220  mov     r7, #0
0x00bec224  str     r0, [sp, #4]
0x00bec228  bl      #0x2a44430   ; sub_2a44430
0x00bec22c  mov     r5, #0
0x00bec230  b       #0xbebdd0
0x00bec234  mov     r6, r1
0x00bec238  mov     r7, r0
0x00bec23c  mov     r5, #0
0x00bec240  add     r0, sp, #4
0x00bec244  bl      #0x8095fc   ; sub_8095fc
0x00bec248  b       #0xbec258
0x00bec24c  mov     r6, r1
0x00bec250  mov     r7, r0
0x00bec254  mov     r5, #0
0x00bec258  cmp     r6, #1
0x00bec25c  bne     #0xbec284
0x00bec260  mov     r0, r7
0x00bec264  bl      #0x2a44420   ; sub_2a44420
0x00bec268  ldr     r0, [r0]
0x00bec26c  mov     r7, #0
0x00bec270  str     r0, [sp, #0xc]
0x00bec274  bl      #0x2a44430   ; sub_2a44430
0x00bec278  b       #0xbebfe0
0x00bec27c  mov     r6, r1
0x00bec280  mov     r7, r0
0x00bec284  add     r0, sp, #0xc
0x00bec288  bl      #0x8095fc   ; sub_8095fc
0x00bec28c  b       #0xbec2a0
0x00bec290  svclo   #0x19999a
0x00bec294  mov     r6, r1
0x00bec298  mov     r7, r0
0x00bec29c  mov     r5, #0
0x00bec2a0  cmp     r6, #1
0x00bec2a4  bne     #0xbec2cc
0x00bec2a8  mov     r0, r7
0x00bec2ac  bl      #0x2a44420   ; sub_2a44420
0x00bec2b0  ldr     r0, [r0]
0x00bec2b4  mov     r7, #0
0x00bec2b8  str     r0, [sp, #0x14]
0x00bec2bc  bl      #0x2a44430   ; sub_2a44430
0x00bec2c0  b       #0xbec074
0x00bec2c4  mov     r6, r1
0x00bec2c8  mov     r7, r0
0x00bec2cc  add     r0, sp, #0x14
0x00bec2d0  bl      #0x8095fc   ; sub_8095fc
0x00bec2d4  cmp     r6, #1
0x00bec2d8  bne     #0xbec4f8
0x00bec2dc  mov     r0, r7
0x00bec2e0  bl      #0x2a44420   ; sub_2a44420
0x00bec2e4  mov     r5, r0
0x00bec2e8  ldr     r0, [pc, #0x288]   ; pool@0xbec578=0x01f33218
0x00bec2ec  ldr     r0, [pc, r0]
0x00bec2f0  bl      #0xa3123c   ; sub_a3123c
0x00bec2f4  ldr     r1, [r5]
0x00bec2f8  ldr     r1, [r1]
0x00bec2fc  bl      #0xa31920   ; sub_a31920
0x00bec300  cmp     r0, #0
0x00bec304  beq     #0xbec3ac
0x00bec308  ldr     sb, [sp, #0x20]
0x00bec30c  add     r0, sp, #0x1c
0x00bec310  ldr     r6, [r5]
0x00bec314  str     r6, [r0, sb, lsl #2]
0x00bec318  add     r0, sb, #1
0x00bec31c  str     r0, [sp, #0x20]
0x00bec320  bl      #0x2a44430   ; sub_2a44430
0x00bec324  cmp     r6, #0
0x00bec328  bne     #0xbec330
0x00bec32c  bl      #0xa314b0   ; NullRefThrow?
0x00bec330  ldr     r0, [r6]
0x00bec334  ldrd    r2, r3, [r0, #0xe8]
0x00bec338  mov     r0, r6
0x00bec33c  mov     r1, r3
0x00bec340  blx     r2
0x00bec344  mov     r5, r0
0x00bec348  ldr     r8, [sl, #0x10]
0x00bec34c  ldr     r0, [pc, #0x230]   ; pool@0xbec584=0x01f331b8
0x00bec350  ldr     r0, [pc, r0]
0x00bec354  bl      #0xa3123c   ; sub_a3123c
0x00bec358  mov     r7, r0
0x00bec35c  ldr     r0, [pc, #0x224]   ; pool@0xbec588=0x01f33198
0x00bec360  ldr     r0, [pc, r0]
0x00bec364  bl      #0xa3123c   ; sub_a3123c
0x00bec368  mov     r2, r0
0x00bec36c  mov     r0, #0
0x00bec370  str     r0, [sp]
0x00bec374  mov     r0, r7
0x00bec378  mov     r1, r5
0x00bec37c  mov     r3, r8
0x00bec380  bl      #0x1c94f34   ; System.String::Concat(str0, str1, str2, str3)
0x00bec384  mov     r5, r0
0x00bec388  ldr     r0, [r6]
0x00bec38c  ldrd    r2, r3, [r0, #0xe8]
0x00bec390  mov     r0, r6
0x00bec394  mov     r1, r3
0x00bec398  blx     r2
0x00bec39c  mov     r6, r0
0x00bec3a0  ldr     r0, [pc, #0x1e4]   ; pool@0xbec58c=0x01f33168
0x00bec3a4  ldr     r0, [pc, r0]
0x00bec3a8  b       #0xbec46c
0x00bec3ac  ldr     r0, [pc, #0x1c8]   ; pool@0xbec57c=0x01f3146c
0x00bec3b0  ldr     r0, [pc, r0]
0x00bec3b4  bl      #0xa3123c   ; sub_a3123c
0x00bec3b8  ldr     r1, [r5]
0x00bec3bc  ldr     r1, [r1]
0x00bec3c0  bl      #0xa31920   ; sub_a31920
0x00bec3c4  cmp     r0, #0
0x00bec3c8  beq     #0xbec4d4
0x00bec3cc  ldr     sb, [sp, #0x20]
0x00bec3d0  add     r0, sp, #0x1c
0x00bec3d4  ldr     r6, [r5]
0x00bec3d8  str     r6, [r0, sb, lsl #2]
0x00bec3dc  add     r0, sb, #1
0x00bec3e0  str     r0, [sp, #0x20]
0x00bec3e4  bl      #0x2a44430   ; sub_2a44430
0x00bec3e8  cmp     r6, #0
0x00bec3ec  bne     #0xbec3f4
0x00bec3f0  bl      #0xa314b0   ; NullRefThrow?
0x00bec3f4  ldr     r0, [r6]
0x00bec3f8  ldrd    r2, r3, [r0, #0xe8]
0x00bec3fc  mov     r0, r6
0x00bec400  mov     r1, r3
0x00bec404  blx     r2
0x00bec408  mov     r5, r0
0x00bec40c  ldr     r8, [sl, #0x10]
0x00bec410  ldr     r0, [pc, #0x178]   ; pool@0xbec590=0x01f330fc
0x00bec414  ldr     r0, [pc, r0]
0x00bec418  bl      #0xa3123c   ; sub_a3123c
0x00bec41c  mov     r7, r0
0x00bec420  ldr     r0, [pc, #0x16c]   ; pool@0xbec594=0x01f330d4
0x00bec424  ldr     r0, [pc, r0]
0x00bec428  bl      #0xa3123c   ; sub_a3123c
0x00bec42c  mov     r2, r0
0x00bec430  mov     r0, #0
0x00bec434  str     r0, [sp]
0x00bec438  mov     r0, r7
0x00bec43c  mov     r1, r5
0x00bec440  mov     r3, r8
0x00bec444  bl      #0x1c94f34   ; System.String::Concat(str0, str1, str2, str3)
0x00bec448  mov     r5, r0
0x00bec44c  ldr     r0, [r6]
0x00bec450  ldrd    r2, r3, [r0, #0xe8]
0x00bec454  mov     r0, r6
0x00bec458  mov     r1, r3
0x00bec45c  blx     r2
0x00bec460  mov     r6, r0
0x00bec464  ldr     r0, [pc, #0x12c]   ; pool@0xbec598=0x01f330ac
0x00bec468  ldr     r0, [pc, r0]
0x00bec46c  bl      #0xa3123c   ; sub_a3123c
0x00bec470  mov     r1, r6
0x00bec474  mov     r2, #0
0x00bec478  bl      #0x1c882b8   ; System.String::Concat(str0, str1)
0x00bec47c  mov     r6, r0
0x00bec480  ldr     r0, [pc, #0x114]   ; pool@0xbec59c=0x01f30e38
0x00bec484  ldr     r0, [pc, r0]
0x00bec488  bl      #0xa3123c   ; sub_a3123c
0x00bec48c  ldr     r1, [r0, #0x74]
0x00bec490  cmp     r1, #0
0x00bec494  bne     #0xbec49c
0x00bec498  bl      #0xa31374   ; sub_a31374
0x00bec49c  mov     r0, r6
0x00bec4a0  mov     r1, #0
0x00bec4a4  mov     r7, #0
0x00bec4a8  bl      #0x261790c   ; UnityEngine.Debug::LogError(message)
0x00bec4ac  ldr     r0, [sl, #0x1c]
0x00bec4b0  cmp     r0, #0
0x00bec4b4  beq     #0xbec4cc
0x00bec4b8  ldr     r3, [r0, #0xc]
0x00bec4bc  mov     r1, r5
0x00bec4c0  ldr     r2, [r0, #0x14]
0x00bec4c4  ldr     r0, [r0, #0x20]
0x00bec4c8  blx     r3
0x00bec4cc  str     sb, [sp, #0x20]
0x00bec4d0  b       #0xbec194
0x00bec4d4  mov     r0, #4
0x00bec4d8  bl      #0x2a44470   ; sub_2a44470
0x00bec4dc  ldr     r2, [r5]
0x00bec4e0  ldr     r1, [pc, #0x98]   ; pool@0xbec580=0x01e5e3d4
0x00bec4e4  str     r2, [r0]
0x00bec4e8  add     r1, pc, r1
0x00bec4ec  mov     r2, #0
0x00bec4f0  bl      #0x2a44480   ; sub_2a44480
0x00bec4f4  bl      #0x2a44430   ; sub_2a44430
0x00bec4f8  bl      #0x2a44440   ; sub_2a44440
0x00bec4fc  bl      #0x809020   ; sub_809020
0x00bec500  andeq   r3, r3, #0x3d400000
0x00bec504  mvnseq  r3, r0, asr #22
0x00bec508  mvnseq  r1, r4, ror #23
0x00bec50c  mvnseq  r3, ip, lsr #22
0x00bec510  mvnseq  r1, ip, ror #17
0x00bec514  ldrsbeq r2, [r3, #0x18]!
0x00bec518  mvnseq  r3, ip, lsl #22
0x00bec51c  mvnseq  r1, ip, lsr #15
0x00bec520  mvnseq  r1, ip, lsl #28
0x00bec524  mvnseq  r2, ip, ror r5
0x00bec528  mvnseq  r3, r0, ror #21
0x00bec52c  ldrsbeq r3, [r3, #0xa8]!
0x00bec530  ldrsbeq r3, [r3, #0xa0]!
0x00bec534  mvnseq  r2, r4, lsl #6
0x00bec538  mvnseq  r1, ip, lsl fp
0x00bec53c  mvnseq  r3, r8, asr #20
0x00bec540  mvnseq  r1, r4, asr #26
0x00bec544  mvnseq  r1, r4, ror #6
0x00bec548  mvnseq  r1, r0, asr #28
0x00bec54c  mvnseq  r3, ip, ror #11
0x00bec550  ldrheq  r3, [r3, #0x54]!
0x00bec554  mvnseq  r1, ip, asr r3
0x00bec558  mvnseq  r3, r4, ror #17
0x00bec55c  mvnseq  r2, ip, lsl r3
0x00bec560  mvnseq  r3, r8, lsr r8
0x00bec564  ldrsbeq r3, [r3, #0x7c]!
0x00bec568  mvnseq  r1, ip, asr #27
0x00bec56c  ldrheq  r1, [r3, #0xbc]!
0x00bec570  mvnseq  r1, r8, lsr #22
0x00bec574  mvnseq  r1, r4, lsl #1
0x00bec578  mvnseq  r3, r8, lsl r2
0x00bec57c  mvnseq  r1, ip, ror #8
0x00bec580  ldrdeq  lr, pc, [r5, #0x34]!
0x00bec584  ldrheq  r3, [r3, #0x18]!
