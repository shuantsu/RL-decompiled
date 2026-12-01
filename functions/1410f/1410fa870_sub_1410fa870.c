/* sub_1410fa870 @ 0x1410fa870
 * 1073 bytes, 62 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fa960 sub_1410fae10
 *   0x1410fa971 log10f (import)
 *   0x1410faabf sub_1410facb0
 *   0x1410faac7 log10f (import)
 *   0x1410fabb8 sub_1410fae10
 *   0x1410fac64 sub_1410facb0
 * structure: 28 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410fa870(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fa870_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa870_3) == 28, "");

struct s_1410fa870_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fa870_32) == 20, "");

// 0x1410fa870 sub_1410fa870 (1073 bytes)
// likely: the result (heuristic)
float sub_1410fa870(uint32_t a1, void *a2, uint64_t a3, struct s_1410fa870_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v9, v17, v25, v27, v29, v33, v39, v41, v42, v46;
    void *v2, *v3, *v4, *v7, *v16, *v26, *v30, *v40, *v43;
    uint32_t v5, v12, v13, v14, v15, v19, v20, v22, v23, v34, v37, v38, v47, v50, v51;
    float v6, v8, v24, v28, v49;
    struct s_1410fa870_32 *v10, *v18, *v31, *v44;
    uint8_t v11, v32, v45;
    uint128_t v21, v36, v48;
    uint16_t v35;

    v1 = a7;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = (void *)a5;
    *(uint32_u *)v3 = 17;
    v5 = a4->f0x18_32;
    if (v4 == NULL) {
        if (v5 != 0) {
            if (a1 == 0) {
                v6 = 0.0f;
                return f32_sqrt(v6);
            }
            v7 = v2;
            v8 = 0.0f;
            v9 = a1;
            do {
                v10 = *(ptr_u *)a2;
                v11 = v10->f0x8_8;
                if (v11 != 0) {
                    v12 = 0;
                    do {
                        if (v12 == 0 || (v10->f0x8_32 & 0xf00) != 512) {
                            v8 = v8 + as_f32((uint32_t)sub_1410facb0(v10->f0x0_64 + ((v10->f0x10_16 * (uint64_t)v12) << 2), *(uint32_u *)v7, *(uint32_u *)(v7 + (v1 - (uint64_t)v2)), v10->f0x12_16));
                        }
                        v13 = v12 + 1;
                        v12 = v13;
                    } while (v12 < v11);
                }
                v14 = v10->f0xc_32;
                if (v14 != 17) {
                    *(uint32_u *)v3 = v14;
                }
                a2 = a2 + 8;
                v7 = v7 + 4;
                v9 = v9 - 1;
            } while (v9 != 0);
            v6 = v8;
            v15 = as_u32(f32_sqrt(v6));
        } else if (a1 == 0) {
            v15 = 0;
        } else {
            v16 = v2;
            v15 = 0;
            v17 = a1;
            do {
                v18 = *(ptr_u *)a2;
                v19 = v18->f0x8_32;
                if ((uint8_t)v19 != 0) {
                    v20 = 0;
                    do {
                        if (v20 == 0 || (v19 & 0xf00) != 512) {
                            v21 = sub_1410fae10(v18->f0x0_64 + ((v18->f0x10_16 * (uint64_t)v20) << 2), *(uint32_u *)v16, *(uint32_u *)(v16 + (v1 - (uint64_t)v2)), v18->f0x12_16);
                            v15 = as_u32(f32_max_x86(as_f32((uint32_t)v21), as_f32(v15)));
                        }
                        v22 = v20 + 1;
                        v20 = v22;
                    } while (v20 < (uint8_t)v19);
                }
                v23 = v18->f0xc_32;
                if (v23 != 17) {
                    *(uint32_u *)v3 = v23;
                }
                a2 = a2 + 8;
                v16 = v16 + 4;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
    } else if (v5 != 0) {
        if (a1 == 0) {
            v24 = 0.0f;
            return f32_sqrt(v24);
        }
        v25 = a1;
        v26 = v2;
        v27 = 0;
        v28 = 0.0f;
        v29 = v25;
        v30 = a2;
        for (;;) {
            v31 = *(ptr_u *)a2;
            v32 = v31->f0x8_8;
            if (v32 == 0) {
                v29 = v25;
            } else {
                v33 = 0;
                v34 = 0;
                do {
                    v35 = v31->f0x12_16;
                    v36 = sub_1410facb0(v31->f0x0_64 + ((v31->f0x10_16 * v33) << 2), *(uint32_u *)v26, *(uint32_u *)(v26 + (v1 - (uint64_t)v2)), v35);
                    *(float_u *)(v4 + (v27 << 2)) = as_f32((uint32_t)log10f(__noarg, __noarg, __noarg, v35) /* likely */) * 10.0f;
                    v27 = (uint32_t)v27 + 1;
                    if (v34 == 0 || (v31->f0x8_32 & 0xf00) != 512) {
                        v28 = v28 + as_f32((uint32_t)v36);
                    }
                    v37 = v34 + 1;
                    v33 = v33 + 1;
                    v34 = v37;
                } while (v34 < v32);
                a2 = v30;
            }
            v38 = v31->f0xc_32;
            if (v38 != 17) {
                *(uint32_u *)v3 = v38;
            }
            a2 = a2 + 8;
            v25 = v29 - 1;
            if (v29 != 1) {
                v26 = v26 + 4;
                v29 = v25;
                v30 = a2;
            } else {
                v24 = v28;
                break;
            }
        }
        v15 = as_u32(f32_sqrt(v24));
    } else if (a1 == 0) {
        v15 = 0;
    } else {
        v39 = a1;
        v40 = v2;
        v41 = 0;
        v15 = 0;
        v42 = v39;
        v43 = a2;
        for (;;) {
            v44 = *(ptr_u *)a2;
            v45 = v44->f0x8_8;
            if (v45 == 0) {
                v42 = v39;
            } else {
                v46 = 0;
                v47 = 0;
                do {
                    v48 = sub_1410fae10(v44->f0x0_64 + ((v44->f0x10_16 * v46) << 2), *(uint32_u *)v40, *(uint32_u *)(v40 + (v1 - (uint64_t)v2)), v44->f0x12_16);
                    if (!(as_f32((uint32_t)v48) > 0.0f)) {
                        v49 = -200.0f;
                    } else {
                        v49 = as_f32((uint32_t)log10f() /* likely */) * 20.0f;
                    }
                    *(float_u *)(v4 + ((uint64_t)(uint32_t)v41 << 2)) = v49;
                    if (v47 == 0 || (v44->f0x8_32 & 0xf00) != 512) {
                        v15 = as_u32(f32_max_x86(as_f32((uint32_t)v48), as_f32(v15)));
                    }
                    v50 = v47 + 1;
                    v41 = (uint32_t)(v41 + 1);
                    v46 = v46 + 1;
                    v47 = v50;
                } while (v47 < v45);
                a2 = v43;
            }
            v51 = v44->f0xc_32;
            if (v51 != 17) {
                *(uint32_u *)v3 = v51;
            }
            a2 = a2 + 8;
            v39 = v42 - 1;
            if (v42 != 1) {
                v40 = v40 + 4;
                v42 = v39;
                v43 = a2;
            } else {
                break;
            }
        }
    }
    return as_f32(v15);
}
