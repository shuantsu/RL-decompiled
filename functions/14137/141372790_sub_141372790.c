/* sub_141372790 @ 0x141372790
 * 38 bytes, 8 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141372790(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141372790 sub_141372790 (38 bytes)
// likely: the result (heuristic)
int32_t sub_141372790(uint64_t a1)
{
    if ((int32_t)a1 < 1) {
        return 0;
    }
    if ((int32_t)a1 < 3) {
        return 2;
    }
    if ((int32_t)a1 < 5) {
        return 1;
    }
    if ((uint32_t)a1 == 9) {
        return a1 - 5;
    }
    return 0;
}
