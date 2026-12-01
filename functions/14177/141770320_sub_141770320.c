/* sub_141770320 @ 0x141770320
 * 285 bytes, 20 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141770417 sub_141770320
 * structure: 7 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141770320(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141770320 sub_141770320 (285 bytes)
// likely: the result (heuristic)
uint64_t sub_141770320(void *a1, int32_t a2, int32_t a3)
{
    int64_t v1, v2, v3, v11, v13, v15;
    int32_t v4, v7;
    uint64_t v5, v6, v10;
    uint128_t v8, v19;
    uint32_t v9, v14, v16;
    void *v12, *v17, *v18;
    uint128_t local_18;

    v1 = a2;
    v2 = a3;
    v3 = v1;
    for (;;) {
        v4 = v1 + v2;
        v5 = (uint32_t)v1;
        v6 = (uint32_t)a3;
        v7 = (v4 - (v4 >> 31)) >> 1;
        v8 = *(uint128_u *)(a1 + ((int64_t)v7 << 4));
        local_18 = v8;
        if (v3 > v2) {
            v9 = v5;
            v10 = (uint32_t)v7;
        } else {
            v11 = v2;
            v9 = v5;
            for (;;) {
                v12 = a1 + (v3 << 4);
                v13 = v3;
                for (;;) {
                    v14 = *(uint32_u *)v12;
                    if (v14 >= (uint32_t)v8 && (v14 > (uint32_t)v8 || *(uint32_u *)(v12 + 4) >= (uint32_t)(v8 >> 32))) break;
                    v12 = v12 + 16;
                    v13 = v13 + 1;
                    v9 = v9 + 1;
                }
                v10 = (v11 << 4) + (uint64_t)a1;
                v15 = v11;
                for (;;) {
                    v16 = *(uint32_u *)v10;
                    if ((uint32_t)v8 >= v16 && ((uint32_t)v8 > v16 || (uint32_t)(v8 >> 32) >= *(uint32_u *)(v10 + 4))) break;
                    v10 = v10 - 16;
                    v15 = v15 - 1;
                    v6 = (uint32_t)v6 - 1;
                }
                if (v13 > v15) {
                    v3 = v13;
                    break;
                }
                v9 = v9 + 1;
                v3 = v13 + 1;
                v6 = (uint32_t)v6 - 1;
                v11 = v15 - 1;
                v17 = a1 + (v15 << 4);
                v18 = a1 + (v13 << 4);
                v19 = *(uint128_u *)v18;
                *(uint128_u *)v18 = *(uint128_u *)v17;
                *(uint128_u *)v17 = v19;
                if (v3 > v11) {
                    v10 = v15 << 1;
                    break;
                }
            }
        }
        if ((int32_t)v1 < (int32_t)v6) {
            v10 = sub_141770320(a1, v5, v6) /* likely */;
        }
        if ((int32_t)v9 >= a3) {
            return v10;
        }
        v1 = v9;
    }
}
