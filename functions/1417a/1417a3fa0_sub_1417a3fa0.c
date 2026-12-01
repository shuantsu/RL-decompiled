/* sub_1417a3fa0 @ 0x1417a3fa0
 * 42 bytes, 5 blocks, 13 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417a3fa0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a3fa0 sub_1417a3fa0 (42 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a3fa0(uint32_t a1)
{
    if (a1 > 7) {
        return 0;
    }
    switch ((int64_t)(int32_t)a1) {
    case 0: case 2: case 4: case 6:
        return 0x30001;
    case 1: case 3: case 5: case 7:
        return 0x20000;
    default:
        __unreachable();
    }
}
