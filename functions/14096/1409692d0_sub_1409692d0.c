/* sub_1409692d0 @ 0x1409692d0
 * 1525 bytes, 51 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096946a sub_140324c10
 *   0x14096948d memcpy (import)
 *   0x1409695ff sub_140324820
 *   0x1409696af sub_140324820
 *   0x140969770 sqrt (import)
 * structure: 27 ifs, 0 switches, 4 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409692d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i64 a14@stack+0x78)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 88 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409692d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409692d0_1) == 12, "");

struct s_1409692d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409692d0_34 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409692d0_0) == 64, "");

struct s_1409692d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409692d0_32) == 24, "");

struct s_1409692d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409692d0_33) == 12, "");

struct s_1409692d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409692d0_34) == 12, "");

struct s_1409692d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409692d0_35) == 12, "");

// 0x1409692d0 sub_1409692d0 (1525 bytes)
// likely: the result (heuristic)
int32_t sub_1409692d0(struct s_1409692d0_0 *a1, struct s_1409692d0_1 *a2, int32_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15)
{
    int32_t v1, v13, v16, v19, v28;
    uint64_t v2, v3, v11, v12, v14, v15, v20, v47;
    struct s_1409692d0_32 *v4;
    float v5, v6, v8, v9, v10, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_1409692d0_33 *v7;
    void *v17, *v18, *v24, *v25;
    int64_t v21, v22;
    uint32_t v23, v27;
    struct s_1409692d0_35 *v26;
    struct s_1409692d0_34 *v29;
    double v34;
    uint128_t v35;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_f8 = 0;
    v1 = a14;
    if (v1 < 1) {
        return 0;
    }
    v2 = a3;
    local_f0 = v2;
    v3 = (int32_t)a9;
    local_e8 = (uint32_t)v1;
    v4 = (struct s_1409692d0_32 *)a15;
    v5 = as_f32(a13);
    v6 = as_f32(a10);
    v7 = (struct s_1409692d0_33 *)a11;
    for (;;) {
        v8 = as_f32((uint32_t)a4) * a2->f0x8_f32;
        v9 = as_f32((uint32_t)a4) * a2->f0x4_f32;
        v10 = as_f32((uint32_t)a4) * a2->f0x0_f32;
        if ((int32_t)a1->f0x30_32 >= 1) {
            v11 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v14 = v11 + a1->f0x38_64;
                if (*(float_u *)v14 > v4->f0xc_f32 || v4->f0x0_f32 > *(float_u *)(v14 + 12) || *(float_u *)(v14 + 4) > v4->f0x10_f32 || v4->f0x4_f32 > *(float_u *)(v14 + 16)) goto continue_b28;
                if (*(float_u *)(v14 + 8) > v4->f0x14_f32) goto continue_b28;
                if (v4->f0x8_f32 > *(float_u *)(v14 + 20)) goto continue_b28;
                v15 = a1->f0x28_64 + v12;
                local_e0 = 0;
                if ((uint64_t)&local_e0 == v15) {
                    v16 = 0;
                    v17 = NULL;
                } else {
                    v18 = (void *)(v15 + 112);
                    v19 = *(uint32_u *)v18;
                    if (v19 < 1) {
                        v16 = 0;
                        v17 = NULL;
                    } else {
                        *(uint32_u *)local_d8 = 0;
                        *(uint32_u *)&local_d8[4] = v19;
                        v17 = (void *)sub_140324c10(0, (uint32_t)(v19 << 4), 8) /* likely */;
                        v20 = *(uint64_u *)(v15 + 96);
                        memcpy(v17, (v20 == 0 ? v15 : 0) | v20, (int64_t)*(int32_u *)v18 << 4) /* likely */;
                        v16 = *(uint32_u *)v18;
                    }
                }
                v21 = v16;
                if (v16 < 4) {
                    v22 = 0;
                    v23 = 0;
                } else {
                    v24 = v17 + 24;
                    v23 = 0;
                    v22 = 0;
                    do {
                        if (v10 * *(float_u *)(v24 - 24) + v9 * *(float_u *)(v24 - 20) + v8 * *(float_u *)(v24 - 16) - *(float_u *)(v24 - 12) > 0.0f) goto L_b25;
                        if (v10 * *(float_u *)(v24 - 8) + v9 * *(float_u *)(v24 - 4) + v8 * *(float_u *)v24 - *(float_u *)(v24 + 4) > 0.0f) {
                            v23 = v23 + 1;
                            goto L_b25;
                        }
                        if (v10 * *(float_u *)(v24 + 8) + v9 * *(float_u *)(v24 + 12) + v8 * *(float_u *)(v24 + 16) - *(float_u *)(v24 + 20) > 0.0f) {
                            v23 = v23 + 2;
                            goto L_b25;
                        }
                        if (v10 * *(float_u *)(v24 + 24) + v9 * *(float_u *)(v24 + 28) + v8 * *(float_u *)(v24 + 32) - *(float_u *)(v24 + 36) > 0.0f) {
                            v23 = v23 + 3;
                            goto L_b25;
                        }
                        v23 = v23 + 4;
                        v22 = v22 + 4;
                        v24 = v24 + 64;
                    } while (v22 < v21 - 3);
                }
                v25 = v17 + ((v22 << 4) + 8);
                while (v22 < v21) {
                    if (v10 * *(float_u *)(v25 - 8) + v9 * *(float_u *)(v25 - 4) + v8 * *(float_u *)v25 - *(float_u *)(v25 + 4) > 0.0f) break;
                    v23 = v23 + 1;
                    v22 = v22 + 1;
                    v25 = v25 + 16;
                }
            L_b25:
                *(uint64_u *)local_d8 = 0;
                if (v23 == (uint32_t)v16) {
                    if (v17 != NULL) {
                        sub_140324820(v17) /* likely */;
                        local_e0 = 0;
                    }
                    a2 = (struct s_1409692d0_1 *)shadow_1;
                    v2 = local_f0;
                    v3 = (int32_t)a9;
                    v26 = (struct s_1409692d0_35 *)a8;
                    v27 = local_f8;
                    goto L_b39;
                }
                if (v17 != NULL) {
                    sub_140324820(v17) /* likely */;
                    local_e0 = 0;
                }
            continue_b28:
                v28 = v13 + 1;
                v11 = v11 + 28;
                v12 = v12 + 288;
                v13 = v28;
            } while (v13 < (int32_t)a1->f0x30_32);
            a2 = (struct s_1409692d0_1 *)shadow_1;
            v2 = local_f0;
            v3 = (int32_t)a9;
        }
        v29 = (struct s_1409692d0_34 *)a1->f0x8_64;
        v30 = v10 - v29->f0x0_f32;
        v31 = v9 - v29->f0x4_f32;
        v32 = v8 - v29->f0x8_f32;
        v33 = v31 * v31 + v30 * v30 + v32 * v32;
        v34 = (double)v33;
        if (0.0 > v34) {
            v35 = sqrt(v34) /* likely */;
        } else {
            v35 = v_fsqrt64x2((uint128_t)as_u64(v34));
        }
        v36 = (float)as_f64((uint64_t)v35);
        v37 = a1->f0x10_f32;
        if (v36 > v37) {
            v26 = (struct s_1409692d0_35 *)a8;
            v27 = local_f8;
        } else {
            if (!(v33 > 1e-8f)) {
                v38 = v32;
                v39 = v31;
                v40 = v30;
            } else {
                v41 = 1.0f / f32_sqrt(v33);
                v38 = v32 * v41;
                v39 = v31 * v41;
                v40 = v30 * v41;
            }
            v42 = a1->f0x14_f32;
            if (a1->f0x20_8 == 1) {
                v42 = v42 * (1.0f - v36 / v37);
            }
            v43 = v38 * 0.0f;
            v44 = a1->f0x18_f32;
            local_f8 = 1;
            v26 = (struct s_1409692d0_35 *)a8;
            v26->f0x0_f32 = ((v43 - v39) * v44 + v40 * v42) * v6 + v26->f0x0_f32;
            v26->f0x4_f32 = ((v40 - v43) * v44 + v39 * v42) * v6 + v26->f0x4_f32;
            v26->f0x8_f32 = ((v39 * 0.0f - v40 * 0.0f) * v44 + v38 * v42) * v6 + v26->f0x8_f32;
            if (v7 != NULL) {
                v45 = a1->f0x1c_f32;
                v46 = v5 * 0.0f;
                v7->f0x0_f32 = v46 + v7->f0x0_f32;
                v7->f0x4_f32 = v46 + v7->f0x4_f32;
                v7->f0x8_f32 = v45 * v5 + v7->f0x8_f32;
                a2 = (void *)a2 + v2;
                shadow_1 = (uint64_t)a2;
                a8 = (uint64_t)v26 + v3;
                v27 = 1;
                v7 = (void *)v7 + (int32_t)a12;
                goto continue_b41;
            }
            v27 = 1;
        }
    L_b39:
        a2 = (void *)a2 + v2;
        shadow_1 = (uint64_t)a2;
        a8 = (uint64_t)v26 + v3;
        if (v7 != NULL) {
            v7 = (void *)v7 + (int32_t)a12;
        }
    continue_b41:
        v47 = local_e8;
        local_e8 = v47 - 1;
        if (v47 == 1) {
            return v27;
        }
    }
}
