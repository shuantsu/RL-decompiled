/* sub_141363470 @ 0x141363470
 * 42 bytes, 7 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141363470(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141363470 sub_141363470 (42 bytes)
// likely: the result (heuristic)
int32_t sub_141363470(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0xfff;
    if (v1 == 0) {
        return 0;
    }
    if (v1 == 200) {
        return 3;
    }
    if (v1 == 201) {
        return 4;
    }
    return 1;
}
