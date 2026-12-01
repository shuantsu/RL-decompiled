/* sub_1411b1fd0 @ 0x1411b1fd0
 * 35 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f5a320 g_141f5a320 addr
 * interface:
 *   signature: i32@rax sub_1411b1fd0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411b1fd0 sub_1411b1fd0 (35 bytes)
// likely: the result (heuristic)
int32_t sub_1411b1fd0(uint32_t a1)
{
    uint32_t v1, v3;
    void *v2;

    v1 = 50;
    v2 = (void *)&g_141f5a320;
    while (v1 != a1) {
        v2 = v2 + 8;
        v3 = *(uint32_u *)v2;
        if (v3 == 0) break;
        v1 = v3;
    }
    return *(uint32_u *)(v2 + 4);
}
