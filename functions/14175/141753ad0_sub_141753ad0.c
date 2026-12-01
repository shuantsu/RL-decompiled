/* sub_141753ad0 @ 0x141753ad0
 * 334 bytes, 24 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141753bfd sub_141753ad0
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141753ad0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174ef10_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141753ad0 sub_141753ad0 (334 bytes)
// likely: the result (heuristic)
uint64_t sub_141753ad0(void *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v7, v9, v15, v21;
    int32_t v3, v4, v20, v24;
    uint32_t v5, v6, v10, v13, v14, v17, v18, v19, v23;
    void *v8, *v11, *v12, *v16, *v22, *v25;
    uint64_t local_28;

    v1 = (uint32_t)a2;
    v2 = a3;
    v3 = a2;
    for (;;) {
        v4 = v1 + v2;
        v5 = v1;
        v6 = v2;
        v7 = *(uint64_u *)a1;
        v8 = (void *)(v7 + (uint64_t)(uint32_t)((v4 - (v4 >> 31)) >> 1) * 12);
        v9 = *(uint64_u *)v8;
        v10 = *(uint32_u *)(v8 + 8);
        local_28 = v9;
        if ((int32_t)v1 <= (int32_t)v2) {
            for (;;) {
                v11 = *(ptr_u *)a1;
                for (;;) {
                    v12 = v11 + (uint64_t)v5 * 12;
                    v13 = *(uint32_u *)v12;
                    if (v13 < (uint32_t)v9) goto continue_141753b66;
                    if (v13 > (uint32_t)v9) break;
                    v14 = *(uint32_u *)(v12 + 4);
                    if (v14 >= (uint32_t)(v9 >> 32) && (v14 > (uint32_t)(v9 >> 32) || *(uint32_u *)(v12 + 8) >= v10)) break;
                continue_141753b66:
                    v5 = v5 + 1;
                }
                for (;;) {
                    v15 = (uint64_t)v6 * 12;
                    v16 = v11 + v15;
                    v17 = *(uint32_u *)v16;
                    if ((uint32_t)v9 < v17) goto continue_141753b97;
                    if ((uint32_t)v9 > v17) {
                        v7 = v17;
                        break;
                    }
                    v18 = *(uint32_u *)(v16 + 4);
                    if ((uint32_t)(v9 >> 32) < v18) goto continue_141753b97;
                    if ((uint32_t)(v9 >> 32) > v18) {
                        v7 = v18;
                        break;
                    }
                    v19 = *(uint32_u *)(v16 + 8);
                    if (v10 >= v19) {
                        v7 = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(v10 < v19);
                        break;
                    }
                continue_141753b97:
                    v6 = v6 - 1;
                }
                if ((int32_t)v5 > (int32_t)v6) break;
                v20 = v5 + 1;
                v21 = *(uint64_u *)v12;
                v22 = v12 + 8;
                v23 = *(uint32_u *)v22;
                v24 = v6 - 1;
                *(uint64_u *)v12 = *(uint64_u *)v16;
                *(uint32_u *)v22 = *(uint32_u *)(v16 + 8);
                v7 = *(uint64_u *)a1;
                v25 = (void *)(v7 + v15);
                *(uint64_u *)v25 = v21;
                *(uint32_u *)(v25 + 8) = v23;
                if (v20 > v24) {
                    v6 = v24;
                    v5 = v20;
                    break;
                }
                v5 = v20;
                v6 = v24;
            }
            v1 = (uint32_t)v3;
            v2 = (uint32_t)a3;
        }
        if ((int32_t)v1 < (int32_t)v6) {
            v7 = sub_141753ad0(a1, (uint32_t)v1, v6) /* likely */;
            v2 = (uint32_t)a3;
        }
        if ((int32_t)v5 >= (int32_t)v2) {
            return v7;
        }
        v1 = v5;
        v3 = v5;
    }
}
