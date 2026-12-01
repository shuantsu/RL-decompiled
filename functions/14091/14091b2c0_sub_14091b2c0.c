/* sub_14091b2c0 @ 0x14091b2c0
 * 1009 bytes, 45 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091b3b5 sub_1402d7bd0
 *   0x14091b3d8 sub_140324c10
 *   0x14091b498 sub_1402d7bd0
 *   0x14091b4bb sub_140324c10
 *   0x14091b565 sub_140324c10
 *   0x14091b576 sub_140702670
 *   0x14091b608 sub_140324c10
 *   0x14091b619 sub_140702670
 *   0x14091b675 sub_140324820
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14091b2c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14091a420_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14091b2c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b2c0_1) == 16, "");

struct s_14091b2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[36];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b2c0_0) == 708, "");

struct s_14091b2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[164];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091b2c0_32) == 204, "");

// 0x14091b2c0 sub_14091b2c0 (1009 bytes)
// likely: the result (heuristic)
int32_t sub_14091b2c0(struct s_14091b2c0_0 *a1, struct s_14091b2c0_1 *a2, float a3, uint32_t a4)
{
    struct s_14091b2c0_32 *v1;
    void *v2, *v10, *v17, *v19, *v26, *v33, *v40;
    uint32_t v3, v6, v34, v41;
    uint64_t v4, v9, v12, v13, v16, v21, v22, v25, v29, v30, v31, v35, v37, v38, v42;
    int32_t v5, v7, v8, v11, v15, v18, v20, v24, v27, v28, v32, v36, v39, v43;
    float v14, v23;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_98;
    uint8_t local_90[8];

    v1 = *(ptr_u *)a1->f0x130_64;
    local_b0 = (uint64_t)v1;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_b8 = 0;
    if ((int32_t)v1->f0x18_32 < 1) {
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v2 = NULL;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v4 + v1->f0x10_64;
            v10 = (void *)(v9 + 56);
            if (*(int32_u *)v10 >= 1) {
                v11 = 0;
                do {
                    v12 = (*(uint32_u *)v9 + v11) * v1->f0xc8_32 + v1->f0xc0_64;
                    v13 = *(uint64_u *)(v12 + 16);
                    v14 = *(float_u *)(v12 + 24) * a3 * 0.02f;
                    v15 = v5 + 1;
                    *(uint32_u *)local_90 = v15;
                    if (v15 <= (int32_t)v6) goto continue_b9;
                    v16 = sub_1402d7bd0((uint32_t)v15, v6, 12);
                    *(uint32_u *)&local_90[4] = v16;
                    if (v2 != NULL || (int32_t)v16 >= 1) {
                        v2 = (void *)sub_140324c10(v2, (uint32_t)(v16 * 3) << 2, 8) /* likely */;
                        local_98 = (uint64_t)v2;
                    }
                    v6 = v16;
                continue_b9:
                    v17 = v2 + (int64_t)v5 * 12;
                    *(float_u *)v17 = as_f32((uint32_t)v13) * a3 * 0.02f;
                    *(float_u *)(v17 + 4) = as_f32((uint32_t)(v13 >> 32)) * a3 * 0.02f;
                    *(float_u *)(v17 + 8) = v14;
                    v18 = v11 + 1;
                    v11 = v18;
                    v5 = v15;
                } while (v11 < *(int32_u *)v10);
                v5 = v15;
                v7 = v8;
            }
            v19 = (void *)(v9 + 60);
            if (*(int32_u *)v19 < 1) goto continue_b20;
            v20 = 0;
            do {
                v21 = (*(uint32_u *)v10 + v20 + *(uint32_u *)v9) * v1->f0xc8_32 + v1->f0xc0_64;
                v22 = *(uint64_u *)(v21 + 16);
                v23 = *(float_u *)(v21 + 24) * a3 * 0.02f;
                v24 = v5 + 1;
                *(uint32_u *)local_90 = v24;
                if (v24 <= (int32_t)v6) goto continue_b18;
                v25 = sub_1402d7bd0((uint32_t)v24, v6, 12);
                *(uint32_u *)&local_90[4] = v25;
                if (v2 != NULL || (int32_t)v25 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v25 * 3) << 2, 8) /* likely */;
                    local_98 = (uint64_t)v2;
                }
                v6 = v25;
            continue_b18:
                v26 = v2 + (int64_t)v5 * 12;
                *(float_u *)v26 = as_f32((uint32_t)v22) * a3 * 0.02f;
                *(float_u *)(v26 + 4) = as_f32((uint32_t)(v22 >> 32)) * a3 * 0.02f;
                *(float_u *)(v26 + 8) = v23;
                v27 = v20 + 1;
                v20 = v27;
                v5 = v24;
            } while (v20 < *(int32_u *)v19);
            v7 = v8;
            v5 = v24;
        continue_b20:
            v8 = v7 + 1;
            local_b8 = v8;
            v4 = v4 + 72;
            v7 = v8;
        } while (v7 < (int32_t)v1->f0x18_32);
        if (v5 == 0) {
            v3 = 0;
        } else {
            v28 = a1->f0x2b8_32;
            if (v28 == 0 || a4 != 0) {
                if ((int32_t)a2->f0x8_32 < (int32_t)a1->f0x288_32) {
                    a2->f0x8_32 = 0;
                    if (a2->f0xc_32 != 0) {
                        a2->f0xc_32 = 0;
                        v29 = a2->f0x0_64;
                        if (v29 != 0) {
                            a2->f0x0_64 = sub_140324c10(v29, 0, 8) /* likely */;
                        }
                    }
                    sub_140702670(a2, a1->f0x288_32);
                }
                if ((int32_t)a1->f0x288_32 >= 1) {
                    v30 = 0;
                    v31 = 0;
                    v32 = 0;
                    do {
                        v33 = v2 + (int64_t)*(int32_u *)(a1->f0x280_64 + v30) * 12;
                        v34 = *(uint32_u *)(v33 + 8);
                        v35 = a2->f0x0_64 + v31;
                        *(uint64_u *)v35 = *(uint64_u *)v33;
                        *(uint32_u *)(v35 + 8) = v34;
                        v36 = v32 + 1;
                        v30 = v30 + 4;
                        v31 = v31 + 12;
                        v32 = v36;
                    } while (v32 < (int32_t)a1->f0x288_32);
                }
            } else {
                if ((int32_t)a2->f0x8_32 < v28) {
                    a2->f0x8_32 = 0;
                    if (a2->f0xc_32 != 0) {
                        a2->f0xc_32 = 0;
                        v37 = a2->f0x0_64;
                        if (v37 != 0) {
                            a2->f0x0_64 = sub_140324c10(v37, 0, 8) /* likely */;
                        }
                    }
                    sub_140702670(a2, a1->f0x2c0_32);
                }
                if ((int32_t)a1->f0x2b8_32 >= 1) {
                    v38 = 0;
                    v39 = 0;
                    do {
                        v40 = v2 + (int64_t)*(int32_u *)(a1->f0x280_64 + v38) * 12;
                        v41 = *(uint32_u *)(v40 + 8);
                        v42 = a2->f0x0_64 + (int64_t)*(int32_u *)(a1->f0x2b0_64 + v38) * 12;
                        *(uint64_u *)v42 = *(uint64_u *)v40;
                        *(uint32_u *)(v42 + 8) = v41;
                        v43 = v39 + 1;
                        v38 = v38 + 4;
                        v39 = v43;
                    } while (v39 < (int32_t)a1->f0x2b8_32);
                }
            }
            v3 = 1;
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return v3;
}
