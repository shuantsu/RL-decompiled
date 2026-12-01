/* sub_140ce2b40 @ 0x140ce2b40
 * 3211 bytes, 200 blocks, 817 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce2ba3 (indirect)
 *   0x140ce2bb6 (indirect)
 *   0x140ce2be3 (indirect)
 *   0x140ce2bfa sub_140ce2b40
 *   0x140ce2c26 (indirect)
 *   0x140ce2c74 sub_140ce8bc0
 *   0x140ce2c92 (indirect)
 *   0x140ce2cde sub_140324c10
 *   0x140ce2cfc (indirect)
 *   0x140ce2d1a sub_1402d7bd0
 *   0x140ce2d3b sub_140324c10
 *   0x140ce2d5a memset (import)
 *   0x140ce2d76 (indirect)
 *   0x140ce2d93 (indirect)
 *   0x140ce2dae sub_140ce2b40
 *   0x140ce2dc0 (indirect)
 *   0x140ce2de3 (indirect)
 *   0x140ce2e36 sub_1403a6150
 *   0x140ce2e4c sub_140ce8bc0
 *   0x140ce2e5c sub_140b5f120
 *   0x140ce2e68 sub_1404695c0
 *   0x140ce2e7d sub_140324820
 *   0x140ce2eb2 sub_1403a6150
 *   0x140ce2ec8 sub_140ce8bc0
 *   0x140ce2ed8 sub_1404b1440
 *   0x140ce2ef5 sub_140324820
 *   0x140ce2f28 sub_1403a6150
 *   0x140ce2fa4 sub_1403a6150
 *   0x140ce2ffc (indirect)
 *   0x140ce3044 sub_1403a6150
 *   0x140ce3066 sub_140ce2b40
 *   0x140ce3079 sub_14030bc60
 *   0x140ce30c1 (indirect)
 *   0x140ce30f2 sub_1403a6150
 *   0x140ce312b sub_1403cea50
 *   0x140ce3137 sub_1403d4b10
 *   0x140ce316a sub_1403ced70
 *   0x140ce3176 sub_1403d4cf0
 *   0x140ce31a9 sub_1403cecd0
 *   0x140ce31b5 sub_1403d4c90
 *   0x140ce3201 sub_1403cea50
 *   0x140ce320d sub_1403d4b10
 *   0x140ce323f sub_1403ced70
 *   0x140ce324b sub_1403d4cf0
 *   0x140ce327c sub_1403cecd0
 *   0x140ce3288 sub_1403d4c90
 *   0x140ce32d0 sub_1403cea50
 *   0x140ce32dc sub_1403d4b10
 *   0x140ce3305 sub_1403ced70
 *   0x140ce3311 sub_1403d4cf0
 *   0x140ce333a sub_1403cecd0
 *   0x140ce3346 sub_1403d4c90
 *   0x140ce3389 sub_140cd8c80
 *   0x140ce33ba sub_140cfbfb0
 *   0x140ce33f5 sub_14038eaa0
 *   0x140ce3410 sub_1403a6150
 *   0x140ce3437 sub_14038f780
 *   0x140ce3468 sub_1403a6150
 *   0x140ce34c5 sub_14038eaa0
 *   0x140ce34e3 wcslen (import)
 *   0x140ce350f sub_140324c10
 *   0x140ce3527 memcpy (import)
 *   0x140ce354f sub_14038f780
 *   0x140ce3566 _wcstoui64 (import)
 *   0x140ce35a5 wcslen (import)
 *   0x140ce35cd sub_140324c10
 *   0x140ce35e5 memcpy (import)
 *   0x140ce35fb _wcstoui64 (import)
 *   0x140ce360e sub_140324820
 *   0x140ce364c sub_14038eaa0
 *   0x140ce366a wcslen (import)
 *   0x140ce3696 sub_140324c10
 *   0x140ce36ae memcpy (import)
 *   0x140ce36d6 sub_14038f780
 *   0x140ce36e8 _wtoi64 (import)
 *   0x140ce3723 wcslen (import)
 *   0x140ce374b sub_140324c10
 *   0x140ce3763 memcpy (import)
 *   0x140ce3774 _wtoi64 (import)
 *   0x140ce3787 sub_140324820
 *   0x140ce37a2 (indirect)
 *   0x140ce37b2 __security_check_cookie
 * structure: 100 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141dfdab8 u"_this"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfdaa0 g_141dfdaa0 stored
 *   0x1424f20f8 g_1424f20f8 read|write 8
 *   0x1424f2100 g_1424f2100 read|write 8
 *   0x1424f21c0 g_1424f21c0 read|write 8
 * interface:
 *   signature: i64@rax sub_140ce2b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce2b40_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_2) == 40, "");

struct s_140ce2b40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_1) == 16, "");

struct s_140ce2b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ce2b40_32 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_140ce2b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_0) == 208, "");

struct s_140ce2b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_32) == 492, "");

struct s_140ce2b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[56];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_140ce2b40_33 * */
    uint64_t f0x88_64; /* struct s_140ce2b40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_33) == 144, "");

struct s_140ce2b40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_34) == 8, "");

struct s_1404695c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404695c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce2b40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_35) == 8, "");

struct s_1404b1440_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce2b40_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_36) == 8, "");

struct s_140ce2b40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140ce2b40_38 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140ce2b40_37 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_37) == 156, "");

struct s_140ce2b40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_38) == 492, "");

struct s_140ce2b40_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_39) == 8, "");

struct s_140ce2b40_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_40) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce2b40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_41) == 264, "");

struct s_140ce2b40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_42) == 264, "");

struct s_140ce2b40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce2b40_43) == 264, "");

// 0x140ce2b40 sub_140ce2b40 (3211 bytes)
// likely: the result (heuristic)
uint64_t sub_140ce2b40(struct s_140ce2b40_0 *a1, struct s_140ce2b40_1 *a2, struct s_140ce2b40_2 *a3, struct s_1403b9410_1 *a4)
{
    uint32_t v1, v2, v4, v6, v9, v10, v17, v20, v23, v30, v31, v34, v39, v41, v45, v57, v77, v80, v82;
    uint8_t v3, v32, v42, v46, v58;
    uint64_t v5, v8, v13, v14, v26, v47, v49, v50, v51, v54, v55, v59, v61, v62, v63, v66, v67, v69, v70,
        v71, v72, v73, v74, v75;
    void *v7, *v15, *v18, *v21, *v22, *v38, *v43, *v44, *v48, *v52, *v53, *v56, *v60, *v64, *v65, *v68,
        *v76, *v78, *v79, *v81;
    int32_t v11, v12;
    struct s_1404695c0_0 *v16;
    struct s_140ce2b40_33 *v19, *v24, *v27, *v29, *v33, *v35, *v40;
    struct s_140ce2b40_34 *v25;
    struct s_140ce2b40_35 *v28;
    struct s_140ce2b40_37 *v36;
    struct s_140ce2b40_39 *v37;
    uint8_t local_418[8];
    uint8_t local_410[8];
    uint64_t local_408;
    uint8_t local_400[8];
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint8_t local_3c0[8];
    uint64_t local_3b8;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint8_t local_388[256];
    uint64_t local_288;
    uint8_t local_278[256];
    uint64_t local_178;
    uint8_t local_168[256];
    uint64_t local_68;

    v1 = a1->f0x70_32;
    if ((int32_t)v1 < 2 || (uint8_t)(a3->f0x18_32 & 0x8f) != 9) {
        v2 = a3->f0x18_32;
        v3 = (uint8_t)v2 & 0x8f;
        if (v3 != 2 || (*(uint32_u *)(a1->f0x50_64 + 488) & 0x20000) == 0) {
            v4 = *(uint32_u *)(a1->f0x50_64 + 488);
            if (!((v4 >> 14) & 1)) {
                if ((v4 >> 21) & 1 && (uint8_t)(v2 & 0x8f) == 9) {
                    a2->f0x8_32 = 0;
                    if (a2->f0xc_32 != 0) {
                        a2->f0xc_32 = 0;
                        v5 = a2->f0x0_64;
                        if (v5 != 0) {
                            a2->f0x0_64 = sub_140324c10(v5, 0, 8) /* likely */;
                        }
                    }
                    v6 = *(uint32_u *)(a1->f0xc8_64 + 116);
                    v7 = (void *)a3->f0x10_64;
                    v8 = VCALL(v7, 10)(v7, a3->f0x20_64) /* likely */;
                    *(uint32_u *)local_410 = v8;
                    v9 = a2->f0x8_32;
                    v10 = v8 + v9;
                    a2->f0x8_32 = v10;
                    v11 = a2->f0xc_32;
                    if ((int32_t)v10 > v11) {
                        v12 = (uint32_t)sub_1402d7bd0(v10, (uint32_t)v11, v6);
                        a2->f0xc_32 = v12;
                        v13 = a2->f0x0_64;
                        if (v13 != 0 || v12 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v13, v6 * v12, 8) /* likely */;
                        }
                    }
                    memset((int32_t)(v9 * v6) + a2->f0x0_64, 0, (int64_t)(int32_t)(v6 * *(uint32_u *)local_410)) /* likely */;
                    v14 = a2->f0x0_64;
                    local_3c8 = 0;
                    *(uint32_u *)local_3c0 = 0;
                    v15 = (void *)a3->f0x10_64;
                    v16 = (struct s_1404695c0_0 *)VCALL(v15, 10)(v15, a3->f0x20_64) /* likely */;
                    if ((uint32_t)(uint64_t)v16 != 0) {
                        v17 = 0;
                        do {
                            v18 = (void *)a3->f0x10_64;
                            VCALL(v18, 12)(v18, a3->f0x20_64, v17, &local_3d8) /* likely */;
                            v19 = (struct s_140ce2b40_33 *)a1->f0xc8_64;
                            sub_140ce2b40(v19, v17 * v19->f0x74_32 + v14, &local_3d8, a4) /* likely */;
                            v20 = v17 + 1;
                            v21 = (void *)a3->f0x10_64;
                            v16 = (struct s_1404695c0_0 *)VCALL(v21, 10)(v21, a3->f0x20_64) /* likely */;
                            v17 = v20;
                        } while (v17 < (uint32_t)(uint64_t)v16);
                    }
                    if ((*(uint8_t *)local_3c0 & 0x40) == 0) {
                        return (uint64_t)v16;
                    }
                    v22 = (void *)local_3c8;
                    v16 = (struct s_1404695c0_0 *)VCALL(v22, 2)(v22, &local_3d8, local_3b8) /* likely */;
                    return (uint64_t)v16;
                }
                v23 = v2 & 0x8f;
                if ((v4 >> 20) & 1) {
                    if (a1 != NULL) {
                        if (v23 == 6) {
                            v24 = (struct s_140ce2b40_33 *)a1->f0xc8_64;
                            if (v24->f0x38_32 == -1) {
                                v25 = (struct s_140ce2b40_34 *)sub_1403a6150(local_410, u"<uninitialized>", 1);
                            } else {
                                v25 = (void *)v24 + 72;
                            }
                            if (v25->f0x0_64 == 1117) {
                                sub_140ce8bc0(&local_408, a3);
                                v16 = (struct s_1404695c0_0 *)sub_1404695c0(a2, sub_140b5f120(&local_3d8, &local_408));
                                local_3a0 = 0;
                                v26 = local_3a8;
                                if (v26 != 0) {
                                    v16 = (struct s_1404695c0_0 *)sub_140324820(v26) /* likely */;
                                }
                                *(uint64_u *)local_400 = 0;
                                goto L_b44;
                            }
                            v27 = (struct s_140ce2b40_33 *)a1->f0xc8_64;
                            if (v27->f0x38_32 == -1) {
                                v28 = (struct s_140ce2b40_35 *)sub_1403a6150(&local_3f8, u"<uninitialized>", 1);
                            } else {
                                v28 = (void *)v27 + 72;
                            }
                            if (v28->f0x0_64 == 1239) {
                                sub_140ce8bc0(&local_408, a3);
                                v16 = (struct s_1404695c0_0 *)sub_1404b1440(&local_3f8, &local_408);
                                *(uint128_u *)a2 = *(uint128_u *)v16;
                                *(uint64_u *)local_400 = 0;
                                goto L_b44;
                            }
                            v29 = (struct s_140ce2b40_33 *)a1->f0xc8_64;
                            if (v29->f0x38_32 == -1) {
                                v16 = (struct s_1404695c0_0 *)sub_1403a6150(&local_408, u"<uninitialized>", 1);
                            } else {
                                v16 = (void *)v29 + 72;
                            }
                            if (*(uint64_u *)v16 != 90) {
                                return (uint64_t)v16;
                            }
                            v30 = a3->f0x20_32;
                            *(uint8_t *)&local_410[2] = (uint8_t)(v30 >> 16);
                            *(uint8_t *)&local_410[1] = (uint8_t)(v30 >> 8);
                            *(uint8_t *)local_410 = v30;
                            *(uint8_t *)&local_410[3] = (uint8_t)(v30 >> 24);
                            v31 = *(uint32_u *)local_410;
                            a2->f0x0_32 = v31;
                            return v31;
                        }
                        if (v3 == 8) {
                            v32 = 1;
                        } else if ((uint8_t)v23 == 9) {
                            v32 = 1;
                        } else if ((uint8_t)v23 == 10) {
                            v32 = 1;
                        } else {
                            v32 = 0;
                        }
                        if (v32 == 0) {
                            v33 = (struct s_140ce2b40_33 *)a1->f0xc8_64;
                            if (v33->f0x38_32 == -1) {
                                v16 = (struct s_1404695c0_0 *)sub_1403a6150(&local_408, u"<uninitialized>", 1);
                            } else {
                                v16 = (void *)v33 + 72;
                            }
                            if (*(uint64_u *)v16 != 1238) {
                                return (uint64_t)v16;
                            }
                            v34 = a3->f0x20_32;
                            a2->f0x0_32 = v34;
                            return v34;
                        }
                        sub_1403a6150(local_410, u"_this", 1);
                        v35 = (struct s_140ce2b40_33 *)a1->f0xc8_64;
                        local_3f8 = (uint64_t)v35;
                        local_3e8 = 1;
                        if (v35 == NULL) {
                            v36 = NULL;
                        } else {
                            v36 = (struct s_140ce2b40_37 *)v35->f0x88_64;
                            for (;;) {
                                while (v36 != NULL) {
                                    if ((*(uint32_u *)(v36->f0x50_64 + 488) & 0x8000) != 0) goto break_b67;
                                    v36 = (struct s_140ce2b40_37 *)v36->f0x60_64;
                                }
                                v35 = (struct s_140ce2b40_33 *)VCALL(v35, 82)(v35) /* likely */;
                                if (v35 == NULL) break;
                                v36 = (struct s_140ce2b40_37 *)v35->f0x88_64;
                            }
                        }
                    break_b67:
                        local_3f8 = (uint64_t)v35;
                        while (v36 != NULL) {
                            if (v36->f0x38_32 == -1) {
                                v37 = (struct s_140ce2b40_39 *)sub_1403a6150(&local_408, u"<uninitialized>", 1);
                            } else {
                                v37 = (void *)v36 + 72;
                            }
                            if (v37->f0x0_64 == *(uint64_u *)local_410) {
                                sub_140ce2b40(v36, (void *)a2 + (int32_t)v36->f0x98_32, a3, a4) /* likely */;
                            }
                            local_3f0 = v36->f0x60_64;
                            sub_14030bc60(&local_3f8);
                            v36 = (struct s_140ce2b40_37 *)local_3f0;
                        }
                        local_3d8 = (uint64_t)&g_141dfdaa0;
                        local_3d0 = (uint64_t)a4;
                        local_3c8 = (uint64_t)a2;
                        *(ptr_u *)local_3c0 = a1;
                        v38 = (void *)a3->f0x10_64;
                        v16 = (struct s_1404695c0_0 *)VCALL(v38, 9)(v38, a3->f0x20_64, &local_3d8, (uint8_t)(a3->f0x18_32 & 0x8f) == 10) /* likely */;
                        return (uint64_t)v16;
                    }
                }
                if (v23 != 5) {
                    if ((uint8_t)v23 != 3) {
                        if (v3 != 4) {
                            v16 = (struct s_1404695c0_0 *)a1->f0x50_64;
                            v39 = *(uint32_u *)((void *)v16 + 488);
                            if ((v39 >> 16) & 1) {
                                v40 = (struct s_140ce2b40_33 *)a1->f0xc8_64;
                                v16 = (struct s_1404695c0_0 *)sub_140cd8c80();
                                if (v40 == NULL) {
                                    return (uint64_t)v16;
                                }
                                while ((void *)v40 != v16) {
                                    v40 = (struct s_140ce2b40_33 *)v40->f0x80_64;
                                    if (v40 == NULL) {
                                        return (uint64_t)v16;
                                    }
                                }
                                *(uint64_u *)local_418 = sub_140cfbfb0(a4, a3, a1->f0xc8_64);
                                v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                return (uint64_t)v16;
                            }
                            if ((v39 >> 13) & 1) {
                                v41 = a3->f0x18_32;
                                v42 = v41 & 0x8f;
                                if (v42 != 6) {
                                    if (v42 != 7) {
                                        *(uint64_u *)local_410 = 0;
                                        *(ptr_u *)local_418 = local_410;
                                        v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                        return (uint64_t)v16;
                                    }
                                    sub_1403a6150(local_410, a3->f0x20_64, 1);
                                    *(ptr_u *)local_418 = local_410;
                                    v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                    return (uint64_t)v16;
                                }
                                if (((uint8_t)v41 & 0x40) == 0) {
                                    v43 = (void *)a3 + 32;
                                } else {
                                    v43 = (void *)a3->f0x20_64;
                                }
                                sub_1403a6150(local_410, *(uint64_u *)(sub_14038eaa0(local_388, *(uint64_u *)v43) + 256), 1);
                                v44 = (void *)local_288;
                                if (v44 != NULL) {
                                    *(uint16_u *)v44 = 0;
                                    if (local_288 != (uint64_t)local_388) {
                                        sub_14038f780();
                                    }
                                }
                                *(ptr_u *)local_418 = local_410;
                                v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                return (uint64_t)v16;
                            }
                            if ((v39 >> 25) & 1) {
                                v45 = a3->f0x18_32;
                                v46 = v45 & 0x8f;
                                if (v46 != 6) {
                                    if (v46 != 7) {
                                        v47 = 0;
                                        *(uint64_u *)local_418 = v47;
                                        v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                        return (uint64_t)v16;
                                    }
                                    v48 = (void *)a3->f0x20_64;
                                    if (v48 == NULL || *(uint16_u *)v48 == 0) {
                                        v49 = 0;
                                    } else {
                                        v49 = (uint32_t)(wcslen(v48, v4) /* likely */ + 1);
                                    }
                                    local_408 = 0;
                                    *(uint32_u *)local_400 = v49;
                                    *(uint32_u *)&local_400[4] = v49;
                                    if ((int32_t)v49 < 1) {
                                        v50 = 0;
                                    } else {
                                        v50 = sub_140324c10(0, (uint32_t)(v49 << 1), 8) /* likely */;
                                    }
                                    if ((uint32_t)v49 == 0) {
                                        v51 = (uint64_t)&g_141a682c0;
                                    } else {
                                        memcpy(v50, v48, (int64_t)(int32_t)v49 << 1) /* likely */;
                                        v51 = v50;
                                    }
                                    *(uint64_u *)local_418 = _wcstoui64(v51, 0, 0) /* likely */;
                                    if (v50 == 0) {
                                        v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                        return (uint64_t)v16;
                                    }
                                } else {
                                    if (((uint8_t)v45 & 0x40) == 0) {
                                        v52 = (void *)a3 + 32;
                                    } else {
                                        v52 = (void *)a3->f0x20_64;
                                    }
                                    v53 = *(ptr_u *)(sub_14038eaa0(local_278, *(uint64_u *)v52) + 256);
                                    if (v53 == NULL || *(uint16_u *)v53 == 0) {
                                        v54 = 0;
                                    } else {
                                        v54 = (uint32_t)(wcslen(v53) /* likely */ + 1);
                                    }
                                    local_408 = 0;
                                    *(uint32_u *)local_400 = v54;
                                    *(uint32_u *)&local_400[4] = v54;
                                    if ((int32_t)v54 < 1) {
                                        v55 = 0;
                                        v50 = 0;
                                    } else {
                                        v55 = sub_140324c10(0, (uint32_t)(v54 << 1), 8) /* likely */;
                                        v50 = v55;
                                    }
                                    if ((uint32_t)v54 != 0) {
                                        memcpy(v55, v53, (int64_t)(int32_t)v54 << 1) /* likely */;
                                    }
                                    v56 = (void *)local_178;
                                    if (v56 != NULL) {
                                        *(uint16_u *)v56 = 0;
                                        if (local_178 != (uint64_t)local_278) {
                                            sub_14038f780();
                                        }
                                    }
                                    *(uint64_u *)local_418 = _wcstoui64((uint32_t)v54 != 0 ? v50 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
                                    if (v50 == 0) {
                                        v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                        return (uint64_t)v16;
                                    }
                                }
                                sub_140324820(v50) /* likely */;
                                v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                return (uint64_t)v16;
                            }
                            if (!((v39 >> 26) & 1)) {
                                return (uint64_t)v16;
                            }
                            v57 = a3->f0x18_32;
                            v58 = v57 & 0x8f;
                            if (v58 != 6) {
                                if (v58 != 7) {
                                    v59 = 0;
                                    *(uint64_u *)local_418 = v59;
                                    v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                    return (uint64_t)v16;
                                }
                                v60 = (void *)a3->f0x20_64;
                                if (v60 == NULL || *(uint16_u *)v60 == 0) {
                                    v61 = 0;
                                } else {
                                    v61 = (uint32_t)(wcslen(v60, v4) /* likely */ + 1);
                                }
                                local_408 = 0;
                                *(uint32_u *)local_400 = v61;
                                *(uint32_u *)&local_400[4] = v61;
                                if ((int32_t)v61 < 1) {
                                    v62 = 0;
                                } else {
                                    v62 = sub_140324c10(0, (uint32_t)(v61 << 1), 8) /* likely */;
                                }
                                if ((uint32_t)v61 == 0) {
                                    v63 = (uint64_t)&g_141a682c0;
                                } else {
                                    memcpy(v62, v60, (int64_t)(int32_t)v61 << 1) /* likely */;
                                    v63 = v62;
                                }
                                *(uint64_u *)local_418 = _wtoi64(v63) /* likely */;
                                if (v62 == 0) {
                                    v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                    return (uint64_t)v16;
                                }
                            } else {
                                if (((uint8_t)v57 & 0x40) == 0) {
                                    v64 = (void *)a3 + 32;
                                } else {
                                    v64 = (void *)a3->f0x20_64;
                                }
                                v65 = *(ptr_u *)(sub_14038eaa0(local_168, *(uint64_u *)v64) + 256);
                                if (v65 == NULL || *(uint16_u *)v65 == 0) {
                                    v66 = 0;
                                } else {
                                    v66 = (uint32_t)(wcslen(v65) /* likely */ + 1);
                                }
                                local_408 = 0;
                                *(uint32_u *)local_400 = v66;
                                *(uint32_u *)&local_400[4] = v66;
                                if ((int32_t)v66 < 1) {
                                    v67 = 0;
                                    v62 = 0;
                                } else {
                                    v67 = sub_140324c10(0, (uint32_t)(v66 << 1), 8) /* likely */;
                                    v62 = v67;
                                }
                                if ((uint32_t)v66 != 0) {
                                    memcpy(v67, v65, (int64_t)(int32_t)v66 << 1) /* likely */;
                                }
                                v68 = (void *)local_68;
                                if (v68 != NULL) {
                                    *(uint16_u *)v68 = 0;
                                    if (local_68 != (uint64_t)local_168) {
                                        sub_14038f780();
                                    }
                                }
                                *(uint64_u *)local_418 = _wtoi64((uint32_t)v66 != 0 ? v62 : (uint64_t)&g_141a682c0) /* likely */;
                                if (v62 == 0) {
                                    v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                                    return (uint64_t)v16;
                                }
                            }
                            sub_140324820(v62) /* likely */;
                            v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                            return (uint64_t)v16;
                        }
                        v69 = *(uint64_u *)&g_1424f20f8;
                        if (v69 == 0) {
                            *(uint64_u *)&g_1424f20f8 = sub_1403cea50(u"Core");
                            sub_1403d4b10();
                            v69 = *(uint64_u *)&g_1424f20f8;
                        }
                        if (a1->f0x50_64 == v69) {
                            *(uint8_t *)local_418 = a3->f0x20_8;
                            v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                            return (uint64_t)v16;
                        }
                        v70 = *(uint64_u *)&g_1424f2100;
                        if (v70 == 0) {
                            *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
                            sub_1403d4cf0();
                            v70 = *(uint64_u *)&g_1424f2100;
                        }
                        if (a1->f0x50_64 != v70) {
                            v16 = *(ptr_u *)&g_1424f21c0;
                            if (v16 == NULL) {
                                *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
                                sub_1403d4c90();
                                v16 = *(ptr_u *)&g_1424f21c0;
                            }
                            if (a1->f0x50_64 != (uint64_t)v16) {
                                return (uint64_t)v16;
                            }
                            *(float_u *)local_418 = (float)(int64_t)(uint64_t)a3->f0x20_32;
                            v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                            return (uint64_t)v16;
                        }
                    } else {
                        v71 = *(uint64_u *)&g_1424f20f8;
                        if (v71 == 0) {
                            *(uint64_u *)&g_1424f20f8 = sub_1403cea50(u"Core");
                            sub_1403d4b10();
                            v71 = *(uint64_u *)&g_1424f20f8;
                        }
                        if (a1->f0x50_64 == v71) {
                            *(uint8_t *)local_418 = a3->f0x20_8;
                            v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                            return (uint64_t)v16;
                        }
                        v72 = *(uint64_u *)&g_1424f2100;
                        if (v72 == 0) {
                            *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
                            sub_1403d4cf0();
                            v72 = *(uint64_u *)&g_1424f2100;
                        }
                        if (a1->f0x50_64 != v72) {
                            v16 = *(ptr_u *)&g_1424f21c0;
                            if (v16 == NULL) {
                                *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
                                sub_1403d4c90();
                                v16 = *(ptr_u *)&g_1424f21c0;
                            }
                            if (a1->f0x50_64 != (uint64_t)v16) {
                                return (uint64_t)v16;
                            }
                            *(uint32_u *)local_418 = v_sitof32x4((uint128_t)a3->f0x20_32);
                            v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                            return (uint64_t)v16;
                        }
                    }
                    *(uint32_u *)local_418 = a3->f0x20_32;
                } else {
                    v73 = *(uint64_u *)&g_1424f20f8;
                    if (v73 == 0) {
                        *(uint64_u *)&g_1424f20f8 = sub_1403cea50(u"Core");
                        sub_1403d4b10();
                        v73 = *(uint64_u *)&g_1424f20f8;
                    }
                    if (a1->f0x50_64 != v73) {
                        v74 = *(uint64_u *)&g_1424f2100;
                        if (v74 == 0) {
                            *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
                            sub_1403d4cf0();
                            v74 = *(uint64_u *)&g_1424f2100;
                        }
                        if (a1->f0x50_64 != v74) {
                            v16 = *(ptr_u *)&g_1424f21c0;
                            if (v16 == NULL) {
                                *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
                                sub_1403d4c90();
                                v16 = *(ptr_u *)&g_1424f21c0;
                            }
                            if (a1->f0x50_64 != (uint64_t)v16) {
                                return (uint64_t)v16;
                            }
                            *(uint32_u *)local_418 = v_fconvert64to32x2((uint128_t)a3->f0x20_64);
                        } else {
                            *(uint32_u *)local_418 = f64_to_i32_trunc(as_f64(a3->f0x20_64));
                        }
                    } else {
                        *(uint8_t *)local_418 = f64_to_i32_trunc(as_f64(a3->f0x20_64));
                    }
                }
                v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
                return (uint64_t)v16;
            }
            sub_140ce8bc0(&local_408, a3);
            v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418, __noarg, &local_408) /* likely */;
            *(uint64_u *)local_400 = 0;
        L_b44:
            v75 = local_408;
            if (v75 == 0) {
                return (uint64_t)v16;
            }
            v16 = (struct s_1404695c0_0 *)sub_140324820(v75) /* likely */;
            return (uint64_t)v16;
        }
        *(uint32_u *)local_418 = a3->f0x20_8 != 0;
        v16 = (struct s_1404695c0_0 *)VCALL(a1, 92)(a1, a2, local_418) /* likely */;
        return (uint64_t)v16;
    }
    v76 = (void *)a3->f0x10_64;
    if ((uint32_t)VCALL(v76, 10)(v76, a3->f0x20_64) /* likely */ >= v1) {
        v77 = v1;
    } else {
        v78 = (void *)a3->f0x10_64;
        v77 = (uint32_t)VCALL(v78, 10)(v78, a3->f0x20_64) /* likely */;
    }
    local_3c8 = 0;
    *(uint32_u *)local_3c0 = 0;
    if (v77 == 0) {
        v16 = NULL;
        v79 = NULL;
    } else {
        v80 = 0;
        do {
            v81 = (void *)a3->f0x10_64;
            VCALL(v81, 12)(v81, a3->f0x20_64, v80, &local_3d8) /* likely */;
            sub_140ce2b40(a1, (void *)a2 + v80 * a1->f0x74_32, &local_3d8, a4) /* likely */;
            v82 = v80 + 1;
            v80 = v82;
        } while (v80 < v77);
        v16 = (struct s_1404695c0_0 *)(uint64_t)*(uint32_u *)local_3c0;
        v79 = (void *)local_3c8;
    }
    if (((uint8_t)(uint64_t)v16 & 0x40) != 0) {
        v16 = (struct s_1404695c0_0 *)VCALL(v79, 2)(v79, &local_3d8, local_3b8) /* likely */;
    }
    return (uint64_t)v16;
}
