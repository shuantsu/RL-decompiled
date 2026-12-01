/* sub_140a6ab10 @ 0x140a6ab10
 * 945 bytes, 58 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6ab7b sub_140324c10
 *   0x140a6ae95 sub_140324820
 * structure: 36 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a6ab10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6ab10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ab10_1) == 25, "");

struct s_140a6ab10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ab10_0) == 12, "");

// 0x140a6ab10 sub_140a6ab10 (945 bytes)
// likely: the result (heuristic)
int32_t sub_140a6ab10(struct s_140a6ab10_0 *a1, struct s_140a6ab10_1 *a2)
{
    int32_t v1;
    bool v2;
    void *v3, *v10, *v11, *v12, *v13, *v15, *v27, *v29, *v30, *v33, *v34, *v35, *v36, *v37, *v40, *v41,
        *v45, *v46;
    uint32_t v4, v7, v8, v9, v17, v20, v21, v22;
    int64_t v5, v25;
    uint64_t v6, v26, v28, v31, v32, v38, v39, v42, v43, v44, v47, v48;
    float v14, v16, v18, v19, v23, v24;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    a2->f0x18_8 = 1;
    a2->f0x4_32 = 0x3f800000;
    a2->f0x10_32 = 0xbf800000;
    v1 = a1->f0x8_32;
    local_38 = 0;
    local_30 = v1;
    local_2c = v1;
    v2 = v1 < 1;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
    }
    if (v2) {
        v4 = 1;
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0xffffffff;
        v9 = 0;
        do {
            v10 = (void *)a1->f0x0_64;
            v11 = v3 + (v5 << 2);
            *(uint32_u *)v11 = 0;
            v12 = v10 + v6;
            v13 = v12 + 12;
            v14 = *(float_u *)v13;
            v15 = v12 + 4;
            v16 = *(float_u *)v15;
            if (!(0.0f > v16 - v14 * -1.0f)) {
                v17 = 0;
                v18 = v14;
                v19 = v16;
            } else {
                *(uint32_u *)v11 = 2;
                v17 = 2;
                v18 = *(float_u *)v13;
                v19 = *(float_u *)v15;
            }
            if (v16 - v14 > 0.0f) {
                v20 = v17 | 1;
                *(uint32_u *)v11 = v20;
                v17 = v20;
                v18 = *(float_u *)v13;
                v19 = *(float_u *)v15;
            }
            v21 = v7 | v17;
            v22 = v17 & v8;
            if (v17 != 0) goto continue_b13;
            v23 = v19 - v18 * a2->f0x10_f32;
            if (!(0.0f > v19 - v18 * a2->f0x4_f32)) {
                v24 = v18;
            } else {
                a2->f0x4_f32 = v19 / v18;
                v19 = *(float_u *)v15;
                v24 = *(float_u *)v13;
            }
            if (!(v23 > 0.0f)) {
                v9 = 1;
            } else {
                a2->f0x10_f32 = v19 / v24;
                v9 = 1;
            }
        continue_b13:
            v5 = v5 + 1;
            v6 = v6 + 16;
            v7 = v21;
            v8 = v22;
        } while (v5 < v1);
        if (v21 == 0) {
            v4 = 1;
        } else if (v22 == 0) {
            if (v9 != 0) {
                if (v1 < 4) {
                    v25 = 0;
                } else {
                    v26 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
                    v25 = v26 << 2;
                    v27 = v3 + 8;
                    v28 = 0;
                    do {
                        v29 = (void *)a1->f0x0_64;
                        v30 = v27 - 8;
                        if ((*(uint8_t *)v30 & 2) != 0) {
                            v31 = v28 + (uint64_t)v29;
                            if (0.0f > *(float_u *)(v31 + 4) - *(float_u *)(v31 + 12) * a2->f0x4_f32) {
                                a2->f0x4_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v30 & 1) != 0) {
                            v32 = v28 + (uint64_t)v29;
                            if (*(float_u *)(v32 + 4) - *(float_u *)(v32 + 12) * a2->f0x10_f32 > 0.0f) {
                                a2->f0x10_32 = 0x3f800000;
                            }
                        }
                        v33 = (void *)a1->f0x0_64;
                        v34 = v27 - 4;
                        if ((*(uint8_t *)v34 & 2) != 0) {
                            v35 = v33 + v28;
                            if (0.0f > *(float_u *)(v35 + 20) - *(float_u *)(v35 + 28) * a2->f0x4_f32) {
                                a2->f0x4_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v34 & 1) != 0) {
                            v36 = v33 + v28;
                            if (*(float_u *)(v36 + 20) - *(float_u *)(v36 + 28) * a2->f0x10_f32 > 0.0f) {
                                a2->f0x10_32 = 0x3f800000;
                            }
                        }
                        v37 = (void *)a1->f0x0_64;
                        if ((*(uint8_t *)v27 & 2) != 0) {
                            v38 = v28 + (uint64_t)v37;
                            if (0.0f > *(float_u *)(v38 + 36) - *(float_u *)(v38 + 44) * a2->f0x4_f32) {
                                a2->f0x4_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v27 & 1) != 0) {
                            v39 = v28 + (uint64_t)v37;
                            if (*(float_u *)(v39 + 36) - *(float_u *)(v39 + 44) * a2->f0x10_f32 > 0.0f) {
                                a2->f0x10_32 = 0x3f800000;
                            }
                        }
                        v40 = (void *)a1->f0x0_64;
                        v41 = v27 + 4;
                        if ((*(uint8_t *)v41 & 2) != 0) {
                            v42 = v28 + (uint64_t)v40;
                            if (0.0f > *(float_u *)(v42 + 52) - *(float_u *)(v42 + 60) * a2->f0x4_f32) {
                                a2->f0x4_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v41 & 1) == 0) goto continue_b45;
                        v43 = v28 + (uint64_t)v40;
                        if (*(float_u *)(v43 + 52) - *(float_u *)(v43 + 60) * a2->f0x10_f32 > 0.0f) {
                            a2->f0x10_32 = 0x3f800000;
                        }
                    continue_b45:
                        v27 = v27 + 16;
                        v28 = v28 + 64;
                        v26 = v26 - 1;
                    } while (v26 != 0);
                    if (v25 >= v1) {
                        v4 = 1;
                        goto L_b55;
                    }
                }
                v44 = v25 << 4;
                do {
                    v45 = (void *)a1->f0x0_64;
                    v46 = v3 + (v25 << 2);
                    if ((*(uint8_t *)v46 & 2) != 0) {
                        v47 = v44 + (uint64_t)v45;
                        if (0.0f > *(float_u *)(v47 + 4) - *(float_u *)(v47 + 12) * a2->f0x4_f32) {
                            a2->f0x4_32 = 0xbf800000;
                        }
                    }
                    if ((*(uint8_t *)v46 & 1) == 0) goto continue_b54;
                    v48 = v44 + (uint64_t)v45;
                    if (*(float_u *)(v48 + 4) - *(float_u *)(v48 + 12) * a2->f0x10_f32 > 0.0f) {
                        a2->f0x10_32 = 0x3f800000;
                    }
                continue_b54:
                    v25 = v25 + 1;
                    v44 = v44 + 16;
                } while (v25 < v1);
                v4 = 1;
            } else {
                a2->f0x4_32 = 0xbf800000;
                a2->f0x10_32 = 0x3f800000;
                v4 = 1;
            }
        } else {
            v4 = 0;
        }
    }
L_b55:
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v4;
}
