/* sub_140a74c00 @ 0x140a74c00
 * 2463 bytes, 60 blocks, 585 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9de0, unwind sub_1419d9e00, unwind sub_1419d9e20, unwind sub_1419d9e30
 * calls:
 *   0x140a74d0e sub_140450250
 *   0x140a74d27 (indirect)
 *   0x140a74d2a sub_14041a790
 *   0x140a74d43 (indirect)
 *   0x140a74d46 sub_14041a690
 *   0x140a74d5f (indirect)
 *   0x140a74d6f sub_14041a810
 *   0x140a74e96 sub_14041a910
 *   0x140a74fea (indirect)
 *   0x140a7501d (indirect)
 *   0x140a75051 (indirect)
 *   0x140a75067 sub_140498d70
 *   0x140a75103 class_141bff430::class_141bff430
 *   0x140a75117 sub_140550b60
 *   0x140a7512e (indirect)
 *   0x140a75133 sub_14054abe0
 *   0x140a75140 atexit
 *   0x140a7514c sub_140498d70
 *   0x140a751ef sub_14057d9c0
 *   0x140a751fb sub_140a85c40
 *   0x140a75219 class_141bff430::class_141bff430
 *   0x140a7522d sub_140550b60
 *   0x140a75244 (indirect)
 *   0x140a75249 sub_14054abe0
 *   0x140a75256 atexit
 *   0x140a75262 sub_140498d70
 *   0x140a752ff sub_14057d9c0
 *   0x140a7530b sub_140a85d10
 *   0x140a75321 sub_1405778a0
 *   0x140a75380 (indirect)
 *   0x140a7539d sub_140a9d7d0
 *   0x140a753b5 sub_14041a810
 *   0x140a753c8 sub_1405778a0
 *   0x140a753eb sub_14040f2f0
 *   0x140a753f9 sub_1405778a0
 *   0x140a7540c (indirect)
 *   0x140a7545a sub_140a82230
 *   0x140a754fa sub_140a74970
 *   0x140a7553f (indirect)
 *   0x140a7554f __security_check_cookie
 * structure: 31 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422b1520 g_1422b1520 read 4
 *   0x1422b1524 g_1422b1524 read 4
 *   0x1422b1528 g_1422b1528 read 4
 *   0x1422b152c g_1422b152c read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6630 g_1422f6630 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1422f76c0 g_1422f76c0 addr
 *   0x1422f8ec0 g_1422f8ec0 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505df0 g_142505df0 read|write|arg 8
 *   0x142505e38 g_142505e38 read|write 4
 *   0x142505e40 g_142505e40 read|write|arg 8
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a74c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a74c00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_32) == 16, "");

struct s_140a74c00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_33) == 76, "");

struct s_140a74c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_34) == 286, "");

struct s_140a74c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_35) == 56, "");

struct s_140a74c00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_36) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a74c00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_37) == 56, "");

struct s_140a74c00_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_38) == 76, "");

struct s_140a9da90_1; /* likely: accessed elsewhere (types.h) */

struct s_140a74c00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_39) == 1096, "");

struct s_140a74c00_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74c00_40) == 16, "");

// 0x140a74c00 sub_140a74c00 (2463 bytes)
// likely: that there is no result (heuristic)
void sub_140a74c00(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v4, v5, v13, v16, v17, v23, v28, v29, v31, v38, v45, v46, v54, v57, v59, v64, v67, v73,
        v76, v84, v85, v86, v87, v88, v89;
    struct s_140a74c00_32 *v2;
    uint64_t v3, v6, v8, v10, v12, v24, v25, v26, v27, v30, v40, v42, v43, v44, v53, v63, v72, v78, v80,
        v81;
    void *v7, *v9, *v11, *v47, *v48, *v49, *v52, *v55, *v62, *v65, *v71, *v74, *v79, *v82, *v90;
    float v14, v15, v18, v19, v20, v21, v22, v32, v33, v34, v35, v36, v37, v39, v41;
    struct s_140a74c00_33 *v50;
    int32_t v51, v56, v61, v66, v70, v75;
    struct s_140a74c00_34 *v58;
    struct s_140a74c00_38 *v60;
    struct s_14057d9c0_2 *v68;
    struct s_140a74c00_36 *v69;
    struct s_14057d9c0_2 *v77;
    struct s_140a74c00_40 *v83;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[16];
    uint32_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[16];
    uint8_t local_258[48];
    uint8_t local_228[80];
    uint8_t local_1d8[256];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint64_u *)shadow_3 = a4;
    local_2b0 = a3;
    local_270 = a2;
    local_280 = a1;
    v1 = a9;
    v2 = (struct s_140a74c00_32 *)a5;
    local_278 = (uint64_t)v2;
    local_288 = a8;
    v3 = a6;
    if (a11 == 0) {
        *(uint64_u *)local_2a8 = a4;
        *(uint32_u *)&local_2a8[8] = a4 + (v2->f0x8_32 - v2->f0x0_32) / v1;
        *(uint32_u *)&local_2a8[12] = (uint32_t)(a4 >> 32) + (v2->f0xc_32 - v2->f0x4_32) / v1;
        *(uint128_u *)local_2a8 = *(uint128_u *)local_2a8;
        v4 = *(uint64_u *)&local_2a8[8];
        v5 = *(uint64_u *)local_2a8;
    } else {
        local_2b8 = 0;
        *(uint64_u *)shadow_3 = 0;
        *(uint64_u *)local_2a8 = 0;
        *(uint64_u *)&local_2a8[8] = v3;
        v4 = v3;
        a4 = 0;
        v5 = 0;
    }
    v6 = sub_140450250();
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 149)(v7, v6) /* likely */;
    v8 = sub_14041a790();
    v9 = *(ptr_u *)&g_1424f43b0;
    VCALL(v9, 91)(v9, v8) /* likely */;
    v10 = sub_14041a690();
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 151)(v11, v10) /* likely */;
    if (a10 == 0) {
        v12 = sub_14041a910();
        local_2b8 = v12;
        v13 = a7;
        v14 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v13));
        v15 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(a7 >> 32)));
        if (v1 == 0) {
            v16 = 0x3f800000;
            v17 = v1;
        } else {
            v18 = 1.0f / (float)(int64_t)(uint64_t)(v1 * v1);
            local_2b8 = v12;
            v19 = *(float_u *)&g_1422b152c;
            v20 = *(float_u *)&g_1422b1528;
            v21 = *(float_u *)&g_1422b1524;
            v22 = *(float_u *)&g_1422b1520;
            v23 = 0;
            do {
                v24 = 0;
                do {
                    v25 = (int32_t)(v1 * v23 + v24);
                    v26 = (uint64_t)local_228 + (v25 << 3);
                    *(float_u *)(v26 - 48) = (float)(int64_t)(uint64_t)(uint32_t)v24 * v14 + v14 * -0.5f;
                    *(float_u *)(v26 - 44) = (float)(int64_t)(uint64_t)v23 * v15 + v15 * -0.5f;
                    v27 = (uint64_t)local_228 + (v25 << 4);
                    *(float_u *)(v27 + 80) = v18 * v22;
                    *(float_u *)(v27 + 84) = v18 * v21;
                    *(float_u *)(v27 + 88) = v18 * v20;
                    *(float_u *)(v27 + 92) = v18 * v19;
                    v28 = (uint32_t)v24 + 1;
                    v24 = v28;
                } while (v28 < v1);
                v29 = v23 + 1;
                v23 = v29;
            } while (v23 < v1);
            v16 = 0x3f800000;
            v17 = v1;
        }
    } else {
        v30 = sub_14041a810();
        local_2b8 = v30;
        v31 = v1 >> 1;
        v13 = a7;
        v32 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(a7 >> 32)));
        if (v31 == 0) {
            v16 = 0x3f800000;
            v17 = v31;
        } else {
            v33 = 1.0f / (float)(int64_t)(uint64_t)(v31 * v31);
            local_2b8 = v30;
            v34 = *(float_u *)&g_1422b152c;
            v35 = *(float_u *)&g_1422b1528;
            v36 = *(float_u *)&g_1422b1524;
            v37 = *(float_u *)&g_1422b1520;
            v38 = 0;
            do {
                v39 = (float)(int64_t)(uint64_t)v38;
                v40 = 0;
                do {
                    v41 = (float)(int64_t)(uint64_t)(uint32_t)v40;
                    v42 = (int32_t)(v31 * v38 + v40);
                    v43 = (uint64_t)local_228 + (v42 << 3);
                    *(float_u *)(v43 - 48) = (v41 + v41) * (1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v13)));
                    *(float_u *)(v43 - 44) = (v39 + v39) * v32;
                    v44 = (uint64_t)local_228 + (v42 << 4);
                    *(float_u *)(v44 + 80) = v33 * v37;
                    *(float_u *)(v44 + 84) = v33 * v36;
                    *(float_u *)(v44 + 88) = v33 * v35;
                    *(float_u *)(v44 + 92) = v33 * v34;
                    v45 = (uint32_t)v40 + 1;
                    v40 = v45;
                } while (v45 < v31);
                v46 = v38 + 1;
                v38 = v46;
            } while (v38 < v31);
            v16 = 0x3f800000;
            v17 = v31;
        }
    }
    *(uint64_u *)local_268 = 0;
    v47 = *(ptr_u *)&g_1424f43b0;
    VCALL(v47, 153)(v47, *(uint64_u *)local_280, 0) /* likely */;
    v48 = *(ptr_u *)&g_1424f43b0;
    VCALL(v48, 93)(v48, 0, 0, 0.0, (uint32_t)v3, (uint32_t)(a6 >> 32), v16) /* likely */;
    *(uint128_u *)local_268 = 0;
    v49 = *(ptr_u *)&g_1424f43b0;
    VCALL(v49, 176)(v49, 1, local_268, 0, 0, 0, 0) /* likely */;
    if (local_288 == 0) {
        sub_140a82230(local_2b8, *(uint64_u *)local_2b0, local_258, local_1d8, v17 * v17, 0xbf800000bf800000, 0x4000000040000000);
    } else {
        v50 = (struct s_140a74c00_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v51 = v50->f0x48_32;
        if (v51 == 0) {
            v52 = NULL;
        } else {
            v53 = v50->f0x40_64;
            v54 = *(uint32_u *)(((v53 == 0 ? (uint64_t)v50 + 56 : 0) | v53) + (((uint64_t)((int64_t)v51 - 1) & 0x422f6630) << 2));
            if (v54 == -1) {
                v52 = NULL;
            } else {
                v55 = (void *)v50->f0x0_64;
                v56 = v54;
                for (;;) {
                    v52 = v55 + (int64_t)v56 * 24;
                    if (*(uint64_u *)v52 == (uint64_t)&g_1422f6630) break;
                    v57 = *(uint32_u *)(v52 + 16);
                    if (v57 == -1) {
                        v52 = NULL;
                        break;
                    }
                    v56 = v57;
                }
            }
        }
        v58 = *(ptr_u *)(v52 == NULL ? 0 : (uint64_t)v52 + 8);
        v59 = *(uint32_u *)&g_142505e38;
        if (v17 != 2) {
            if (((uint8_t)v59 & 2) == 0) {
                *(uint32_u *)&g_142505e38 = v59 | 2;
                class_141bff430__ctor((struct class_141bff430 *)&g_142505e40);
                *(ptr_u *)&g_142505e40 = (void *)&g_141b85978;
                if ((uint32_t)sub_140550b60() == 0) {
                    sub_14054abe0(&g_142505e40);
                } else {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142505e40 + 48))(&g_142505e40) /* likely */;
                }
                atexit(sub_141a1e080);
            }
            v60 = (struct s_140a74c00_38 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v61 = v60->f0x48_32;
            if (v61 == 0) {
                v62 = NULL;
            } else {
                v63 = v60->f0x40_64;
                v64 = *(uint32_u *)(((v63 == 0 ? (uint64_t)v60 + 56 : 0) | v63) + (((uint64_t)((int64_t)v61 - 1) & 0x422f8ec0) << 2));
                if (v64 == -1) {
                    v62 = NULL;
                } else {
                    v65 = (void *)v60->f0x0_64;
                    v66 = v64;
                    for (;;) {
                        v62 = v65 + (int64_t)v66 * 24;
                        if (*(uint64_u *)v62 == (uint64_t)&g_1422f8ec0) break;
                        v67 = *(uint32_u *)(v62 + 16);
                        if (v67 == -1) {
                            v62 = NULL;
                            break;
                        }
                        v66 = v67;
                    }
                }
            }
            v68 = *(ptr_u *)(v62 == NULL ? 0 : (uint64_t)v62 + 8);
            sub_14057d9c0(&g_142505e40, *(uint64_u *)&g_1422f6950, v68, v58, 32, 0, 0);
            sub_140a85d10(v68, local_258);
        } else {
            if (((uint8_t)v59 & 1) == 0) {
                *(uint32_u *)&g_142505e38 = v59 | 1;
                class_141bff430__ctor((struct class_141bff430 *)&g_142505df0);
                *(ptr_u *)&g_142505df0 = (void *)&g_141b85978;
                if ((uint32_t)sub_140550b60() == 0) {
                    sub_14054abe0(&g_142505df0);
                } else {
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142505df0 + 48))(&g_142505df0) /* likely */;
                }
                atexit(sub_141a1e020);
            }
            v69 = (struct s_140a74c00_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v70 = v69->f0x48_32;
            if (v70 == 0) {
                v71 = NULL;
            } else {
                v72 = v69->f0x40_64;
                v73 = *(uint32_u *)(((v72 == 0 ? (uint64_t)v69 + 56 : 0) | v72) + (((uint64_t)((int64_t)v70 - 1) & 0x422f76c0) << 2));
                if (v73 == -1) {
                    v71 = NULL;
                } else {
                    v74 = (void *)v69->f0x0_64;
                    v75 = v73;
                    for (;;) {
                        v71 = v74 + (int64_t)v75 * 24;
                        if (*(uint64_u *)v71 == (uint64_t)&g_1422f76c0) break;
                        v76 = *(uint32_u *)(v71 + 16);
                        if (v76 == -1) {
                            v71 = NULL;
                            break;
                        }
                        v75 = v76;
                    }
                }
            }
            v77 = *(ptr_u *)(v71 == NULL ? 0 : (uint64_t)v71 + 8);
            sub_14057d9c0(&g_142505df0, *(uint64_u *)&g_1422f6950, v77, v58, 32, 0, 0);
            sub_140a85c40(v77, local_258);
        }
        v78 = *(uint64_u *)local_2b0;
        if ((v58->f0x20_8 & 1) == 0) {
            sub_1405778a0(v58);
        }
        if (v58->f0x11a_16 != 0) {
            v79 = *(ptr_u *)&g_1424f43b0;
            VCALL(v79, 107)(v79, v58->f0x60_64, v58->f0x118_16, v58->f0x11c_16, local_2b8, v78, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
        sub_140a9d7d0((void *)v58 + 292, local_288, v58, 0, 0);
        v80 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1088);
        if (v80 != 0) {
            v81 = sub_14041a810();
            local_2b0 = v81;
            if ((v58->f0x20_8 & 1) == 0) {
                sub_1405778a0(v58);
                v81 = local_2b0;
            }
            sub_14040f2f0(v58->f0x60_64, (void *)v58 + 340, v81, v80, 0);
        }
        if ((v58->f0x20_8 & 1) == 0) {
            sub_1405778a0(v58);
        }
        v82 = *(ptr_u *)&g_1424f43b0;
        VCALL(v82, 148)(v82, v58->f0x60_64) /* likely */;
    }
    v83 = (struct s_140a74c00_40 *)local_278;
    v84 = v83->f0x4_32;
    v85 = v83->f0x0_32;
    v86 = *(uint64_u *)&local_2a8[4];
    v87 = *(uint32_u *)&local_2a8[12] - v86;
    v88 = v4 - v5;
    sub_140a74970(v_sitof32x4((uint128_t)v5), v_sitof32x4((uint128_t)v86), v_sitof32x4((uint128_t)v88), v_sitof32x4((uint128_t)v87), (uint32_t)v_sitof32x4((uint128_t)v85), (uint32_t)v_sitof32x4((uint128_t)v84), (uint32_t)v_sitof32x4((uint128_t)(v83->f0x8_32 - v85)), (uint32_t)v_sitof32x4((uint128_t)(v83->f0xc_32 - v84)), (uint32_t)v3, (uint32_t)(a6 >> 32), v13, (uint32_t)(a7 >> 32), 0);
    *(uint32_u *)local_2a8 = 0;
    *(uint32_u *)&local_2a8[4] = a4;
    v89 = *(uint32_u *)&shadow_3[4];
    *(uint32_u *)&local_2a8[8] = v89;
    *(uint32_u *)&local_2a8[12] = v88 + a4;
    local_298 = v87 + v89;
    local_290 = *(uint64_u *)local_270;
    v90 = *(ptr_u *)&g_1424f43b0;
    VCALL(v90, 63)(v90, *(uint64_u *)local_280, 0, local_2a8) /* likely */;
    return;
}
