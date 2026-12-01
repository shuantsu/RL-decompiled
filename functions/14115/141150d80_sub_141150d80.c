/* sub_141150d80 @ 0x141150d80
 * 218 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141150d80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141150d80 sub_141150d80 (218 bytes)
// likely: the result (heuristic)
int32_t sub_141150d80(void *a1, int32_t a2, int32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    int64_t v2, v5;
    uint64_t v3, v4, v6, v7;
    void *v8, *v9;

    v1 = a5;
    v2 = a2;
    if (a2 < 2) {
        if (a2 < 1) {
            v3 = 0;
            v4 = 0;
            return (uint32_t)(v3 + v4) + 0;
        }
        v5 = 0;
        v6 = a3;
        v3 = 0;
        v4 = 0;
    } else {
        v6 = a3;
        v7 = ((uint64_t)(v2 - 2) >> 1) + 1;
        v5 = v7 << 1;
        v8 = a1 - v6;
        v4 = 0;
        v3 = 0;
        do {
            v9 = v8 + 2;
            v4 = (uint32_t)v4 + *(uint32_u *)(a4 + ((uint64_t)(uint8_t)(*(uint8_t *)(v8 + v6) - (v1 & *(uint8_t *)v8)) << 2));
            v3 = (uint32_t)v3 + *(uint32_u *)(a4 + ((uint64_t)(uint8_t)(*(uint8_t *)(v9 + v6 - 1) - (*(uint8_t *)(v8 + 1) & v1)) << 2));
            v8 = v9;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v5 >= v2) {
            return (uint32_t)(v3 + v4) + 0;
        }
    }
    return (uint32_t)(v3 + v4) + *(uint32_u *)(a4 + ((uint64_t)(uint8_t)(*(uint8_t *)(a1 + v5) - (*(uint8_t *)(a1 + (v5 - v6)) & v1)) << 2));
}
