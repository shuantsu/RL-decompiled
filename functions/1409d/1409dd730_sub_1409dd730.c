/* sub_1409dd730 @ 0x1409dd730
 * 395 bytes, 36 blocks, 72 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fd300 g_1424fd300 read 8
 *   0x1424fd308 g_1424fd308 read 8
 *   0x1424fd310 g_1424fd310 read 8
 *   0x1424fd318 g_1424fd318 read 8
 *   0x1424fd320 g_1424fd320 read 8
 *   0x1424fd328 g_1424fd328 read 8
 *   0x1424fd368 g_1424fd368 read 8
 *   0x1424fd370 g_1424fd370 read 8
 *   0x1424fd378 g_1424fd378 read 8
 *   0x1424fd380 g_1424fd380 read 8
 *   0x1424fd388 g_1424fd388 read 8
 *   0x1424fd390 g_1424fd390 read 8
 *   0x1424fd398 g_1424fd398 read 8
 *   0x1424fd3a0 g_1424fd3a0 read 8
 *   0x1424fd3a8 g_1424fd3a8 read 8
 *   0x1424fd3b0 g_1424fd3b0 read 8
 *   (18 more)
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d094e0 slot 92, class_141e71590 slot 92
 * vtable slots:
 *   slot 92 of 0x141d094e0 vtable_141d094e0 [code]
 *   slot 92 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: i32@rax sub_1409dd730(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d094e0::vf80 at 0x1409dc81a, through class_141d094e0::vf92
 * virtual caller (likely): class_141e71590::vf81 at 0x140e42560, through class_141e71590::vf92
 * virtual caller (likely): class_141e71590::vf80 at 0x140e42bf2, through class_141e71590::vf92
 */
// 0x1409dd730 sub_1409dd730 (395 bytes)
// likely: the result (heuristic)
int32_t sub_1409dd730(uint64_t a1, uint64_t a2)
{
    if (a2 == *(uint64_u *)&g_1424fd300 || a2 == *(uint64_u *)&g_1424fd308 || a2 == *(uint64_u *)&g_1424fd310 || a2 == *(uint64_u *)&g_1424fd318 || a2 == *(uint64_u *)&g_1424fd368 || a2 == *(uint64_u *)&g_1424fd370 || a2 == *(uint64_u *)&g_1424fd328 || a2 == *(uint64_u *)&g_1424fd320 || a2 == *(uint64_u *)&g_1424fd378 || a2 == *(uint64_u *)&g_1424fd380) {
        return 1;
    }
    if (a2 != *(uint64_u *)&g_1424fd388 && a2 != *(uint64_u *)&g_1424fd390 && a2 != *(uint64_u *)&g_1424fd398 && a2 != *(uint64_u *)&g_1424fd3a0 && a2 != *(uint64_u *)&g_1424fd3a8 && a2 != *(uint64_u *)&g_1424fd3b0 && a2 != *(uint64_u *)&g_1424fd3b8 && a2 != *(uint64_u *)&g_1424fd3c0 && a2 != *(uint64_u *)&g_1424fd3c8 && a2 != *(uint64_u *)&g_1424fd3d0 && a2 != *(uint64_u *)&g_1424fd3d8 && a2 != *(uint64_u *)&g_1424fd3e0 && a2 != *(uint64_u *)&g_1424fd3f0 && a2 != *(uint64_u *)&g_1424fd3f8 && a2 != *(uint64_u *)&g_1424fd400 && a2 != *(uint64_u *)&g_1424fd408 && a2 != *(uint64_u *)&g_1424fd410 && a2 != *(uint64_u *)&g_1424fd418 && a2 != *(uint64_u *)&g_1424fd420 && a2 != *(uint64_u *)&g_1424fd428 && a2 != *(uint64_u *)&g_1424fd458 && a2 != *(uint64_u *)&g_1424fd460 && a2 != *(uint64_u *)&g_1424fd468 && a2 != *(uint64_u *)&g_1424fd470) {
        return 0;
    }
    return 1;
}
