/* sub_140b64040 @ 0x140b64040
 * 705 bytes, 61 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b640be sub_1402d4070
 *   0x140b64190 sub_140324820
 *   0x140b641ef sub_140324820
 *   0x140b6423a sub_140324820
 *   0x140b64288 sub_140324820
 *   0x140b642d4 sub_140324820
 *   0x140b642f1 sub_140324820
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b64040(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b64040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b64040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b64040_1) == 66, "");

struct s_140b64040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b64040_0) == 156, "");

struct s_140b64040_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b64040_32) == 9, "");

// 0x140b64040 sub_140b64040 (705 bytes)
// likely: the result (heuristic)
int32_t sub_140b64040(struct s_140b64040_0 *a1, struct s_140b64040_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v8, v16, v17, v19, v20, v21, v22, v23, v26, v27, v30, v32;
    int32_t v2, v11, v13, v31;
    void *v3, *v4, *v9, *v10;
    uint8_t v5, v15;
    uint32_t v7, v18, v24, v28;
    struct s_140b64040_32 *v12;
    int64_t v14;
    double v25;
    float v29;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    if ((int32_t)a1->f0x98_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x90_64;
            v4 = v3 + v1;
            v5 = *(uint8_t *)(v4 + 64);
            if (v5 != a2->f0x40_8 || *(uint8_t *)(v4 + 65) != a2->f0x41_8) goto continue_b27;
            if (v5 == 2 || v5 == 3) {
                if (*(uint64_u *)v4 == 0 || a2->f0x0_64 == 0) {
                    v6 = *(uint64_u *)(v4 + 8);
                    if (v6 == 0) {
                        v7 = *(uint64_u *)v4 == a2->f0x0_64;
                    } else {
                        v8 = a2->f0x8_64;
                        if (v8 == 0) {
                            v7 = *(uint64_u *)v4 == a2->f0x0_64;
                        } else if (v6 != v8 || *(uint64_u *)(v4 + 16) != a2->f0x10_64) {
                            v7 = 0;
                        } else {
                            v7 = 1;
                        }
                    }
                } else {
                    v7 = *(uint64_u *)v4 == a2->f0x0_64;
                }
            } else if (v5 != 11) {
                v7 = *(uint64_u *)v4 == a2->f0x0_64;
            } else {
                v7 = (uint32_t)sub_1402d4070(v3 + 48 + v1, (void *)a2 + 48);
            }
            if (v7 == 0) goto continue_b27;
            v9 = (void *)a1->f0x90_64;
            v10 = v9 + v1;
            v11 = *(uint32_u *)(v10 + 112);
            if (v11 < 1) goto continue_b27;
            v12 = *(ptr_u *)(v10 + 104);
            v13 = 0;
            v14 = 0;
            do {
                if (v12->f0x0_32 != a3) goto continue_140b6415e;
                v15 = v12->f0x8_8;
                if (v15 == 0) {
                    a2->f0x38_64 = 0;
                    v16 = a2->f0x30_64;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return 1;
                }
                if (v15 == 1) {
                    v17 = *(uint64_u *)(v9 + (int64_t)v2 * 136 + 104) + (int64_t)v13 * 24;
                    if (*(uint8_t *)(v17 + 8) != 1) {
                        v18 = 0;
                    } else {
                        v18 = *(uint32_u *)(v17 + 12);
                    }
                    a2->f0x38_64 = 0;
                    v19 = a2->f0x30_64;
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return (uint32_t)(v18 == 0);
                }
                if (v15 == 2) {
                    v20 = *(uint64_u *)(v9 + (int64_t)v2 * 136 + 104) + (int64_t)v13 * 24;
                    if (*(uint8_t *)(v20 + 8) != 2) {
                        v21 = 0;
                    } else {
                        v21 = *(uint64_u *)(v20 + 12);
                    }
                    a2->f0x38_64 = 0;
                    v22 = a2->f0x30_64;
                    if (v22 != 0) {
                        sub_140324820(v22) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return (uint32_t)(v21 == 0);
                }
                if (v15 == 3) {
                    v23 = *(uint64_u *)(v9 + (int64_t)v2 * 136 + 104) + (int64_t)v13 * 24;
                    if (*(uint8_t *)(v23 + 8) != 3) {
                        v24 = 1;
                    } else {
                        v25 = *(double_u *)(v23 + 12);
                        if (f64_unordered(v25, 0.0) || f64_lessgreater(v25, 0.0)) {
                            v24 = 0;
                        } else {
                            v24 = 1;
                        }
                    }
                    a2->f0x38_64 = 0;
                    v26 = a2->f0x30_64;
                    if (v26 != 0) {
                        sub_140324820(v26) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return v24;
                }
                if (v15 != 5) goto continue_140b6415e;
                v27 = *(uint64_u *)(v9 + (int64_t)v2 * 136 + 104) + (int64_t)v13 * 24;
                if (*(uint8_t *)(v27 + 8) != 5) {
                    v28 = 1;
                } else {
                    v29 = *(float_u *)(v27 + 12);
                    if (f32_unordered(v29, 0.0f) || f32_lessgreater(v29, 0.0f)) {
                        v28 = 0;
                    } else {
                        v28 = 1;
                    }
                }
                a2->f0x38_64 = 0;
                v30 = a2->f0x30_64;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                    a2->f0x30_64 = 0;
                }
                return v28;
            continue_140b6415e:
                v14 = v14 + 1;
                v12 = (void *)v12 + 24;
                v13 = v13 + 1;
            } while (v14 < v11);
        continue_b27:
            v31 = v2 + 1;
            v1 = v1 + 136;
            v2 = v31;
        } while (v2 < (int32_t)a1->f0x98_32);
    }
    a2->f0x38_64 = 0;
    v32 = a2->f0x30_64;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
