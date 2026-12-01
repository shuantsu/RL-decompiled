/* sub_1412bd7d0 @ 0x1412bd7d0
 * 73 bytes, 11 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412bd7d0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412bd7d0 sub_1412bd7d0 (73 bytes)
// likely: the result (heuristic)
int32_t sub_1412bd7d0(uint32_t a1)
{
    if (a1 == 2048) {
        return 1126;
    }
    if (a1 == 3072) {
        return 1127;
    }
    if (a1 == 4096) {
        return 1128;
    }
    if (a1 == 6144) {
        return 1129;
    }
    if (a1 == 8192) {
        return 1130;
    }
    return 0;
}
