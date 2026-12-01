/* sub_1407fb4c0 @ 0x1407fb4c0
 * 1725 bytes, 73 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fb57b sqrt (import)
 *   0x1407fb626 sub_1407c86d0
 *   0x1407fb67f sub_1407e4b40
 *   0x1407fb6a3 sub_14080a340
 *   0x1407fb6c3 sub_1407c52f0
 *   0x1407fb6ea sub_1407fdd00
 *   0x1407fb714 sub_1407a6950
 *   0x1407fb79c sub_1407c86d0
 *   0x1407fb7cb sub_1407e4b40
 *   0x1407fb7eb sub_14080a340
 *   0x1407fb803 sub_1407c52f0
 *   0x1407fb82a sub_1407fdd00
 *   0x1407fb846 sub_1407a6950
 *   0x1407fb942 sub_1407c86d0
 *   0x1407fb96b sub_1407e4b40
 *   0x1407fb9e2 sub_140386530
 *   0x1407fba77 sub_14080a340
 *   0x1407fbb05 sub_1407a6950
 *   0x1407fbb4d sub_1407fdd00
 * structure: 45 ifs, 0 switches, 6 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407fb4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fb4c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_3) == 104, "");

struct s_1407fb4c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* struct s_1407fb4c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_32) == 120, "");

struct s_1407fb4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_33) == 164, "");

struct s_1407fb4c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_34) == 164, "");

struct s_1407fb4c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_35) == 1420, "");

struct s_1407c52f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fdd00_2; /* likely: accessed elsewhere (types.h) */

struct s_1407fdd00_1; /* likely: accessed elsewhere (types.h) */

struct s_1407fdd00_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fb4c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_36) == 164, "");

struct s_1407fb4c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_37) == 164, "");

struct s_1407fb4c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_38) == 1420, "");

struct s_1407fb4c0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407fb4c0_40 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_39) == 164, "");

struct s_1407fb4c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_40) == 104, "");

struct s_1407fb4c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_41) == 1420, "");

struct s_1407fb4c0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fb4c0_42) == 76, "");

// 0x1407fb4c0 sub_1407fb4c0 (1725 bytes)
// likely: the result (heuristic)
int32_t sub_1407fb4c0(void *a1, void *a2, uint64_t a3, struct s_1407fb4c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v19, *v23, *v31, *v35, *v47, *v55, *v62, *v63, *v64, *v67, *v74, *v78;
    uint16_t v2, v34, v38, v45, v46;
    struct s_1407fb4c0_32 *v3;
    uint64_t v4, v5, v13, v14, v16, v18, v20, v26, v29, v30, v32, v33, v36, v40, v43, v48, v49, v53, v54,
        v57, v58, v61, v65, v72, v76, v79;
    float v6, v7, v8, v9, v10, v15, v17, v27, v41, v50, v51, v52, v69;
    uint128_t v11;
    double v12;
    struct s_1407fb4c0_33 *v21;
    struct s_1407c52f0_0 *v22;
    uint32_t v24, v44, v66, v73, v77;
    struct s_1407fb4c0_34 *v25;
    struct s_1407fdd00_2 *v28;
    struct s_1407fb4c0_36 *v37;
    struct s_1407fb4c0_37 *v39, *v60;
    struct s_1407fdd00_2 *v42;
    int32_t v56, v68, v71, v75;
    struct s_1407fb4c0_39 *v59;
    struct s_1407fb4c0_42 *v70;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a4->f0x60_64;
    v2 = *(uint16_u *)a2;
    v3 = (struct s_1407fb4c0_32 *)a5;
    v4 = (uint64_t)*(uint16_u *)a1 * 56 + (uint64_t)v1;
    v5 = (uint64_t)v2 * 56 + (uint64_t)v1;
    v6 = *(float_u *)v4 - *(float_u *)v5;
    v7 = *(float_u *)(v4 + 4) - *(float_u *)(v5 + 4);
    v8 = *(float_u *)(v4 + 8) - *(float_u *)(v5 + 8);
    v9 = v8 * v8;
    v10 = v7 * v7 + v6 * v6 + v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11, v9, v10) /* likely */);
    } else {
        v12 = as_f64((uint64_t)v_fsqrt64x2(v11));
    }
    v13 = v3->f0x0_64;
    local_d8 = 0;
    v14 = (int32_t)v3->f0x8_32;
    v15 = (float)v12;
    local_c8 = 0;
    v16 = v13 + (v14 << 1);
    v17 = 1.0f / v15;
    local_b8 = as_u32(v17 * v6);
    local_b4 = as_u32(v17 * v7);
    local_b0 = as_u32(v17 * v8);
    if (v13 >= v16) {
        v18 = 0;
    } else {
        v19 = (void *)v13;
        while (*(uint16_u *)v19 != v2) {
            v19 = v19 + 2;
            if ((uint64_t)v19 >= v16) {
                v18 = 0;
                goto L_b9;
            }
        }
        v18 = (int64_t)((uint64_t)v19 - v13) >> 1;
        local_c8 = v18;
    }
L_b9:
    v20 = sub_1407c86d0(v2, v3, v18, a4, a3, &local_d8);
    v21 = (struct s_1407fb4c0_33 *)local_d8;
    *(uint32_u *)&a5 = (uint16_t)v20;
    if (v21 == NULL) {
        v22 = (struct s_1407c52f0_0 *)a8;
        *(uint32_u *)&a5 = 0xffff;
        v23 = (void *)v3 + 112;
        v24 = 0xffff;
        local_d0 = (uint64_t)v23;
    } else {
        v25 = (struct s_1407fb4c0_34 *)v3->f0x70_64;
        local_d0 = (uint64_t)&v3->f0x70_64;
        if (v25 == NULL) {
            v22 = (struct s_1407c52f0_0 *)a8;
            *(uint32_u *)&a5 = 0xffff;
            v23 = (void *)v3 + 112;
            v24 = 0xffff;
            local_d0 = (uint64_t)v23;
        } else {
            sub_1407e4b40(v21, v25, -100.0f, /*out rax*/ &v26);
            if ((uint32_t)v26 == 0) {
                v22 = (struct s_1407c52f0_0 *)a8;
                *(uint32_u *)&a5 = 0xffff;
                v23 = (void *)v3 + 112;
                v24 = 0xffff;
                local_d0 = (uint64_t)v23;
            } else {
                v27 = v21->f0xa0_f32 - *(float_u *)(v3->f0x70_64 + 160);
                if (!(*(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v27) & 0x7fffffff))) {
                    v22 = (struct s_1407c52f0_0 *)a8;
                    *(uint32_u *)&a5 = 0xffff;
                    v23 = (void *)v3 + 112;
                    v24 = 0xffff;
                    local_d0 = (uint64_t)v23;
                } else {
                    v22 = (struct s_1407c52f0_0 *)a8;
                    v28 = (struct s_1407fdd00_2 *)sub_1407c52f0(v22, v21);
                    if (v28 != NULL) {
                        sub_1407fdd00(a6, a7, v28, a4, 0xbf800000, /*out rax*/ &v29);
                        if ((uint32_t)v29 == 0) {
                            *(uint32_u *)&a5 = 0xffff;
                            v23 = (void *)v3 + 112;
                            v24 = 0xffff;
                            local_d0 = (uint64_t)v23;
                            goto L_b20;
                        }
                    }
                    if ((uint16_t)v20 == 0xffff) {
                        v23 = (void *)v3 + 112;
                        v24 = 0xffff;
                    } else {
                        sub_1407a6950(v21, (void *)v3 + 16);
                        v23 = (void *)v3 + 112;
                        v24 = 0xffff;
                        local_d0 = (uint64_t)v23;
                    }
                }
            }
        }
    }
L_b20:
    v30 = v3->f0x0_64;
    v31 = (void *)shadow_0;
    v32 = v30 + ((int64_t)(int32_t)v3->f0x8_32 << 1);
    if (v30 >= v32) {
        v33 = 0;
    } else {
        v34 = *(uint16_u *)v31;
        v35 = (void *)v30;
        while (*(uint16_u *)v35 != v34) {
            v35 = v35 + 2;
            if ((uint64_t)v35 >= v32) {
                v33 = 0;
                goto L_b26;
            }
        }
        v33 = (uint16_t)(((uint64_t)v35 - v30) >> 1);
    }
L_b26:
    v36 = sub_1407c86d0(*(uint16_u *)v31, v3, v33, a4, a3, &local_d8);
    v37 = (struct s_1407fb4c0_36 *)local_d8;
    v38 = v36;
    local_c0 = (uint64_t)v37;
    if (v37 == NULL) {
        v38 = v24;
    } else {
        v39 = *(ptr_u *)v23;
        if (v39 == NULL) {
            v38 = v24;
        } else {
            sub_1407e4b40(v37, v39, -100.0f, /*out rax*/ &v40);
            if ((uint32_t)v40 == 0) {
                v38 = v24;
            } else {
                v41 = v37->f0xa0_f32 - *(float_u *)(*(uint64_u *)v23 + 160);
                if (!(*(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v41) & 0x7fffffff))) {
                    v38 = v24;
                } else {
                    v42 = (struct s_1407fdd00_2 *)sub_1407c52f0(v22, v37);
                    if (v42 != NULL) {
                        sub_1407fdd00(a6, a7, v42, a4, 0xbf800000, /*out rax*/ &v43);
                        if ((uint32_t)v43 == 0) {
                            v38 = v24;
                            goto L_b36;
                        }
                    }
                    if ((uint16_t)v36 != (uint16_t)v24) {
                        sub_1407a6950(v37, (void *)v3 + 16);
                    }
                }
            }
        }
    }
L_b36:
    v44 = a5;
    if ((uint16_t)v44 == (uint16_t)v24) {
        return 0;
    }
    if (v38 == (uint16_t)v24) {
        return 0;
    }
    if ((void *)v37 == v21) {
        v45 = v44;
    } else {
        v46 = v44;
        v45 = v44;
        for (;;) {
        continue_b40:
            if (v46 == v38) break;
            v47 = (void *)a4->f0x60_64;
            v48 = (uint64_t)v46 * 56 + (uint64_t)v47;
            v49 = (uint64_t)v45 * 56 + (uint64_t)v47;
            v50 = *(float_u *)(v48 + 4) - *(float_u *)(v49 + 4);
            v51 = *(float_u *)(v48 + 8) - *(float_u *)(v49 + 8);
            v52 = *(float_u *)v48 - *(float_u *)v49;
            if (!(v15 * v15 >= v50 * v50 + v52 * v52 + v51 * v51)) {
                return 0;
            }
            v53 = v37->f0x10_64;
            v54 = v53 + ((int64_t)(int32_t)v37->f0x18_32 << 1);
            v55 = (void *)v53;
            while ((uint64_t)v55 < v54) {
                if (*(uint16_u *)v55 != v46) goto continue_1407fb909;
                if ((uint32_t)(((uint64_t)v55 - v53) >> 1) == -1) break;
                v46 = v38;
                v45 = (uint32_t)a5;
                goto continue_b40;
            continue_1407fb909:
                v55 = v55 + 2;
            }
            v56 = (uint32_t)local_c8 - 1;
            if (v56 > -1) {
                v57 = (uint32_t)v56;
            } else {
                v57 = v3->f0x8_32 - 1;
            }
            v58 = sub_1407c86d0(v46, v3, v57, a4, &local_b8, &local_d8);
            v59 = (struct s_1407fb4c0_39 *)local_d8;
            if (v59 == NULL) {
                return 0;
            }
            v60 = *(ptr_u *)v23;
            if (v60 == NULL) {
                return 0;
            }
            sub_1407e4b40(v59, v60, -100.0f, /*out rax*/ &v61);
            if ((uint32_t)v61 == 0) {
                return 0;
            }
            v62 = *(ptr_u *)(v59->f0x0_64 + 96);
            v63 = v62 + (uint64_t)*(uint16_u *)shadow_0 * 56;
            v64 = v62 + (uint64_t)*(uint16_u *)shadow_1 * 56;
            if ((int32_t)v59->f0x18_32 < 1) {
                return 0;
            }
            v65 = 0;
            v66 = 0;
            for (;;) {
                v67 = (void *)(*(uint64_u *)(v59->f0x0_64 + 96) + (uint64_t)*(uint16_u *)(v65 + v59->f0x10_64) * 56);
                local_a8 = 0;
                local_a0 = 0;
                if (0.1f > as_f32((uint32_t)sub_140386530(v67, v63, v64, &local_a8))) break;
                v68 = v66 + 1;
                if (v68 >= (int32_t)v59->f0x18_32) {
                    return 0;
                }
                v65 = v65 + 2;
                v66 = v68;
            }
            v23 = (void *)local_d0;
            v69 = v59->f0xa0_f32 - *(float_u *)(*(uint64_u *)v23 + 160);
            if (!(*(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v69) & 0x7fffffff))) {
                return 0;
            }
            v70 = (struct s_1407fb4c0_42 *)a8;
            v71 = v70->f0x48_32;
            if (v71 == 0) {
                a4 = (struct s_1407fb4c0_3 *)shadow_3;
            } else {
                v72 = v70->f0x40_64;
                v73 = *(uint32_u *)(((v72 == 0 ? (uint64_t)v70 + 56 : 0) | v72) + ((((int64_t)v71 - 1) & (int32_t)(uint64_t)v59) << 2));
                if (v73 == -1) {
                    a4 = (struct s_1407fb4c0_3 *)shadow_3;
                } else {
                    v74 = (void *)v70->f0x0_64;
                    v75 = v73;
                    for (;;) {
                        v76 = (int64_t)v75 * 112 + (uint64_t)v74;
                        if (*(uint64_u *)v76 == (uint64_t)v59) break;
                        v77 = *(uint32_u *)(v76 + 104);
                        if (v77 == -1) {
                            a4 = (struct s_1407fb4c0_3 *)shadow_3;
                            goto L_b66;
                        }
                        v75 = v77;
                    }
                    v78 = (void *)(v76 == 0 ? 0 : v76 + 8);
                    if (v78 == NULL) {
                        a4 = (struct s_1407fb4c0_3 *)shadow_3;
                    } else {
                        a4 = (struct s_1407fb4c0_3 *)shadow_3;
                        sub_1407fdd00(a6, a7, v78, a4, 0xbf800000, /*out rax*/ &v79);
                        if ((uint32_t)v79 == 0) {
                            return 0;
                        }
                    }
                }
            }
        L_b66:
            if ((uint16_t)v58 == 0xffff) {
                return 0;
            }
            sub_1407a6950(v59, (void *)v3 + 16);
            v46 = v58;
            v45 = (uint32_t)a5;
            v37 = (struct s_1407fb4c0_36 *)local_c0;
        }
    }
    *(uint16_u *)shadow_0 = v38;
    *(uint16_u *)shadow_1 = v45;
    return 1;
}
