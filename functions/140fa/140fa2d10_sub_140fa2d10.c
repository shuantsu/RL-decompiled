/* sub_140fa2d10 @ 0x140fa2d10
 * 178 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518150 g_142518150 read 8
 *   0x142518240 g_142518240 read|addr|indexed 8
 *   0x142518248 g_142518248 read|addr|indexed 8
 *   0x142518250 g_142518250 read|write|addr|indexed 8
 * interface:
 *   signature: i8@rax sub_140fa2d10(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2d10 sub_140fa2d10 (178 bytes)
// likely: the result (heuristic)
int8_t sub_140fa2d10(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v11;
    void *v5, *v9;

    if (*(uint64_u *)&g_142518150 != 0) {
        v1 = a2;
    } else {
        v1 = a2 > 3 ? a2 : 3;
    }
    v2 = v1 << 5;
    v3 = v2 + (uint64_t)g_142518248;
    v4 = *(uint64_u *)v3;
    v5 = *(ptr_u *)(g_142518240 + v2);
    v6 = v2 + (uint64_t)g_142518250;
    v7 = *(uint64_u *)v6;
    for (;;) {
        v8 = ((v7 & v4) << 4) + (uint64_t)v5;
        v9 = (void *)(v8 + 8);
        v10 = *(uint64_u *)v9 - v7;
        if (v10 != 1) {
            if ((int64_t)(v10 - 1) < 0) {
                return 0;
            }
            v7 = *(uint64_u *)v6;
        } else {
            v11 = *(uint64_u *)v6;
            *(uint64_u *)v6 = v7 == v11 ? v7 + 1 : v11;
            if (v7 == v11) {
                *(uint64_u *)a1 = *(uint64_u *)v8;
                *(uint64_u *)v9 = *(uint64_u *)v3 + 1 + v7;
                return 1;
            }
        }
    }
}
