/* sub_141168a40 @ 0x141168a40
 * 220 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141168a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141168a40 sub_141168a40 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_141168a40(void *a1, uint64_t a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v6;
    uint8_t v2;
    uint64_t v3, v5, v7, v8;
    void *v4, *v9;
    int64_t v10;

    v1 = a5;
    v2 = a4 & 0x3f;
    v3 = shl64(1, v2);
    if ((uint64_t)a1 < a2 - 1) {
        v4 = a1 + 2;
        v5 = ((uint64_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1);
        if (v5 < v3) {
            v6 = 0;
            v7 = 0;
            for (;;) {
                if ((uint64_t)v4 >= a2) {
                    v8 = 0;
                    v4 = NULL;
                    break;
                }
                v9 = v4;
                v4 = v9 + 1;
                v10 = *(uint8_t *)v9 - ((uint64_t)1 << ((uint8_t)v1 & 0x3f));
                if (v10 > -1) {
                    v8 = (v10 << ((uint8_t)v6 & 0x3f)) + v7;
                    break;
                }
                v7 = v7 + ((v10 + 256) << ((uint8_t)v6 & 0x3f));
                v6 = v6 + v1;
            }
            *(uint64_u *)a3 = shl64(v8, v2) + v5 + (0x10000 - v3);
        } else {
            *(uint64_u *)a3 = v5 - v3;
        }
    } else {
        v4 = NULL;
    }
    return (uint64_t)v4;
}
