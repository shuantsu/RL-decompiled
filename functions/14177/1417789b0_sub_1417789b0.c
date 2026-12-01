/* sub_1417789b0 @ 0x1417789b0
 * 311 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141778ad1 sub_1417789b0
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417789b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174ef10_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1417789b0 sub_1417789b0 (311 bytes)
// likely: the result (heuristic)
uint64_t sub_1417789b0(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v12, v17;
    int32_t v3, v11, v14, v15, v16, v20;
    uint32_t v7, v8, v19;
    void *v9, *v10, *v13, *v18, *v21;
    uint64_t local_18;

    v1 = (uint32_t)a3;
    v2 = a2;
    for (;;) {
        v3 = v1 + v2;
        v4 = (uint32_t)v2;
        v5 = *(uint64_u *)a1;
        v6 = *(uint64_u *)(v5 + (uint64_t)(uint32_t)((v3 - (v3 >> 31)) >> 1) * 12);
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
                    v10 = v9 + (uint64_t)v8 * 12;
                    v11 = *(uint32_u *)v10;
                    if (v11 >= (int32_t)v6 && (v11 > (int32_t)v6 || *(int32_u *)(v10 + 4) >= (int32_t)(uint32_t)(v6 >> 32))) break;
                    v8 = v8 + 1;
                }
                for (;;) {
                    v12 = (uint64_t)v7 * 12;
                    v13 = v9 + v12;
                    v14 = *(uint32_u *)v13;
                    if ((int32_t)v6 < v14) goto continue_141778a6e;
                    if ((int32_t)v6 > v14) {
                        v5 = (uint32_t)v14;
                        break;
                    }
                    v15 = *(uint32_u *)(v13 + 4);
                    if ((int32_t)(uint32_t)(v6 >> 32) >= v15) {
                        v5 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | (uint8_t)((int32_t)(uint32_t)(v6 >> 32) < v15);
                        break;
                    }
                continue_141778a6e:
                    v7 = v7 - 1;
                }
                if ((int32_t)v8 > (int32_t)v7) break;
                v16 = v8 + 1;
                v17 = *(uint64_u *)v10;
                v18 = v10 + 8;
                v19 = *(uint32_u *)v18;
                v20 = v7 - 1;
                *(uint64_u *)v10 = *(uint64_u *)v13;
                *(uint32_u *)v18 = *(uint32_u *)(v13 + 8);
                v5 = *(uint64_u *)a1;
                v21 = (void *)(v5 + v12);
                *(uint64_u *)v21 = v17;
                *(uint32_u *)(v21 + 8) = v19;
                if (v16 > v20) {
                    v7 = v20;
                    v8 = v16;
                    break;
                }
                v8 = v16;
                v7 = v20;
            }
        }
        if ((int32_t)v2 < (int32_t)v7) {
            v5 = sub_1417789b0(a1, v4, v7) /* likely */;
        }
        if ((int32_t)v8 >= a3) {
            return v5;
        }
        v2 = v8;
    }
}
