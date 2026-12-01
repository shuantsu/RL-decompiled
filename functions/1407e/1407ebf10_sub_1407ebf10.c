/* sub_1407ebf10 @ 0x1407ebf10
 * 453 bytes, 31 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ebf31 sub_140516910
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407ebf10(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1407ebf10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebf10_0) == 76, "");

// 0x1407ebf10 sub_1407ebf10 (453 bytes)
// likely: the result (heuristic)
int32_t sub_1407ebf10(struct s_1407ebf10_0 *a1, uint16_t a2, void *a3)
{
    int32_t v1, v18, v23;
    uint64_t v2, v3, v5, v12, v15, v19, v22, v24;
    uint32_t v4, v6, v9, v10, v14, v17, v20, v21, v27;
    void *v7, *v8, *v11, *v13, *v16, *v25, *v26;

    sub_140516910(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (uint64_t)a1 + 56;
    v4 = *(uint32_u *)(((v2 == 0 ? v3 : 0) | v2) + ((((int64_t)v1 - 1) & (uint64_t)a2) << 2));
    if (v4 == -1) {
        v5 = v4;
        v6 = v4;
    } else {
        v7 = (void *)a1->f0x0_64;
        v5 = v4;
        for (;;) {
            v8 = v7 + (int64_t)(int32_t)v5 * 24;
            v9 = *(uint32_u *)(v8 + 16);
            if (*(uint16_u *)v8 == a2) {
                v6 = v9;
                break;
            }
            if (v9 == -1) {
                v5 = v9;
                v6 = v9;
                break;
            }
            v5 = v9;
        }
    }
    if ((uint32_t)v5 != -1) {
        v10 = 0;
        for (;;) {
            v11 = (void *)a1->f0x0_64;
            v12 = (int64_t)(int32_t)v5 * 24;
            v13 = v11 + v12;
            if (*(uint64_u *)(v13 + 8) == (uint64_t)a3) {
                v14 = a1->f0x48_32;
                if (v14 != 0) {
                    v15 = a1->f0x40_64;
                    v16 = (void *)(((v15 == 0 ? v3 : 0) | v15) + (((int32_t)(v14 - 1) & (int64_t)*(int32_u *)(v13 + 20)) << 2));
                    v17 = *(uint32_u *)v16;
                    v18 = v17;
                    while (v18 != -1) {
                        if ((uint32_t)v18 == (uint32_t)v5) {
                            *(uint32_u *)v16 = *(uint32_u *)(v13 + 16);
                            break;
                        }
                        v19 = v18;
                        v16 = v11 + ((v19 + ((v19 + 1) << 1)) << 3);
                        v20 = *(uint32_u *)v16;
                        v18 = v20;
                    }
                }
                if ((int32_t)a1->f0x34_32 < 1) {
                    v21 = 0xffffffff;
                } else {
                    v21 = a1->f0x30_32;
                }
                *(uint32_u *)(v12 + a1->f0x0_64) = v21;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                a1->f0x30_32 = v5;
                v22 = a1->f0x20_64;
                if ((int32_t)v5 > -1) {
                    v23 = v5;
                } else {
                    v23 = v5 + 31;
                }
                v24 = ((v22 == 0 ? (uint64_t)a1 + 16 : 0) | v22) + ((int64_t)(v23 >> 5) << 2);
                *(uint32_u *)v24 = *(uint32_u *)v24 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
                v10 = v10 + 1;
            }
            if (v6 == -1) {
                return v10;
            }
            v25 = (void *)a1->f0x0_64;
            v5 = v6;
            do {
                v26 = v25 + (int64_t)(int32_t)v5 * 24;
                v27 = *(uint32_u *)(v26 + 16);
                if (*(uint16_u *)v26 == a2) goto continue_1407ec0a1;
                v5 = v27;
            } while (v27 != -1);
            return v10;
        continue_1407ec0a1:
            if ((uint32_t)v5 == -1) {
                return v10;
            }
            v6 = v27;
        }
    }
    return 0;
}
