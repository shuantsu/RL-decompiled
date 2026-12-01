/* sub_1410063b0 @ 0x1410063b0
 * 488 bytes, 35 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410064f9 sub_140fbc1b0
 *   0x141006523 memmove (import)
 *   0x14100653b sub_140fbc1b0
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410063b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1410063b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410063b0_0) == 19, "");

struct s_1410063b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410063b0_32) == 788, "");

struct s_1410063b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410063b0_33) == 788, "");

// 0x1410063b0 sub_1410063b0 (488 bytes)
// likely: that there is no result (heuristic)
void sub_1410063b0(struct s_1410063b0_0 *a1)
{
    int32_t v1, v8, v12, v13;
    void *v2, *v10, *v27, *v33;
    int64_t v3;
    struct s_1410063b0_32 *v4;
    uint32_t v5, v7, v16, v24, v25, v26, v28, v29, v30;
    uint64_t v6, v9, v11, v15, v31, v32;
    struct s_1410063b0_33 *v14;
    bool v17, v18, v20, v21, v22, v23;
    uint8_t v19;
    uint64_t local_48;
    uint64_t local_38;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    a1->f0x8_32 = 0;
    if (v1 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        v5 = a1->f0x8_32;
        v6 = v4->f0x308_64;
        v7 = v4->f0x310_32;
        local_48 = v6;
        if (v5 == 0) {
            v8 = 0;
            v9 = a1->f0x0_64;
            v10 = (void *)(v9 + ((int64_t)v8 << 3));
        } else {
            v9 = a1->f0x0_64;
            v11 = v5;
            v12 = 0;
            for (;;) {
                v13 = ((uint32_t)v11 >> 1) + v12;
                v10 = (void *)(v9 + ((int64_t)v13 << 3));
                v14 = *(ptr_u *)v10;
                v15 = v14->f0x308_64;
                v16 = v14->f0x310_32;
                local_38 = v15;
                v17 = f32_lessgreater(as_f32((uint32_t)v15), as_f32((uint32_t)v6));
                if (v17) {
                    v18 = !(as_f32((uint32_t)v15) > as_f32((uint32_t)v6));
                    v19 = !v18;
                } else {
                    if ((uint32_t)(v15 >> 32) == (uint32_t)(v6 >> 32) && v16 == v7) break;
                    if (v17) {
                        v20 = !(as_f32((uint32_t)v15) > as_f32((uint32_t)v6));
                    } else {
                        if (a1->f0x12_8 != 0) {
                            if (v16 != v7) {
                                v21 = v16 < v7;
                            } else {
                                v21 = (uint32_t)(v15 >> 32) < (uint32_t)(v6 >> 32);
                                v15 = v15 >> 32;
                            }
                            v19 = v21;
                            goto continue_b17;
                        }
                        if (v16 == v7) {
                            v22 = (uint32_t)(v15 >> 32) <= (uint32_t)(v6 >> 32);
                            v19 = !v22;
                            goto continue_b17;
                        }
                        v20 = v16 <= v7;
                    }
                    v19 = !v20;
                }
            continue_b17:
                v23 = v19 == 0;
                v12 = v23 ? v12 : v13 + 1;
                v24 = (v23 ? (uint32_t)v11 : (uint32_t)(v11 - 1)) >> 1;
                if (v24 == 0) {
                    v9 = a1->f0x0_64;
                    v10 = (void *)(v9 + ((int64_t)v12 << 3));
                    break;
                }
                v11 = v24;
            }
        }
        v25 = a1->f0x8_32;
        v26 = a1->f0xc_32;
        if (v10 == NULL) {
            if (v25 >= v26) {
                if ((uint8_t)sub_140fbc1b0(a1) == 0) {
                    v27 = NULL;
                    goto continue_b31;
                }
            }
            if (v25 >= a1->f0xc_32) {
                v27 = NULL;
            } else {
                v28 = a1->f0x8_32;
                a1->f0x8_32 = v28 + 1;
                v27 = (void *)(a1->f0x0_64 + ((uint64_t)v28 << 3));
            }
        } else {
            if (v25 >= v26) {
                if ((uint8_t)sub_140fbc1b0(a1) == 0) {
                    v27 = NULL;
                    goto continue_b31;
                }
            }
            if (v25 >= a1->f0xc_32) {
                v27 = NULL;
            } else {
                v29 = a1->f0x8_32;
                v30 = (uint32_t)(((uint64_t)v10 - v9) >> 3);
                v31 = (uint64_t)v30 << 3;
                v32 = a1->f0x0_64 + v31;
                if (v30 < v29) {
                    memmove(v32 + 8, v32, (v29 - v30) << 3) /* likely */;
                }
                v33 = (void *)a1->f0x0_64;
                a1->f0x8_32 = a1->f0x8_32 + 1;
                v27 = v33 + v31;
            }
        }
    continue_b31:
        v3 = v3 + 1;
        *(ptr_u *)v27 = v4;
    } while (v3 < v1);
    return;
}
