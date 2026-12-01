/* sub_14024ff50 @ 0x14024ff50
 * 121 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x142388d20 g_142388d20 write 16
 *   0x142388d30 g_142388d30 write 4
 *   0x142388d34 g_142388d34 write 16
 *   0x142388dd4 g_142388dd4 write 16
 *   0x142388f64 g_142388f64 write 16
 *   0x142389284 g_142389284 write 16
 *   0x142389298 g_142389298 write 16
 *   0x1423892ac g_1423892ac write 16
 *   0x142389338 g_142389338 write 16
 *   0x1423894c8 g_1423894c8 write 16
 *   0x1423897e8 g_1423897e8 write 16
 * interface:
 *   signature: v128@xmm0 sub_14024ff50()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024ff50 sub_14024ff50 (121 bytes)
// likely: the result (heuristic)
uint128_t sub_14024ff50(void)
{
    *(uint64_u *)&g_142388d20 = 0x100000000;
    *(uint64_u *)((void *)&g_142388d20 + 8) = 0x300000002;
    *(uint64_u *)&g_142388d34 = 0x500000004;
    *(uint64_u *)((void *)&g_142388d34 + 8) = 0x700000006;
    *(uint32_u *)&g_142388d30 = 4;
    *(uint64_u *)&g_142388dd4 = 0x400000003;
    *(uint64_u *)((void *)&g_142388dd4 + 8) = 0x600000005;
    *(uint64_u *)&g_142388f64 = 0x300000002;
    *(uint64_u *)((void *)&g_142388f64 + 8) = 0x500000004;
    *(uint64_u *)&g_142389284 = 0x200000001;
    *(uint64_u *)((void *)&g_142389284 + 8) = 0x400000003;
    *(uint64_u *)&g_142389298 = 0x500000004;
    *(uint64_u *)((void *)&g_142389298 + 8) = 0x700000006;
    *(uint64_u *)&g_1423892ac = 0x100000000;
    *(uint64_u *)((void *)&g_1423892ac + 8) = 0x300000002;
    *(uint64_u *)&g_142389338 = 0x400000003;
    *(uint64_u *)((void *)&g_142389338 + 8) = 0x600000005;
    *(uint64_u *)&g_1423894c8 = 0x300000002;
    *(uint64_u *)((void *)&g_1423894c8 + 8) = 0x500000004;
    *(uint64_u *)&g_1423897e8 = 0x200000001;
    *(uint64_u *)((void *)&g_1423897e8 + 8) = 0x400000003;
    return u128(0x400000003, 0x200000001);
}
