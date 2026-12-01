/* sub_14091bf70 @ 0x14091bf70
 * 1157 bytes, 42 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091bf9c sub_1403973a0
 *   0x14091bfbb sub_1403973a0
 *   0x14091bfeb sub_1403973a0
 *   0x14091c01d sub_1403973a0
 *   0x14091c04f sub_1403973a0
 *   0x14091c1a6 sub_1403973a0
 *   0x14091c1d3 sub_140324820
 *   0x14091c1ec sub_140324820
 *   0x14091c220 sub_140324c10
 *   0x14091c22f sub_140334830
 *   0x14091c29a sub_140396ec0
 *   0x14091c2af sub_140396f90
 *   0x14091c2c4 sub_140396f90
 *   0x14091c2d9 sub_140396f90
 *   0x14091c2ee sub_140396f90
 *   0x14091c306 sub_140396e40
 *   0x14091c327 sub_140397080
 *   0x14091c350 sub_140324c10
 *   0x14091c37c sub_1402d4070
 *   0x14091c38b sub_140324820
 *   0x14091c3b5 sub_140324c10
 *   0x14091c3d4 memcpy (import)
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ce62b8 u"CHART"
 *   0x141ce62c8 u"SHOW"
 *   0x141ce62d8 u"KEY"
 *   0x141ce62e0 u"LOCKSCALE"
 *   0x141ce62f8 u"RESCALE"
 *   0x141ce6308 u"RESET"
 *   0x141ce6318 u"XRANGE="
 *   0x141ce6328 u"XSIZE="
 *   0x141ce6338 u"YSIZE="
 *   0x141ce6348 u"XPOS="
 *   0x141ce6358 u"YPOS="
 *   0x141ce6368 u"ALPHA="
 *   0x141ce6378 u"FILTER="
 * globals:
 *   0x141ce6394 g_141ce6394 addr|arg
 * interface:
 *   signature: i32@rax sub_14091bf70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091bf70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[64];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64; /* pointer */
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[20];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091bf70_0) == 152, "");

struct s_14091bf70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091bf70_32) == 10, "");

// 0x14091bf70 sub_14091bf70 (1157 bytes)
// likely: the result (heuristic)
int32_t sub_14091bf70(struct s_14091bf70_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v7, v12, v37, v38, v39, v42, v43, v44, v46, v48, v49, v53;
    int32_t v3, v35, v40, v41, v50, v51, v52, v54, v55;
    void *v5, *v10, *v14, *v15, *v18, *v23, *v26, *v29, *v32, *v45, *v47;
    float v6, v8, v11, v13, v16, v17, v19, v20, v21, v22, v24, v25, v27, v28, v30, v31, v33, v34;
    int64_t v9;
    struct s_14091bf70_32 *v36;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"CHART", 1) /* likely */ == 0) {
        v1 = 0;
    } else if ((uint32_t)sub_1403973a0(&shadow_1, u"SHOW", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_1, u"KEY", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&shadow_1, u"LOCKSCALE", 1) /* likely */ == 0) {
                if ((uint32_t)sub_1403973a0(&shadow_1, u"RESCALE", 1) /* likely */ != 0) {
                    if ((int32_t)a1->f0x60_32 < 1) {
                        return 1;
                    }
                    v2 = 0;
                    v3 = 0;
                    do {
                        v4 = v2 + a1->f0x58_64;
                        if (*(uint32_u *)(v4 + 60) == 0) goto continue_b13;
                        v5 = (void *)(v4 + 48);
                        *(uint64_u *)v5 = 0;
                        v6 = 0.0f;
                        v7 = 0;
                        v8 = 0.0f;
                        v9 = 12;
                        do {
                            v10 = *(ptr_u *)(v4 + 8);
                            v11 = f32_min_x86(v6, *(float_u *)(v10 + v7));
                            *(float_u *)v5 = v11;
                            v12 = v9 + (uint64_t)v10;
                            v13 = f32_max_x86(v8, *(float_u *)(v12 - 12));
                            v14 = (void *)(v4 + 52);
                            *(float_u *)v14 = v13;
                            v15 = (void *)(v12 - 8);
                            v16 = f32_min_x86(v11, *(float_u *)v15);
                            *(float_u *)v5 = v16;
                            v17 = f32_max_x86(v13, *(float_u *)v15);
                            *(float_u *)v14 = v17;
                            v18 = (void *)(v12 - 4);
                            v19 = f32_min_x86(v16, *(float_u *)v18);
                            *(float_u *)v5 = v19;
                            v20 = f32_max_x86(v17, *(float_u *)v18);
                            *(float_u *)v14 = v20;
                            v21 = f32_min_x86(v19, *(float_u *)v12);
                            *(float_u *)v5 = v21;
                            v22 = f32_max_x86(v20, *(float_u *)v12);
                            *(float_u *)v14 = v22;
                            v23 = (void *)(v12 + 4);
                            v24 = f32_min_x86(v21, *(float_u *)v23);
                            *(float_u *)v5 = v24;
                            v25 = f32_max_x86(v22, *(float_u *)v23);
                            *(float_u *)v14 = v25;
                            v26 = (void *)(v12 + 8);
                            v27 = f32_min_x86(v24, *(float_u *)v26);
                            *(float_u *)v5 = v27;
                            v28 = f32_max_x86(v25, *(float_u *)v26);
                            *(float_u *)v14 = v28;
                            v29 = (void *)(v12 + 12);
                            v30 = f32_min_x86(v27, *(float_u *)v29);
                            *(float_u *)v5 = v30;
                            v31 = f32_max_x86(v28, *(float_u *)v29);
                            *(float_u *)v14 = v31;
                            v32 = (void *)(v12 + 16);
                            v33 = f32_min_x86(v30, *(float_u *)v32);
                            *(float_u *)v5 = v33;
                            v34 = f32_max_x86(v31, *(float_u *)v32);
                            *(float_u *)v14 = v34;
                            v9 = v9 + 32;
                            v6 = v33;
                            v7 = v7 + 32;
                            v8 = v34;
                        } while (v9 < 1036);
                    continue_b13:
                        v35 = v3 + 1;
                        v2 = v2 + 64;
                        v3 = v35;
                    } while (v3 < (int32_t)a1->f0x60_32);
                    return 1;
                }
                if ((uint32_t)sub_1403973a0(&shadow_1, u"RESET", 1) /* likely */ == 0) {
                    sub_140396ec0(shadow_1, u"XRANGE=", (void *)a1 + 120);
                    sub_140396f90(shadow_1, u"XSIZE=", (void *)a1 + 104);
                    sub_140396f90(shadow_1, u"YSIZE=", (void *)a1 + 108);
                    sub_140396f90(shadow_1, u"XPOS=", (void *)a1 + 112);
                    sub_140396f90(shadow_1, u"YPOS=", (void *)a1 + 116);
                    sub_140396e40(shadow_1, u"ALPHA=", (void *)a1 + 132);
                    sub_140397080(shadow_1, u"FILTER=", (void *)a1 + 136, 1);
                    local_28 = 0;
                    local_20 = 5;
                    local_1c = 5;
                    v36 = (struct s_14091bf70_32 *)sub_140324c10(0, 10, 8) /* likely */;
                    local_28 = (uint64_t)v36;
                    v36->f0x0_64 = 0x65006e006f004e;
                    v36->f0x8_16 = 0;
                    v37 = sub_1402d4070((void *)a1 + 136, &local_28);
                    if (v36 != NULL) {
                        sub_140324820(v36) /* likely */;
                    }
                    if ((uint32_t)v37 == 0) {
                        return 1;
                    }
                    v38 = a1->f0x88_64;
                    if (v38 == (uint64_t)&g_141ce6394) {
                        return 1;
                    }
                    a1->f0x90_64 = 0;
                    if (v38 == 0) {
                        v39 = 0;
                    } else {
                        v39 = sub_140324c10(v38, 0, 8) /* likely */;
                        a1->f0x88_64 = v39;
                    }
                    v40 = a1->f0x90_32;
                    if (v40 != 0) {
                        memcpy(v39, &g_141ce6394, (int64_t)v40 << 1) /* likely */;
                    }
                } else {
                    v41 = a1->f0x60_32;
                    if (v41 >= 1) {
                        v42 = 0;
                        v43 = v41;
                        do {
                            v44 = v42 + a1->f0x58_64;
                            *(uint64_u *)(v44 + 40) = 0;
                            v45 = (void *)(v44 + 32);
                            v46 = *(uint64_u *)v45;
                            if (v46 != 0) {
                                sub_140324820(v46) /* likely */;
                                *(uint64_u *)v45 = 0;
                            }
                            *(uint64_u *)(v44 + 16) = 0;
                            v47 = (void *)(v44 + 8);
                            v48 = *(uint64_u *)v47;
                            if (v48 != 0) {
                                sub_140324820(v48) /* likely */;
                                *(uint64_u *)v47 = 0;
                            }
                            v42 = v42 + 64;
                            v43 = v43 - 1;
                        } while (v43 != 0);
                    }
                    a1->f0x60_32 = 0;
                    if (a1->f0x64_32 != 0) {
                        a1->f0x64_32 = 0;
                        v49 = a1->f0x58_64;
                        if (v49 != 0) {
                            a1->f0x58_64 = sub_140324c10(v49, 0, 8) /* likely */;
                        }
                    }
                    sub_140334830((void *)a1 + 8, 0);
                    v50 = a1->f0x50_32;
                    if (v50 != 0 && v50 >= 1) {
                        v51 = v50;
                        v52 = 0;
                        do {
                            v53 = a1->f0x48_64;
                            *(uint32_u *)(((v53 == 0 ? (uint64_t)a1 + 64 : 0) | v53) + ((((int64_t)v51 - 1) & v52) << 2)) = 0xffffffff;
                            v54 = v52 + 1;
                            v55 = a1->f0x50_32;
                            v51 = v55;
                            v52 = v54;
                        } while (v52 < v51);
                        return 1;
                    }
                }
                v1 = 1;
            } else {
                a1->f0x4_32 = a1->f0x4_32 == 0;
                v1 = 1;
            }
        } else {
            a1->f0x7c_32 = a1->f0x7c_32 == 0;
            v1 = 1;
        }
    } else {
        a1->f0x0_32 = a1->f0x0_32 == 0;
        v1 = 1;
    }
    return v1;
}
