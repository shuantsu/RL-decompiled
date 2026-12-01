/* sub_14013c460 @ 0x14013c460
 * 632 bytes, 27 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013c6e0, unwind sub_14013c700
 * calls:
 *   0x14013c48b sub_1401382e0
 *   0x14013c5f9 sub_1401382e0
 *   0x14013c6c1 free (import)
 * structure: 17 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013c460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013c460 sub_14013c460 (632 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_14013c460(struct s_1401382e0_1 *a1, struct s_1401382e0_0 *a2, uint32_t a3)
{
    uint64_t v1, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31,
        v32, v33;
    uint32_t v2, v4, v7;
    void *v3, *v5, *v10, *v13, *v15, *v28, *v29, *v34;
    uint8_t v6, v12;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    sub_1401382e0(local_60, a1);
    v1 = local_50;
    if (v1 != 0) {
        v2 = a3 >> 6;
        v3 = (void *)local_48;
        v4 = a3 & 0x3f;
        if (v4 != 0) {
            v5 = v3 + (v1 << 3);
            v6 = 64 - v4;
            v7 = (uint32_t)v1 & 3;
            if (v1 - 1 > 2) {
                v8 = 0;
                v9 = v7 - v1;
                do {
                    v10 = v5 - 8;
                    v11 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = lshr64(v11, (uint8_t)v4) | v8;
                    v12 = v6 & 0x3f;
                    v13 = v5 - 16;
                    v14 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = lshr64(v14, (uint8_t)v4) | shl64(v11, v12);
                    v15 = v5 - 24;
                    v16 = *(uint64_u *)v15;
                    v5 = v5 - 32;
                    v17 = *(uint64_u *)v5;
                    *(uint64_u *)v15 = lshr64(v16, (uint8_t)v4) | shl64(v14, v12);
                    *(uint64_u *)v5 = lshr64(v17, (uint8_t)v4) | shl64(v16, v12);
                    v8 = shl64(v17, v12);
                    v9 = v9 + 4;
                } while (v9 != 0);
            } else {
                v8 = 0;
            }
            if (v7 != 0) {
                v18 = 0;
                do {
                    v19 = (uint64_t)v5 + (v18 << 3) - 8;
                    v20 = *(uint64_u *)v19;
                    *(uint64_u *)v19 = lshr64(v20, (uint8_t)v4) | v8;
                    v18 = v18 - 1;
                    v8 = v20 << (v6 & 0x3f);
                } while (-(uint64_t)v7 != v18);
            }
        }
        if (v2 != 0) {
            v21 = local_50;
            if (v21 != v2) {
                v22 = 0;
                do {
                    v23 = v22 << 3;
                    *(uint64_u *)(v3 + v23) = *(uint64_u *)(v3 + ((uint64_t)v2 << 3) + v23);
                    v22 = v22 + 1;
                    v24 = local_50;
                } while (v22 < v24 - v2);
                if (v22 >= v24) goto L_b17;
            } else {
                if (v21 == 0) goto L_b17;
                v22 = 0;
            }
            do {
                *(uint64_u *)(v3 + (v22 << 3)) = 0;
                v22 = v22 + 1;
            } while (v22 < local_50);
        }
    }
L_b17:
    sub_1401382e0(a2, local_60);
    v25 = local_58;
    v26 = local_50;
    v27 = v25 < v26 ? v25 : v26;
    v28 = (void *)local_48;
    if (v27 == 0) {
        free(v28) /* likely */;
        return a2;
    }
    v29 = v28 + (v27 << 3);
    v30 = v27 & 7;
    if (v30 == 0) {
        v31 = v27;
    } else {
        v32 = 0;
        do {
            v29 = v29 - 8;
            *(uint64_u *)v29 = 0;
            v32 = v32 + 1;
        } while (v30 != v32);
        v31 = v27 - v32;
    }
    if (v27 - 1 >= 7) {
        v33 = 0;
        do {
            v34 = v29 + (v33 << 3);
            *(uint64_u *)(v34 - 8) = 0;
            *(uint64_u *)(v34 - 16) = 0;
            *(uint64_u *)(v34 - 24) = 0;
            *(uint64_u *)(v34 - 32) = 0;
            *(uint64_u *)(v34 - 40) = 0;
            *(uint64_u *)(v34 - 48) = 0;
            *(uint64_u *)(v34 - 56) = 0;
            *(uint64_u *)(v34 - 64) = 0;
            v33 = v33 - 8;
        } while (-v31 != v33);
    }
    free(v28) /* likely */;
    return a2;
}
