/* sub_141178f00 @ 0x141178f00
 * 188 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141178f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141178f00 sub_141178f00 (188 bytes)
// likely: that there is no result (heuristic)
void sub_141178f00(void *a1, void *a2)
{
    int64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10, v11;
    uint128_t v12, v14;
    void *v13, *v15;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = v1 >> 5;
    v3 = v1 >> 6;
    if (v3 < 1) {
        return;
    }
    v4 = (v3 << 1) + 1;
    do {
        v3 = v3 - 1;
        v4 = v4 - 2;
        v5 = v4;
        v6 = v3;
        while (v5 < v2) {
            v7 = v6;
            v8 = v5 + 1;
            if (v8 >= v2) {
                v6 = v5;
            } else {
                v9 = (v5 << 5) + (uint64_t)a1;
                v6 = *(int32_u *)v9 < *(int32_u *)(v9 + 32) ? v8 : v5;
            }
            v10 = (v6 << 5) + (uint64_t)a1;
            v11 = (v7 << 5) + (uint64_t)a1;
            if (*(int32_u *)v10 < *(int32_u *)v11) break;
            v12 = *(uint128_u *)v11;
            v13 = (void *)(v11 + 16);
            v14 = *(uint128_u *)v13;
            *(uint128_u *)v11 = *(uint128_u *)v10;
            v15 = (void *)(v10 + 16);
            *(uint128_u *)v13 = *(uint128_u *)v15;
            *(uint128_u *)v10 = v12;
            *(uint128_u *)v15 = v14;
            v5 = (v6 << 1) + 1;
        }
    } while (v3 > 0);
    return;
}
