/* sub_1417539e0 @ 0x1417539e0
 * 239 bytes, 19 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141753aae sub_1417539e0
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417539e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141753d10_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1417539e0 sub_1417539e0 (239 bytes)
// likely: the result (heuristic)
uint64_t sub_1417539e0(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v12, v13;
    int32_t v3, v17, v18;
    uint128_t v6, v19;
    uint32_t v8, v11, v15, v16;
    void *v9, *v10, *v14;
    uint128_t local_18;

    v1 = (uint32_t)a3;
    v2 = a2;
    for (;;) {
        v3 = v2 + v1;
        v4 = (uint32_t)v2;
        v5 = *(uint64_u *)a1;
        v6 = *(uint128_u *)(v5 + ((uint64_t)(uint32_t)((v3 - (v3 >> 31)) >> 1) << 4));
        local_18 = v6;
        if ((int32_t)v2 > a3) {
            v7 = v1;
            v8 = v4;
        } else {
            v8 = v4;
            v7 = v1;
            for (;;) {
                v9 = *(ptr_u *)a1;
                for (;;) {
                    v10 = v9 + ((uint64_t)v8 << 4);
                    v11 = *(uint32_u *)v10;
                    if (v11 >= (uint32_t)v6 && (v11 > (uint32_t)v6 || *(uint32_u *)(v10 + 4) >= (uint32_t)(v6 >> 32))) break;
                    v8 = v8 + 1;
                }
                for (;;) {
                    v12 = (uint32_t)v7;
                    v5 = v12 << 1;
                    v13 = v12 << 4;
                    v14 = v9 + v13;
                    v15 = *(uint32_u *)v14;
                    if ((uint32_t)v6 < v15) goto continue_141753a6e;
                    if ((uint32_t)v6 > v15) break;
                    v16 = *(uint32_u *)(v14 + 4);
                    if ((uint32_t)(v6 >> 32) >= v16) {
                        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(v6 >> 32) < v16);
                        break;
                    }
                continue_141753a6e:
                    v7 = (uint32_t)v7 - 1;
                }
                if ((int32_t)v8 > (int32_t)v7) break;
                v17 = (uint32_t)v7 - 1;
                v18 = v8 + 1;
                v19 = *(uint128_u *)v10;
                *(uint128_u *)v10 = *(uint128_u *)v14;
                v5 = *(uint64_u *)a1;
                *(uint128_u *)(v5 + v13) = v19;
                if (v18 > v17) {
                    v7 = (uint32_t)v17;
                    v8 = v18;
                    break;
                }
                v8 = v18;
                v7 = (uint32_t)v17;
            }
        }
        if ((int32_t)v2 < (int32_t)v7) {
            v5 = sub_1417539e0(a1, v4, v7) /* likely */;
        }
        if ((int32_t)v8 >= a3) {
            return v5;
        }
        v2 = v8;
    }
}
