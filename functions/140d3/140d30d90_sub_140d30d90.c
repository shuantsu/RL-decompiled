/* sub_140d30d90 @ 0x140d30d90
 * 2833 bytes, 99 blocks, 635 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bafd0, unwind sub_1419f2f00
 * calls:
 *   0x140d30dde sub_140d2d6f0
 *   0x140d30e13 sub_140324c10
 *   0x140d30e3e sub_1402d7bd0
 *   0x140d30e65 sub_140324c10
 *   0x140d30ea1 sub_140324c10
 *   0x140d30ecc sub_1402d7bd0
 *   0x140d30ef3 sub_140324c10
 *   0x140d30f2c sub_140d2b280
 *   0x140d30f4b sub_1402d2a20
 *   0x140d30f60 sub_140d2c280
 *   0x140d30f82 lstrlenA (import)
 *   0x140d30fb8 sub_14038f5c0
 *   0x140d30fd4 MultiByteToWideChar (import)
 *   0x140d3100d sub_1403a6150
 *   0x140d31033 sub_14038f780
 *   0x140d31124 sub_1403c4d50
 *   0x140d31137 sub_140d1b250
 *   0x140d3115c sub_140324820
 *   0x140d31185 sub_140324820
 *   0x140d311c1 lstrlenA (import)
 *   0x140d311fa sub_14038f5c0
 *   0x140d31216 MultiByteToWideChar (import)
 *   0x140d3126a sub_140324c10
 *   0x140d31288 memcpy (import)
 *   0x140d312b5 sub_1403a6150
 *   0x140d312de sub_14038f780
 *   0x140d313d4 sub_1403c4d50
 *   0x140d313e7 sub_140d1b250
 *   0x140d3140c sub_140324820
 *   0x140d31435 sub_140324820
 *   0x140d3161b sub_14041a430
 *   0x140d31627 sub_14041cd80
 *   0x140d31635 sub_1403378d0
 *   0x140d31671 sub_140324c10
 *   0x140d316a8 sub_1402dae00
 *   0x140d31727 sub_1402e4f10
 *   0x140d31754 sub_1402e4f10
 *   0x140d31781 sub_1402e4f10
 *   0x140d317ae sub_1402e4f10
 *   0x140d317db sub_1402e4f10
 *   0x140d317e5 sub_1402e23b0
 *   0x140d317f8 sub_140324820
 *   0x140d31806 sub_1402d3ad0
 *   0x140d31815 __security_check_cookie
 *   0x140d31871 sub_140324c10
 *   0x140d3188f memcpy (import)
 * structure: 58 ifs, 0 switches, 7 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142381bf0 g_142381bf0 addr
 *   0x142381f90 g_142381f90 addr
 *   0x142381fe0 g_142381fe0 addr
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424f34a0 g_1424f34a0 read|write 8
 *   0x1424fd368 g_1424fd368 read 8
 *   0x1424fd370 g_1424fd370 read 8
 *   0x1424fd380 g_1424fd380 read 8
 *   0x1424fd388 g_1424fd388 read 8
 *   0x1424fd390 g_1424fd390 read 8
 *   0x1424fd398 g_1424fd398 read 8
 *   0x1424fd3a0 g_1424fd3a0 read 8
 *   0x1424fd3a8 g_1424fd3a8 read 8
 *   0x1424fd3b0 g_1424fd3b0 read 8
 *   0x1424fd3b8 g_1424fd3b8 read 8
 *   0x1424fd3c0 g_1424fd3c0 read 8
 *   (21 more)
 * interface:
 *   signature: void sub_140d30d90()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d30d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_32) == 372, "");

struct s_140d30d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint64_t f0x1a4_64;
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_33) == 432, "");

struct s_140d30d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_34) == 444, "");

struct s_140d30d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint64_t f0x1bc_64;
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_35) == 456, "");

struct s_140d30d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_36) == 468, "");

struct s_140d30d90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[468];
    uint64_t f0x1d4_64;
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_37) == 480, "");

struct s_140d30d90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_38) == 492, "");

struct s_140d30d90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    uint64_t f0x1ec_64;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_39) == 504, "");

struct s_140d30d90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_40) == 516, "");

struct s_140d30d90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[516];
    uint64_t f0x204_64;
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_41) == 528, "");

struct s_140d30d90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_42) == 540, "");

struct s_140d30d90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint64_t f0x21c_64;
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_43) == 552, "");

struct s_140d30d90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_44) == 564, "");

struct s_140d30d90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[564];
    uint64_t f0x234_64;
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_45) == 576, "");

struct s_140d30d90_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_46) == 588, "");

struct s_140d30d90_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_47) == 116, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d30d90_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d30d90_48) == 160, "");

// 0x140d30d90 sub_140d30d90 (2833 bytes)
// likely: that there is no result (heuristic)
void sub_140d30d90(void)
{
    uint32_t v1, v4, v7, v10, v15, v18, v19, v24, v28, v30, v35, v44, v45, v47, v53, v54, v59, v63, v65,
        v70, v79, v80, v82;
    uint64_t v2, v5, v6, v8, v11, v12, v14, v16, v17, v22, v23, v27, v31, v33, v34, v38, v39, v42, v43,
        v46, v48, v50, v51, v52, v57, v58, v62, v66, v68, v69, v73, v74, v77, v78, v81, v83, v101, v105,
        v108;
    int64_t v3, v9, v13, v49;
    void *v20, *v25, *v29, *v36, *v55, *v60, *v64, *v71;
    int32_t v21, v26, v32, v37, v40, v41, v56, v61, v67, v72, v75, v76, v102, v103, v104, v106, v107;
    struct s_140d30d90_32 *v84;
    struct s_140d30d90_33 *v85;
    struct s_140d30d90_34 *v86;
    struct s_140d30d90_35 *v87;
    struct s_140d30d90_36 *v88;
    struct s_140d30d90_37 *v89;
    struct s_140d30d90_38 *v90;
    struct s_140d30d90_39 *v91;
    struct s_140d30d90_40 *v92;
    struct s_140d30d90_41 *v93;
    struct s_140d30d90_42 *v94;
    struct s_140d30d90_43 *v95;
    struct s_140d30d90_44 *v96;
    struct s_140d30d90_45 *v97;
    struct s_140d30d90_46 *v98;
    struct s_1403378d0_0 *v99;
    struct s_140d30d90_48 *v100;
    uint32_t local_338;
    uint64_t local_330;
    uint32_t local_328;
    uint64_t local_320;
    uint8_t local_318[8];
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[32];
    uint64_t local_278;
    uint8_t local_270[8];
    uint64_t local_268;
    uint32_t local_260;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    local_338 = 0;
    sub_140d2d6f0(&g_14250e440, 116);
    *(uint32_u *)&g_14250e308 = 0;
    v1 = *(uint32_u *)&g_14250e30c;
    if (v1 == 10) {
        v2 = 0;
        v3 = v1;
    } else {
        *(uint32_u *)&g_14250e30c = 10;
        *(uint64_u *)&g_14250e300 = sub_140324c10(*(uint64_u *)&g_14250e300, 120, 8) /* likely */;
        v2 = *(uint32_u *)&g_14250e308;
        v3 = *(uint32_u *)&g_14250e30c;
    }
    v4 = v2 + 10;
    *(uint32_u *)&g_14250e308 = v4;
    if ((int32_t)v4 > (int32_t)v3) {
        v5 = sub_1402d7bd0(v4, v3, 12);
        *(uint32_u *)&g_14250e30c = v5;
        v6 = *(uint64_u *)&g_14250e300;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            *(uint64_u *)&g_14250e300 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 2, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_14250e3f0 = 0;
    v7 = *(uint32_u *)&g_14250e3f4;
    if (v7 == 4) {
        v8 = 0;
        v9 = v7;
    } else {
        *(uint32_u *)&g_14250e3f4 = 4;
        *(uint64_u *)&g_14250e3e8 = sub_140324c10(*(uint64_u *)&g_14250e3e8, 192, 8) /* likely */;
        v8 = *(uint32_u *)&g_14250e3f0;
        v9 = *(uint32_u *)&g_14250e3f4;
    }
    v10 = v8 + 4;
    *(uint32_u *)&g_14250e3f0 = v10;
    if ((int32_t)v10 > (int32_t)v9) {
        v11 = sub_1402d7bd0(v10, v9, 48);
        *(uint32_u *)&g_14250e3f4 = v11;
        v12 = *(uint64_u *)&g_14250e3e8;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            *(uint64_u *)&g_14250e3e8 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 4, 8) /* likely */;
        }
    }
    local_330 = (uint64_t)&local_2f8;
    local_2f8 = 0;
    local_2f0 = 0;
    local_2d8 = 0;
    local_2d0 = 0;
    local_2c8 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    sub_140d2b280(&local_2f8);
    local_330 = (uint64_t)&local_2a8;
    local_2a8 = 0;
    local_2a0 = 0;
    sub_1402d2a20(local_298, 0, 0);
    local_278 = 0;
    local_268 = 0;
    local_260 = 0;
    sub_140d2c280(&local_2a8);
    v13 = (uint64_t)&g_142381bf0;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(uint64_u *)v13;
        if (v16 == 0) {
            local_158 = 0;
            v17 = 0;
        } else {
            v18 = (uint32_t)lstrlenA(v16) /* likely */;
            v19 = v18 + 1;
            if (v19 < 129) {
                v17 = (uint64_t)local_258;
            } else {
                v17 = sub_14038f5c0(mulhi_u64((uint64_t)v19 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v19 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v16, v18, v17, v19) /* likely */;
            *(uint16_u *)(v17 + ((uint64_t)v18 << 1)) = 0;
            local_158 = v17;
        }
        sub_1403a6150(&local_330, v17, 1);
        v20 = (void *)local_158;
        if (v20 != NULL) {
            *(uint16_u *)v20 = 0;
            if (local_158 != (uint64_t)local_258) {
                sub_14038f780();
            }
        }
        v21 = local_2b0;
        if (v21 == 0) goto continue_b40;
        v22 = local_330;
        v23 = local_2b8;
        v24 = *(uint32_u *)(((v23 != 0 ? 0 : (uint64_t)local_2c0) | v23) + ((((int64_t)v21 - 1) & (int32_t)v22) << 2));
        if (v24 == -1) goto continue_b40;
        v25 = (void *)local_2f8;
        v26 = v24;
        for (;;) {
            v27 = (int64_t)v26 * 28 + (uint64_t)v25;
            if (*(uint64_u *)v27 == v22) break;
            v28 = *(uint32_u *)(v27 + 20);
            if (v28 == -1) goto continue_b40;
            v26 = v28;
        }
        v29 = (void *)(v27 == 0 ? 0 : v27 + 8);
        if (v29 == NULL) goto continue_b40;
        v30 = *(uint32_u *)(v29 + 8);
        v31 = *(uint64_u *)&g_14250e440 + v14;
        *(uint64_u *)v31 = *(uint64_u *)v29;
        *(uint32_u *)(v31 + 8) = v30;
        v32 = local_260;
        if (v32 != 0) {
            v33 = local_330;
            v34 = local_268;
            v35 = *(uint32_u *)(((v34 != 0 ? 0 : (uint64_t)local_270) | v34) + ((((int64_t)v32 - 1) & (int32_t)v33) << 2));
            v36 = (void *)local_2a8;
            v37 = v35;
            while (v37 != -1) {
                v38 = ((int64_t)v37 << 5) + (uint64_t)v36;
                if (*(uint64_u *)v38 != v33) goto continue_140d31112;
                v39 = v38 == 0 ? 0 : v38 + 8;
                if (v39 == 0) break;
                v40 = *(uint32_u *)(v39 + 8);
                local_320 = 0;
                *(uint32_u *)local_318 = v40;
                *(uint32_u *)&local_318[4] = v40;
                if (v40 < 1) {
                    v41 = v40;
                    v42 = 0;
                } else {
                    v42 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                    local_320 = v42;
                    v41 = *(uint32_u *)local_318;
                }
                if (v41 != 0) {
                    memcpy(v42, *(uint64_u *)v39, (int64_t)v41 << 1) /* likely */;
                }
                v15 = v15 | 1;
                v43 = (uint64_t)&local_320;
                goto L_b34;
            continue_140d31112:
                v44 = *(uint32_u *)(v38 + 24);
                v37 = v44;
            }
        }
        v43 = sub_1403c4d50(&local_330, &local_310);
        v15 = v15 | 2;
    L_b34:
        local_338 = v15;
        sub_140d1b250(v43, v29);
        if (((uint8_t)v15 & 2) != 0) {
            v45 = v15 & 0xfffffffd;
            local_338 = v45;
            local_308 = 0;
            v46 = local_310;
            if (v46 == 0) {
                v15 = v45;
            } else {
                sub_140324820(v46) /* likely */;
                local_310 = 0;
                v15 = v45;
            }
        }
        if (((uint8_t)v15 & 1) == 0) goto continue_b40;
        v47 = v15 & 0xfffffffe;
        local_338 = v47;
        *(uint64_u *)local_318 = 0;
        v48 = local_320;
        if (v48 == 0) {
            v15 = v47;
        } else {
            sub_140324820(v48) /* likely */;
            local_320 = 0;
            v15 = v47;
        }
    continue_b40:
        v13 = v13 + 8;
        v14 = v14 + 12;
    } while (v13 < (int64_t)&g_142381f90);
    v49 = (uint64_t)&g_142381f90;
    v50 = 0;
    do {
        v51 = *(uint64_u *)v49;
        if (v51 == 0) {
            local_48 = 0;
            v52 = 0;
        } else {
            v53 = (uint32_t)lstrlenA(v51) /* likely */;
            v54 = v53 + 1;
            if (v54 < 129) {
                v52 = (uint64_t)local_148;
            } else {
                v52 = sub_14038f5c0(mulhi_u64((uint64_t)v54 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v54 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v51, v53, v52, v54) /* likely */;
            *(uint16_u *)(v52 + ((uint64_t)v53 << 1)) = 0;
            local_48 = v52;
        }
        sub_1403a6150(&local_330, v52, 1);
        v55 = (void *)local_48;
        if (v55 != NULL) {
            *(uint16_u *)v55 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
        v56 = local_2b0;
        if (v56 == 0) goto continue_b75;
        v57 = local_330;
        v58 = local_2b8;
        v59 = *(uint32_u *)(((v58 != 0 ? 0 : (uint64_t)local_2c0) | v58) + ((((int64_t)v56 - 1) & (int32_t)v57) << 2));
        if (v59 == -1) goto continue_b75;
        v60 = (void *)local_2f8;
        v61 = v59;
        for (;;) {
            v62 = (int64_t)v61 * 28 + (uint64_t)v60;
            if (*(uint64_u *)v62 == v57) break;
            v63 = *(uint32_u *)(v62 + 20);
            if (v63 == -1) goto continue_b75;
            v61 = v63;
        }
        v64 = (void *)(v62 == 0 ? 0 : v62 + 8);
        if (v64 == NULL) goto continue_b75;
        v65 = *(uint32_u *)(v64 + 8);
        v66 = *(uint64_u *)&g_14250e300 + v50;
        *(uint64_u *)v66 = *(uint64_u *)v64;
        *(uint32_u *)(v66 + 8) = v65;
        v67 = local_260;
        if (v67 != 0) {
            v68 = local_330;
            v69 = local_268;
            v70 = *(uint32_u *)(((v69 != 0 ? 0 : (uint64_t)local_270) | v69) + ((((int64_t)v67 - 1) & (int32_t)v68) << 2));
            v71 = (void *)local_2a8;
            v72 = v70;
            while (v72 != -1) {
                v73 = ((int64_t)v72 << 5) + (uint64_t)v71;
                if (*(uint64_u *)v73 != v68) goto continue_140d313c2;
                v74 = v73 == 0 ? 0 : v73 + 8;
                if (v74 == 0) break;
                v75 = *(uint32_u *)(v74 + 8);
                local_320 = 0;
                *(uint32_u *)local_318 = v75;
                *(uint32_u *)&local_318[4] = v75;
                if (v75 < 1) {
                    v76 = v75;
                    v77 = 0;
                } else {
                    v77 = sub_140324c10(0, (uint32_t)(v75 << 1), 8) /* likely */;
                    local_320 = v77;
                    v76 = *(uint32_u *)local_318;
                }
                if (v76 != 0) {
                    memcpy(v77, *(uint64_u *)v74, (int64_t)v76 << 1) /* likely */;
                }
                v15 = v15 | 4;
                v78 = (uint64_t)&local_320;
                goto L_b69;
            continue_140d313c2:
                v79 = *(uint32_u *)(v73 + 24);
                v72 = v79;
            }
        }
        v78 = sub_1403c4d50(&local_330, &local_310);
        v15 = v15 | 8;
    L_b69:
        local_338 = v15;
        sub_140d1b250(v78, v64);
        if (((uint8_t)v15 & 8) != 0) {
            v80 = v15 & 0xfffffff7;
            local_338 = v80;
            local_308 = 0;
            v81 = local_310;
            if (v81 == 0) {
                v15 = v80;
            } else {
                sub_140324820(v81) /* likely */;
                local_310 = 0;
                v15 = v80;
            }
        }
        if (((uint8_t)v15 & 4) == 0) goto continue_b75;
        v82 = v15 & 0xfffffffb;
        local_338 = v82;
        *(uint64_u *)local_318 = 0;
        v83 = local_320;
        if (v83 == 0) {
            v15 = v82;
        } else {
            sub_140324820(v83) /* likely */;
            local_320 = 0;
            v15 = v82;
        }
    continue_b75:
        v49 = v49 + 8;
        v50 = v50 + 12;
    } while (v49 < (int64_t)&g_142381fe0);
    v84 = *(ptr_u *)&g_14250e440;
    v84->f0x168_64 = *(uint64_u *)&g_1424fd380;
    v84->f0x170_32 = 0;
    v85 = *(ptr_u *)&g_14250e440;
    v85->f0x1a4_64 = *(uint64_u *)&g_1424fd390;
    v85->f0x1ac_32 = 0;
    v86 = *(ptr_u *)&g_14250e440;
    v86->f0x1b0_64 = *(uint64_u *)&g_1424fd388;
    v86->f0x1b8_32 = 0;
    v87 = *(ptr_u *)&g_14250e440;
    v87->f0x1bc_64 = *(uint64_u *)&g_1424fd3a0;
    v87->f0x1c4_32 = 0;
    v88 = *(ptr_u *)&g_14250e440;
    v88->f0x1c8_64 = *(uint64_u *)&g_1424fd398;
    v88->f0x1d0_32 = 0;
    v89 = *(ptr_u *)&g_14250e440;
    v89->f0x1d4_64 = *(uint64_u *)&g_1424fd3c0;
    v89->f0x1dc_32 = 0;
    v90 = *(ptr_u *)&g_14250e440;
    v90->f0x1e0_64 = *(uint64_u *)&g_1424fd3b8;
    v90->f0x1e8_32 = 0;
    v91 = *(ptr_u *)&g_14250e440;
    v91->f0x1ec_64 = *(uint64_u *)&g_1424fd3d0;
    v91->f0x1f4_32 = 0;
    v92 = *(ptr_u *)&g_14250e440;
    v92->f0x1f8_64 = *(uint64_u *)&g_1424fd3e0;
    v92->f0x200_32 = 0;
    v93 = *(ptr_u *)&g_14250e440;
    v93->f0x204_64 = *(uint64_u *)&g_1424fd3d8;
    v93->f0x20c_32 = 0;
    v94 = *(ptr_u *)&g_14250e440;
    v94->f0x210_64 = *(uint64_u *)&g_1424fd3c8;
    v94->f0x218_32 = 0;
    v95 = *(ptr_u *)&g_14250e440;
    v95->f0x21c_64 = *(uint64_u *)&g_1424fd370;
    v95->f0x224_32 = 0;
    v96 = *(ptr_u *)&g_14250e440;
    v96->f0x228_64 = *(uint64_u *)&g_1424fd368;
    v96->f0x230_32 = 0;
    v97 = *(ptr_u *)&g_14250e440;
    v97->f0x234_64 = *(uint64_u *)&g_1424fd3a8;
    v97->f0x23c_32 = 0;
    v98 = *(ptr_u *)&g_14250e440;
    v98->f0x240_64 = *(uint64_u *)&g_1424fd3b0;
    v98->f0x248_32 = 0;
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x400) != 0) {
        v99 = *(ptr_u *)&g_1424f34a0;
        if (v99 == NULL) {
            *(uint64_u *)&g_1424f34a0 = sub_14041a430(u"Engine");
            sub_14041cd80();
            v99 = *(ptr_u *)&g_1424f34a0;
        }
        v100 = (struct s_140d30d90_48 *)sub_1403378d0(v99, 0);
        if (v100 != NULL) {
            *(uint32_u *)&g_14250e1b8 = 0;
            if (*(uint32_u *)&g_14250e1bc != 0) {
                *(uint32_u *)&g_14250e1bc = 0;
                v101 = *(uint64_u *)&g_14250e1b0;
                if (v101 != 0) {
                    *(uint64_u *)&g_14250e1b0 = sub_140324c10(v101, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)&g_14250e1e0 = 0;
            *(uint32_u *)&g_14250e1d8 = 0;
            if (*(uint32_u *)&g_14250e1dc != 0) {
                *(uint32_u *)&g_14250e1dc = 0;
                sub_1402dae00(&g_14250e1c0, 0);
            }
            v102 = *(uint32_u *)&g_14250e1f8;
            if (v102 != 0) {
                if (v102 >= 1) {
                    v103 = v102;
                    v104 = 0;
                    do {
                        v105 = *(uint64_u *)&g_14250e1f0;
                        *(uint32_u *)(((v105 == 0 ? (uint64_t)&g_14250e1e8 : 0) | v105) + ((((int64_t)v103 - 1) & v104) << 2)) = 0xffffffff;
                        v106 = v104 + 1;
                        v107 = *(uint32_u *)&g_14250e1f8;
                        v103 = v107;
                        v104 = v106;
                    } while (v104 < v103);
                }
            }
            local_330 = v100->f0x78_64;
            local_328 = 0;
            sub_1402e4f10(&g_14250e1b0, &local_338, &local_330, 0);
            local_330 = v100->f0x80_64;
            local_328 = 1;
            sub_1402e4f10(&g_14250e1b0, &local_338, &local_330, 0);
            local_330 = v100->f0x88_64;
            local_328 = 2;
            sub_1402e4f10(&g_14250e1b0, &local_338, &local_330, 0);
            local_330 = v100->f0x90_64;
            local_328 = 3;
            sub_1402e4f10(&g_14250e1b0, &local_338, &local_330, 0);
            local_330 = v100->f0x98_64;
            local_328 = 4;
            sub_1402e4f10(&g_14250e1b0, &local_338, &local_330, 0);
        }
    }
    sub_1402e23b0(&local_2a8);
    local_2b0 = 0;
    v108 = local_2b8;
    if (v108 != 0) {
        sub_140324820(v108) /* likely */;
        local_2b8 = 0;
    }
    sub_1402d3ad0(&local_2f8);
    return;
}
