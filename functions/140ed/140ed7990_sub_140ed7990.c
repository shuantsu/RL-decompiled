/* sub_140ed7990 @ 0x140ed7990
 * 477 bytes, 24 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed79ad sub_1406de810
 *   0x140ed79eb sub_140492d60
 *   0x140ed7af0 sub_14036e700
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ed7990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed7990_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ed7990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[20];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed7990_0) == 444, "");

struct s_140ed7990_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed7990_32) == 12, "");

// 0x140ed7990 sub_140ed7990 (477 bytes)
// likely: that there is no result (heuristic)
void sub_140ed7990(struct s_140ed7990_0 *a1)
{
    void *v1, *v2, *v11, *v13;
    uint32_t v3, v7, v10, v14, v15;
    struct s_140ed7990_32 *v4;
    int32_t v5, v6, v8, v12, v17, v20;
    uint64_t v9, v16, v18, v19, v21, v22;
    uint32_t local_28;
    uint64_t local_20;

    sub_1406de810((void *)a1 + 368, 0);
    v1 = (void *)a1->f0x160_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x168_32 << 2);
    if (v1 == v2) {
        return;
    }
    do {
        v3 = *(uint32_u *)v1;
        sub_140492d60((void *)a1 + 368, &local_28);
        v4 = (struct s_140ed7990_32 *)local_20;
        if (v4 != NULL) {
            v4->f0x0_32 = v3;
            v4->f0x4_32 = 0xffffffff;
        }
        v5 = local_28;
        v6 = v4->f0x0_32;
        if (a1->f0x178_32 - a1->f0x1a4_32 == 1) {
            v7 = v5;
        } else {
            v8 = a1->f0x1b8_32;
            if (v8 == 0) {
                v7 = v5;
            } else {
                v9 = a1->f0x1b0_64;
                v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)a1 + 424 : 0) | v9) + ((((int64_t)v8 - 1) & v6) << 2));
                if (v10 == -1) {
                    v7 = v5;
                } else {
                    v11 = (void *)a1->f0x170_64;
                    v12 = v10;
                    for (;;) {
                        v13 = v11 + (int64_t)v12 * 12;
                        if (*(uint32_u *)v13 == (uint32_t)v6) break;
                        v14 = *(uint32_u *)(v13 + 4);
                        if (v14 == -1) {
                            v7 = v5;
                            goto L_b19;
                        }
                        v12 = v14;
                    }
                    if (v12 == -1) {
                        v7 = v5;
                    } else {
                        *(uint32_u *)v13 = v6;
                        if ((int32_t)a1->f0x1a4_32 < 1) {
                            v15 = 0xffffffff;
                        } else {
                            v15 = a1->f0x1a0_32;
                        }
                        *(uint32_u *)(a1->f0x170_64 + (int64_t)v5 * 12) = v15;
                        a1->f0x1a4_32 = a1->f0x1a4_32 + 1;
                        a1->f0x1a0_32 = v5;
                        v16 = a1->f0x190_64;
                        if (v5 > -1) {
                            v17 = v5;
                        } else {
                            v17 = v5 + 31;
                        }
                        v18 = ((v16 == 0 ? (uint64_t)a1 + 384 : 0) | v16) + ((int64_t)(v17 >> 5) << 2);
                        *(uint32_u *)v18 = *(uint32_u *)v18 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
                        v7 = v12;
                    }
                    if (v12 != -1) goto continue_b21;
                }
            }
        }
    L_b19:
        if ((uint32_t)sub_14036e700((void *)a1 + 368, a1->f0x178_32 - a1->f0x1a4_32, 0) == 0) {
            v19 = (uint64_t)a1 + 424;
            v20 = (a1->f0x1b8_32 - 1) & v6;
            v4->f0x8_32 = v20;
            v21 = a1->f0x1b0_64;
            v4->f0x4_32 = *(uint32_u *)(((v21 == 0 ? v19 : 0) | v21) + ((((int64_t)(int32_t)a1->f0x1b8_32 - 1) & v20) << 2));
            v22 = a1->f0x1b0_64;
            *(uint32_u *)(((v22 == 0 ? v19 : 0) | v22) + ((((int64_t)(int32_t)a1->f0x1b8_32 - 1) & v20) << 2)) = v7;
        }
    continue_b21:
        v1 = v1 + 4;
    } while (v1 != v2);
    return;
}
