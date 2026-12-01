/* sub_14141c610 @ 0x14141c610
 * 1942 bytes, 99 blocks, 464 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c6bb sub_141360d10
 *   0x14141c74c (indirect)
 *   0x14141c760 sub_1413e1120
 *   0x14141c77b sub_14141baf0
 *   0x14141c78d sub_1413e1120
 *   0x14141c7a8 sub_14141baf0
 *   0x14141c7bb sub_14147e7b0
 *   0x14141c7e4 sub_141417f80
 *   0x14141c873 sub_141360210
 *   0x14141c883 sub_141419c50
 *   0x14141c8f6 (indirect)
 *   0x14141c918 sub_1413e1120
 *   0x14141c93a sub_14141b5d0
 *   0x14141c970 sub_14147e020
 *   0x14141c9a6 sub_14147e1c0
 *   0x14141c9c8 sub_1413c5b40
 *   0x14141c9d6 (indirect)
 *   0x14141ca6e sub_141360210
 *   0x14141cac6 sub_141419180
 *   0x14141cb21 sub_1413e1120
 *   0x14141cb3f sub_14141a0e0
 *   0x14141cc3c sub_141417f80
 *   0x14141cc74 sub_141417f80
 *   0x14141cd2c sub_141360d10
 *   0x14141cd56 sub_141417ae0
 *   0x14141cd81 sub_14141cfb0
 *   0x14141cd93 __security_check_cookie
 * structure: 57 ifs, 0 switches, 2 loops, 10 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 16
 *   0x1422b5a50 g_1422b5a50 read 16
 * class: class_142014750 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14141c610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141c610_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[59];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[12];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c610_2) == 224, "");

struct s_14141c610_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c610_3) == 16, "");

struct s_14141c610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c610_1) == 12, "");

struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x52_8, f0x52_16, f0x54_32 */

struct s_14141c610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14141c610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c610_32) == 16, "");

struct s_14141c610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c610_33) == 48, "");

struct s_141417f80_1; /* likely: accessed elsewhere (types.h) */

// 0x14141c610 sub_14141c610 (1942 bytes)
// likely: the result (heuristic)
int32_t sub_14141c610(struct class_142014750 *this, struct s_14141c610_1 *a2, struct s_14141c610_2 *a3, struct s_14141c610_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v11, v36;
    uint8_t v2, v16, v22, v33, v43;
    uint128_t v4, v5, v21, v39, v40, v42, v44, v46, v47, v48, v49, v50;
    struct s_14141c610_32 *v6, *v18;
    uint64_t v7, v8, v12, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27, v31, v32, v41, v45;
    struct s_14141c610_33 *v9, *v13, *v29;
    struct s_141417f80_1 *v10, *v35, *v38;
    void *v28;
    bool v30;
    uint16_t v34, v37;
    uint8_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint8_t local_1f4[4];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = 0;
    *(uint32_u *)local_1f4 = ((uint64_t)(v1 >> 7) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 7) & 1);
    local_200 = (uint64_t)a2;
    local_208 = 0;
    if (((uint8_t)v1 & 0x10) == 0) {
        v3 = 0;
    } else {
        *(uint128_u *)local_1e8 = 0;
        if (this->f0x48_64 != 0 || ((uint8_t)(a2->f0xa_16 >> 10) & 1) != 0) {
            if ((int8_t)v1 > -1) {
                local_1b8 = *(uint128_u *)((void *)a3 + 160);
                v4 = *(uint128_u *)((void *)a3 + 176);
                local_168 = u128(0x3f800000, 0x0);
                local_1a8 = v4;
                v5 = local_1a8;
                local_188 = local_1b8;
            } else {
                if (((uint8_t)v1 & 0x40) != 0) {
                    sub_141360d10(&local_188, (void *)a3 + 16, (void *)a3 + 160);
                    a2 = (struct s_14141c610_1 *)local_200;
                    goto L_b9;
                }
                v5 = *(uint128_u *)((void *)a3 + 32);
                local_188 = *(uint128_u *)((void *)a3 + 16);
                local_168 = *(uint128_u *)((void *)a3 + 48);
            }
            local_178 = v5;
        }
    L_b9:
        if (this->f0x48_64 == 0) {
            v3 = 0;
        } else {
            v6 = (struct s_14141c610_32 *)this->f0x40_64;
            *(uint64_u *)local_1d8 = 0x3f800000;
            *(uint64_u *)&local_1d8[8] = 0;
            local_1c8 = 0x3f80000000000000;
            while (v6 != NULL) {
                if ((uint32_t)VCALL(v6, 1)(v6) /* likely */ != 4) goto continue_14141c754;
                if (v6 == NULL) break;
                v7 = sub_1413e1120(a3);
                v8 = sub_14141baf0(this, local_1e8, local_1d8, &local_188, v7);
                local_1f8 = v8;
                if ((uint8_t)sub_14147e7b0(v6, (uint32_t)v8, local_1d8) != 0) {
                    this->f0x54_32 = this->f0x54_32 | 0x40000;
                    v9 = (struct s_14141c610_33 *)this->f0x20_64;
                    if (v9 != NULL) {
                        v10 = (struct s_141417f80_1 *)this->f0x38_64;
                        if (v10 != NULL) {
                            sub_141417f80(v9, v10, 0x1000000);
                        }
                    }
                }
                v11 = local_1f8;
                goto L_b20;
            continue_14141c754:
                v6 = (struct s_14141c610_32 *)v6->f0x8_64;
            }
            v12 = sub_1413e1120(a3);
            v11 = (uint32_t)sub_14141baf0(this, local_1e8, local_1d8, &local_188, v12);
        L_b20:
            if (*(uint8_t *)local_1f4 != 0) {
                v3 = 0;
            } else {
                v13 = (struct s_14141c610_33 *)this->f0x20_64;
                if (v13 == NULL) {
                    v3 = 0;
                } else {
                    v14 = v13->f0x28_64;
                    v15 = v14 & 0xfffffffffffff000;
                    v16 = *(uint8_t *)((*(uint64_u *)(*(uint64_u *)(v15 + 40) + ((uint64_t)(uint32_t)((int64_t)(v14 - v15 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 200) & 0x30;
                    if (v16 != 0) {
                        v3 = 0;
                    } else if (v11 == 0) {
                        v3 = 0;
                    } else {
                        if (v11 != 1) {
                            sub_141360210((void *)a3 + 160, local_1e8, local_1e8);
                            sub_141419c50(a4, a4, local_1e8, /*out rax*/ &v17);
                            if ((uint8_t)v17 != 0) {
                                v3 = 0;
                                goto L_b29;
                            }
                            v2 = 1;
                            v3 = 1;
                        } else {
                            v2 = v11;
                            v3 = v11;
                        }
                        local_208 = v2;
                    }
                }
            }
        L_b29:
            a2 = (struct s_14141c610_1 *)local_200;
        }
        if (((uint8_t)(a2->f0xa_16 >> 10) & 1) != 0) {
            if ((v1 & 0x203) != 0) {
                v18 = (struct s_14141c610_32 *)this->f0x40_64;
                local_78 = 0x3f800000;
                *(uint128_u *)local_1d8 = 0;
                local_68 = 0x3f80000000000000;
                if (v18 != NULL) {
                    for (;;) {
                        if ((uint32_t)VCALL(v18, 1)(v18) /* likely */ != 3) goto continue_14141c8fe;
                        if (v18 == NULL) break;
                        v19 = sub_1413e1120(a3);
                        v20 = sub_14141b5d0(this, local_1d8, &local_78, &local_188, v19, a4);
                        local_1f8 = v20;
                        if ((uint32_t)v20 == 0) break;
                        if (((uint8_t)v1 & 2) != 0) {
                            v21 = *(uint128_u *)((void *)a3 + 208);
                            local_1b8 = *(uint128_u *)((void *)a3 + 192);
                            local_1a8 = v21;
                            sub_14147e020(v18, &local_1b8);
                            v20 = local_1f8;
                        }
                        if (((uint8_t)v1 & 1) == 0) {
                            v22 = 0;
                        } else {
                            if (*(uint8_t *)local_1f4 != 0 || (uint32_t)v20 == 1) {
                                v23 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            } else {
                                v23 = 0;
                            }
                            v22 = (uint8_t)sub_14147e1c0(v18, &local_78, (void *)a3 + 160, v23);
                        }
                        if ((((uint8_t)(v1 >> 9) & 1) | v22) == 0) break;
                        v24 = sub_1413c5b40(local_200 + 64, 3);
                        VCALL(v18, 3)(v18, v24) /* likely */;
                        break;
                    continue_14141c8fe:
                        v18 = (struct s_14141c610_32 *)v18->f0x8_64;
                        if (v18 == NULL) break;
                    }
                    a2 = (struct s_14141c610_1 *)local_200;
                }
            }
        }
        if (((uint8_t)v1 & 0x20) == 0) {
            if (v2 != 0) goto L_b71;
        } else {
            if (v2 != 0) goto L_b71;
            if (0.0010000000474974513 > as_f64((uint64_t)(v_fconvert32to64x2((uint64_t)a3->f0xcc_32) & 0x7fffffffffffffff))) {
                if (0.003921568859368563 > as_f64((uint64_t)(v_fconvert32to64x2((uint64_t)a3->f0xdc_32) & 0x7fffffffffffffff)) && (this->f0x52_8 & 0x40) == 0) {
                    v2 = 1;
                    v3 = 2;
                    goto L_b71;
                }
            }
        }
        if (this->f0x20_64 != 0) {
            if (*(uint8_t *)local_1f4 != 0) {
                sub_141419180(a3, (uint8_t)v1, &local_1b8);
                v25 = local_200 + 112;
                v26 = *(uint64_u *)(this->f0x20_64 + 40);
                v27 = v26 & 0xfffffffffffff000;
                v28 = (void *)((*(uint64_u *)(*(uint64_u *)(v27 + 40) + ((uint64_t)(uint32_t)((int64_t)(v26 - v27 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 160);
                sub_14141a0e0(local_1d8, sub_1413e1120(a3), v28, &local_1b8, v25, 1);
                if (a4->f0xc_f32 >= *(float_u *)&local_1d8[4]) {
                    if (*(float_u *)&local_1d8[12] >= a4->f0x4_f32) {
                        if (*(float_u *)&local_1d8[8] >= a4->f0x0_f32) {
                            if (a4->f0x8_f32 >= *(float_u *)local_1d8) {
                                v2 = local_208;
                                goto L_b70;
                            }
                        }
                    }
                }
                v2 = 1;
                v3 = 5;
            } else {
                sub_141360210((void *)a3 + 160, local_1e8, (void *)a2 + 112);
                if (a4->f0xc_f32 >= *(float_u *)&local_1e8[4]) {
                    if (*(float_u *)&local_1e8[12] >= a4->f0x4_f32) {
                        if (*(float_u *)&local_1e8[8] >= a4->f0x0_f32) {
                            if (a4->f0x8_f32 >= *(float_u *)local_1e8) goto L_b70;
                        }
                    }
                }
                v2 = 1;
                v3 = 3;
            }
        L_b70:
            a2 = (struct s_14141c610_1 *)local_200;
        }
    L_b71:;
    }
    v29 = (struct s_14141c610_33 *)this->f0x20_64;
    v30 = v29 == NULL;
    if (!v30) {
        v31 = v29->f0x28_64;
        v32 = v31 & 0xfffffffffffff000;
        v33 = *(uint8_t *)((*(uint64_u *)(*(uint64_u *)(v32 + 40) + ((uint64_t)(uint32_t)((int64_t)(v31 - v32 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 200) & 0x30;
        if (v33 != 0) goto L_14141cc47;
    }
    if (v2 != 0) {
        if (v3 != 5 && (v3 != 3 || (a2->f0xa_16 & 0x4000) == 0) && (void *)this != v29) {
            v34 = this->f0x52_16;
            if (((uint8_t)v34 & 2) == 0) {
                this->f0x52_16 = v34 | 2;
                if (!v30) {
                    v35 = (struct s_141417f80_1 *)this->f0x38_64;
                    if (v35 != NULL) {
                        sub_141417f80(v29, v35, 0x1000000);
                    }
                }
            }
            v36 = v1 & 0xffffffef;
            goto L_b88;
        }
    }
L_14141cc47:
    v37 = this->f0x52_16;
    if (((uint8_t)v37 & 2) == 0) {
        v36 = v1;
    } else {
        this->f0x52_16 = v37 & 0xfffd;
        if (v30) {
            v36 = v1;
        } else {
            v38 = (struct s_141417f80_1 *)this->f0x38_64;
            if (v38 == NULL) {
                v36 = v1;
            } else {
                sub_141417f80(v29, v38, 0x1000000);
                v36 = v1;
            }
        }
    }
L_b88:
    if (this->f0x48_64 == 0) {
        return v36;
    }
    if ((int8_t)v36 < 0) {
        if (((uint8_t)v36 & 0x40) == 0) {
            v39 = *(uint128_u *)((void *)a3 + 32);
            local_188 = *(uint128_u *)((void *)a3 + 16);
            v40 = *(uint128_u *)((void *)a3 + 48);
            local_178 = v39;
            local_168 = v40;
        } else {
            sub_141360d10(&local_188, (void *)a3 + 16, (void *)a3 + 160);
        }
        sub_141417ae0(&local_158, a3, &local_188);
        local_b8 = *(uint128_u *)&g_1422b5a40;
        local_a8 = *(uint128_u *)&g_1422b5a50;
    } else {
        v41 = a3->f0x40_64;
        v42 = *(uint128_u *)((void *)a3 + 208);
        v43 = a3->f0x90_8;
        local_158 = *(uint128_u *)a3;
        v44 = *(uint128_u *)((void *)a3 + 160);
        local_118 = v41;
        v45 = a3->f0x48_64;
        local_b8 = v44;
        v46 = *(uint128_u *)((void *)a3 + 176);
        local_110 = v45;
        local_88 = v42;
        v47 = *(uint128_u *)((void *)a3 + 96);
        local_c8 = v43;
        local_a8 = v46;
        v48 = *(uint128_u *)((void *)a3 + 192);
        local_f8 = v47;
        v49 = *(uint128_u *)((void *)a3 + 128);
        local_98 = v48;
        v50 = *(uint128_u *)((void *)a3 + 80);
        local_d8 = v49;
        local_108 = v50;
        local_e8 = *(uint128_u *)((void *)a3 + 112);
    }
    sub_14141cfb0(this, &local_158, v36);
    return v36;
}
