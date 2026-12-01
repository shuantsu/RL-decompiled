/* sub_140a6aed0 @ 0x140a6aed0
 * 921 bytes, 58 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6af39 sub_140324c10
 *   0x140a6b23d sub_140324820
 * structure: 36 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a6aed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6aed0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6aed0_1) == 25, "");

struct s_140a6aed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6aed0_0) == 12, "");

// 0x140a6aed0 sub_140a6aed0 (921 bytes)
// likely: the result (heuristic)
int32_t sub_140a6aed0(struct s_140a6aed0_0 *a1, struct s_140a6aed0_1 *a2)
{
    int32_t v1;
    bool v2;
    void *v3, *v10, *v11, *v12, *v13, *v26, *v28, *v29, *v32, *v33, *v34, *v35, *v36, *v39, *v40, *v44,
        *v45;
    uint32_t v4, v7, v8, v9, v16, v19, v20, v21;
    int64_t v5, v24;
    uint64_t v6, v25, v27, v30, v31, v37, v38, v41, v42, v43, v46, v47;
    float v14, v15, v17, v18, v22, v23;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    a2->f0x18_8 = 1;
    a2->f0x0_32 = 0x3f800000;
    a2->f0xc_32 = 0xbf800000;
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
            v15 = *(float_u *)v12;
            if (!(0.0f > v15 - v14 * -1.0f)) {
                v16 = 0;
                v17 = v14;
                v18 = v15;
            } else {
                *(uint32_u *)v11 = 2;
                v16 = 2;
                v17 = *(float_u *)v13;
                v18 = *(float_u *)v12;
            }
            if (v15 - v14 > 0.0f) {
                v19 = v16 | 1;
                *(uint32_u *)v11 = v19;
                v16 = v19;
                v17 = *(float_u *)v13;
                v18 = *(float_u *)v12;
            }
            v20 = v7 | v16;
            v21 = v16 & v8;
            if (v16 != 0) goto continue_b13;
            v22 = v18 - v17 * a2->f0xc_f32;
            if (!(0.0f > v18 - v17 * a2->f0x0_f32)) {
                v23 = v17;
            } else {
                a2->f0x0_f32 = v18 / v17;
                v18 = *(float_u *)v12;
                v23 = *(float_u *)v13;
            }
            if (!(v22 > 0.0f)) {
                v9 = 1;
            } else {
                a2->f0xc_f32 = v18 / v23;
                v9 = 1;
            }
        continue_b13:
            v5 = v5 + 1;
            v6 = v6 + 16;
            v7 = v20;
            v8 = v21;
        } while (v5 < v1);
        if (v20 == 0) {
            v4 = 1;
        } else if (v21 == 0) {
            if (v9 != 0) {
                if (v1 < 4) {
                    v24 = 0;
                } else {
                    v25 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
                    v24 = v25 << 2;
                    v26 = v3 + 8;
                    v27 = 0;
                    do {
                        v28 = (void *)a1->f0x0_64;
                        v29 = v26 - 8;
                        if ((*(uint8_t *)v29 & 2) != 0) {
                            v30 = v27 + (uint64_t)v28;
                            if (0.0f > *(float_u *)v30 - *(float_u *)(v30 + 12) * a2->f0x0_f32) {
                                a2->f0x0_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v29 & 1) != 0) {
                            v31 = v27 + (uint64_t)v28;
                            if (*(float_u *)v31 - *(float_u *)(v31 + 12) * a2->f0xc_f32 > 0.0f) {
                                a2->f0xc_32 = 0x3f800000;
                            }
                        }
                        v32 = (void *)a1->f0x0_64;
                        v33 = v26 - 4;
                        if ((*(uint8_t *)v33 & 2) != 0) {
                            v34 = v32 + v27;
                            if (0.0f > *(float_u *)(v34 + 16) - *(float_u *)(v34 + 28) * a2->f0x0_f32) {
                                a2->f0x0_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v33 & 1) != 0) {
                            v35 = v32 + v27;
                            if (*(float_u *)(v35 + 16) - *(float_u *)(v35 + 28) * a2->f0xc_f32 > 0.0f) {
                                a2->f0xc_32 = 0x3f800000;
                            }
                        }
                        v36 = (void *)a1->f0x0_64;
                        if ((*(uint8_t *)v26 & 2) != 0) {
                            v37 = v27 + (uint64_t)v36;
                            if (0.0f > *(float_u *)(v37 + 32) - *(float_u *)(v37 + 44) * a2->f0x0_f32) {
                                a2->f0x0_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v26 & 1) != 0) {
                            v38 = v27 + (uint64_t)v36;
                            if (*(float_u *)(v38 + 32) - *(float_u *)(v38 + 44) * a2->f0xc_f32 > 0.0f) {
                                a2->f0xc_32 = 0x3f800000;
                            }
                        }
                        v39 = (void *)a1->f0x0_64;
                        v40 = v26 + 4;
                        if ((*(uint8_t *)v40 & 2) != 0) {
                            v41 = v27 + (uint64_t)v39;
                            if (0.0f > *(float_u *)(v41 + 48) - *(float_u *)(v41 + 60) * a2->f0x0_f32) {
                                a2->f0x0_32 = 0xbf800000;
                            }
                        }
                        if ((*(uint8_t *)v40 & 1) == 0) goto continue_b45;
                        v42 = v27 + (uint64_t)v39;
                        if (*(float_u *)(v42 + 48) - *(float_u *)(v42 + 60) * a2->f0xc_f32 > 0.0f) {
                            a2->f0xc_32 = 0x3f800000;
                        }
                    continue_b45:
                        v26 = v26 + 16;
                        v27 = v27 + 64;
                        v25 = v25 - 1;
                    } while (v25 != 0);
                    if (v24 >= v1) {
                        v4 = 1;
                        goto L_b55;
                    }
                }
                v43 = v24 << 4;
                do {
                    v44 = (void *)a1->f0x0_64;
                    v45 = v3 + (v24 << 2);
                    if ((*(uint8_t *)v45 & 2) != 0) {
                        v46 = v43 + (uint64_t)v44;
                        if (0.0f > *(float_u *)v46 - *(float_u *)(v46 + 12) * a2->f0x0_f32) {
                            a2->f0x0_32 = 0xbf800000;
                        }
                    }
                    if ((*(uint8_t *)v45 & 1) == 0) goto continue_b54;
                    v47 = v43 + (uint64_t)v44;
                    if (*(float_u *)v47 - *(float_u *)(v47 + 12) * a2->f0xc_f32 > 0.0f) {
                        a2->f0xc_32 = 0x3f800000;
                    }
                continue_b54:
                    v24 = v24 + 1;
                    v43 = v43 + 16;
                } while (v24 < v1);
                v4 = 1;
            } else {
                a2->f0x0_32 = 0xbf800000;
                a2->f0xc_32 = 0x3f800000;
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
