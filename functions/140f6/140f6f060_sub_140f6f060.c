/* sub_140f6f060 @ 0x140f6f060
 * 646 bytes, 24 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6f26f (indirect)
 *   0x140f6f289 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f6f060(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f6f060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f6f060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f060_1) == 12, "");

struct s_140f6f060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* pointer */
    uint64_t f0x400_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f060_0) == 1032, "");

struct s_140f6f060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6f060_32) == 8, "");

// 0x140f6f060 sub_140f6f060 (646 bytes)
// likely: that there is no result (heuristic)
void sub_140f6f060(struct s_140f6f060_0 *a1, struct s_140f6f060_1 *a2, float a3)
{
    uint64_t v1, v3, v6, v11;
    int32_t v2, v4, v29;
    void *v5, *v8, *v16, *v27, *v28;
    uint128_t v7;
    int64_t v9;
    float v10, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint8_t v14;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2->f0x0_64 + v1;
        v4 = *(uint32_u *)(v3 + 16);
        if (v4 != 0) {
            if (v4 >= 2) {
                v5 = *(ptr_u *)(v3 + 8);
                if (!(*(float_u *)v5 >= a3)) {
                    v6 = (int64_t)v4 * 28 + (uint64_t)v5;
                    if (a3 >= *(float_u *)(v6 - 28)) {
                        v7 = *(uint32_u *)(v6 - 24);
                        goto continue_b21;
                    }
                    v8 = v5 + 28;
                    v9 = 1;
                    for (;;) {
                        v10 = *(float_u *)v8;
                        if (v10 > a3) break;
                        v9 = v9 + 1;
                        if (v9 >= v4) {
                            v7 = *(uint32_u *)(v6 - 24);
                            goto continue_b21;
                        }
                        v8 = v8 + 28;
                    }
                    v11 = v9 * 28 + (uint64_t)v5;
                    v12 = *(float_u *)(v11 - 28);
                    v13 = v10 - v12;
                    if (v13 > 0.0f) {
                        v14 = *(uint8_t *)(v11 - 4);
                        if (v14 != 2) {
                            v15 = (a3 - v12) / v13;
                            if (v14 == 0) {
                                v16 = (void *)(v11 - 24);
                                v7 = (uint128_t)as_u32((*(float_u *)(v11 + 4) - *(float_u *)v16) * v15 + *(float_u *)v16);
                                goto continue_b21;
                            }
                            v17 = *(float_u *)(v11 - 16);
                            v18 = v15 * v15;
                            v19 = v18 * v15;
                            v20 = v18 * 3.0f;
                            v21 = v19 + v19;
                            v22 = *(float_u *)(v11 + 8);
                            v23 = (v19 - v18) * *(float_u *)(v11 + 16);
                            v24 = (v19 - (v18 + v18) + v15) * *(float_u *)(v11 - 8);
                            v25 = (v20 - v21) * *(float_u *)(v11 + 4);
                            v26 = (v21 - v20 + 1.0f) * *(float_u *)(v11 - 24);
                            if (*(uint8_t *)(v3 + 24) != 2) {
                                v7 = (uint128_t)as_u32(v17 * v13 * v24 + v26 + v25 + v22 * v13 * v23);
                                goto continue_b21;
                            }
                            v7 = (uint128_t)as_u32(v17 * v24 + v26 + v25 + v22 * v23);
                            goto continue_b21;
                        }
                    }
                    v7 = *(uint32_u *)(v11 - 24);
                    goto continue_b21;
                }
            }
            v7 = *(uint32_u *)(*(uint64_u *)(v3 + 8) + 4);
        } else {
            v7 = 0;
        }
    continue_b21:
        v27 = (void *)a1->f0x3f8_64;
        VCALL(v27, 129)(v27, *(uint64_u *)v3, v7) /* likely */;
        v28 = (void *)a1->f0x400_64;
        VCALL(v28, 129)(v28, *(uint64_u *)(v1 + a2->f0x0_64), v7) /* likely */;
        v29 = v2 + 1;
        v1 = v1 + 32;
        v2 = v29;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
