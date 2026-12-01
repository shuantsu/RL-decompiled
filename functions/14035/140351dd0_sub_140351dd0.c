/* sub_140351dd0 @ 0x140351dd0
 * 2491 bytes, 122 blocks, 641 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b96b0, unwind sub_1419b96e0, unwind sub_1419b9710, unwind sub_1419b9740, unwind sub_1419b9770, unwind sub_1419b97a0, unwind sub_1419b97d0
 * calls:
 *   0x140351e36 (indirect)
 *   0x140351e61 (indirect)
 *   0x140351e7d (indirect)
 *   0x140351ec8 (indirect)
 *   0x140351ef8 (indirect)
 *   0x140351f23 (indirect)
 *   0x140351f5e sub_14039e730
 *   0x140351f7f wcslen (import)
 *   0x140351faa sub_140324c10
 *   0x140351fcb memcpy (import)
 *   0x140351fe5 sub_1402d4220
 *   0x14035201e sub_140324c10
 *   0x140352041 memcpy (import)
 *   0x140352079 sub_140324c10
 *   0x14035209c memcpy (import)
 *   0x1403520ac sub_1403c4d50
 *   0x1403520d3 sub_1402d4340
 *   0x140352101 sub_1402d2f70
 *   0x14035211f sub_1402d7bd0
 *   0x14035213f sub_140324c10
 *   0x14035219f sub_1403711f0
 *   0x1403521f3 sub_140324820
 *   0x140352212 sub_140324820
 *   0x140352236 sub_140324820
 *   0x14035225f sub_140324820
 *   0x140352287 sub_140324820
 *   0x1403522a5 sub_140324820
 *   0x1403522c5 sub_140324820
 *   0x140352305 sub_140324c10
 *   0x14035232c memcpy (import)
 *   0x14035235b sub_140324c10
 *   0x14035237e memcpy (import)
 *   0x140352396 sub_1403c4d50
 *   0x1403523be wcslen (import)
 *   0x1403523ec sub_140324c10
 *   0x14035240a memcpy (import)
 *   0x14035242f sub_1402ee620
 *   0x140352447 sub_140324820
 *   0x140352460 sub_140324820
 *   0x1403524b8 wcsstr (import)
 *   0x140352531 sub_140324c10
 *   0x14035254b sub_140324e20
 *   0x14035256c sub_1403a6150
 *   0x140352581 sub_140324820
 *   0x1403525b9 sub_1403b9410
 *   0x140352610 (indirect)
 *   0x140352696 sub_140324820
 *   0x1403526ba sub_140324820
 *   0x1403526cc sub_140324820
 *   0x1403526df sub_1403ad960
 *   0x140352706 sub_140396550
 *   0x14035271b sub_140324820
 *   0x140352732 sub_140396550
 *   0x140352765 __security_check_cookie
 * structure: 59 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b611e0 u"execGetPerObjectConfigObjects: class '%s' is not a PerObject..."
 *   0x141b61280 u"execGetPerObjectConfigObjects called with NULL SearchClass!"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b611d4 g_141b611d4 arg
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f1ea8 g_1424f1ea8 read 8
 * interface:
 *   signature: void sub_140351dd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140351dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140351dd0_37 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140351dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351dd0_1) == 48, "");

struct s_140351dd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351dd0_32) == 2, "");

struct s_140351dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351dd0_33) == 404, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_140351dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351dd0_34) == 60, "");

struct s_140351dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351dd0_35) == 12, "");

struct s_140351dd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351dd0_36) == 60, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140351dd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140351dd0_37) == 160, "");

// 0x140351dd0 sub_140351dd0 (2491 bytes)
// likely: that there is no result (heuristic)
void sub_140351dd0(uint64_t a1, struct s_140351dd0_1 *a2)
{
    struct s_140351dd0_32 *v1, *v3, *v7, *v9, *v11, *v62, *v63, *v82, *v85, *v96;
    uint64_t v2, v4, v6, v8, v10, v13, v14, v16, v18, v19, v24, v26, v34, v36, v39, v41, v43, v45, v47,
        v49, v53, v55, v58, v59, v60, v61, v65, v66, v69, v71, v72, v76, v78, v80, v81, v86, v89, v90,
        v91, v92, v93, v94, v95, v97;
    void *v5, *v33, *v35, *v57, *v70;
    struct s_140351dd0_33 *v12;
    uint32_t v15, v22, v23, v30, v37, v38, v40, v42, v44, v46, v48, v50, v52, v74;
    struct s_1402d4220_0 *v17;
    struct s_1402d4220_1 *v20;
    struct s_140351dd0_34 *v21;
    int32_t v25, v27, v29, v31, v32, v54, v56, v64, v67, v68, v73, v77, v79;
    struct s_140351dd0_35 *v28;
    struct s_140351dd0_36 *v51;
    bool v75;
    uint8_t v83, v84, v87, v88;
    uint8_t local_198[4];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_b8[128];

    *(uint32_u *)local_198 = 0;
    local_140 = 0;
    v1 = (struct s_140351dd0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_140) /* likely */;
    local_128 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_140351dd0_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_128) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_e8 = v6 != 0 ? v6 : (uint64_t)&local_128;
    local_148 = *(uint64_u *)&g_1424f1ea8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (struct s_140351dd0_32 *)a2->f0x28_64;
    v8 = v7->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v7->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_148) /* likely */;
    local_160 = 1024;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (struct s_140351dd0_32 *)a2->f0x28_64;
    v10 = v9->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_160) /* likely */;
    v11 = (struct s_140351dd0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
    if (v11->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = (struct s_140351dd0_33 *)local_140;
    if (v12 == NULL) {
        sub_140396550(a2, 767, u"execGetPerObjectConfigObjects called with NULL SearchClass!") /* likely */;
    } else {
        if ((v12->f0x190_32 & 0x400) != 0) {
            if (local_148 == *(uint64_u *)&g_1424f1ea8) {
                v13 = sub_1403711f0(v12, &local_138);
                v14 = *(uint64_u *)v13;
                local_120 = v14;
                v15 = 64;
                v16 = local_170;
            } else {
                v17 = (struct s_1402d4220_0 *)sub_14039e730(&local_e0);
                *(uint32_u *)local_198 = 1;
                if (*(uint16_u *)&g_1422b1470 == 0) {
                    v18 = 0;
                } else {
                    v18 = (uint32_t)(wcslen(&g_1422b1470) /* likely */ + 1);
                }
                local_170 = 0;
                *(uint32_u *)local_168 = v18;
                *(uint32_u *)&local_168[4] = v18;
                if ((int32_t)v18 < 1) {
                    v19 = 0;
                    v16 = 0;
                } else {
                    v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                    local_170 = v19;
                    v16 = v19;
                }
                if ((uint32_t)v18 != 0) {
                    memcpy(v19, &g_1422b1470, (int64_t)(int32_t)v18 << 1) /* likely */;
                }
                *(uint32_u *)local_198 = 3;
                v20 = (struct s_1402d4220_1 *)sub_1402d4220(v17, &local_f8, &local_170);
                *(uint32_u *)local_198 = 7;
                v21 = (struct s_140351dd0_34 *)local_148;
                if (v21 != NULL) {
                    if (v21->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v21 + 72, &local_190);
                        v22 = *(uint32_u *)local_188;
                        v23 = 6151;
                    } else {
                        local_190 = 0;
                        *(uint32_u *)local_188 = 16;
                        *(uint32_u *)&local_188[4] = 16;
                        v24 = sub_140324c10(0, 32, 8) /* likely */;
                        local_190 = v24;
                        v25 = *(uint32_u *)local_188;
                        if (v25 == 0) {
                            v22 = v25;
                            v23 = 6151;
                        } else {
                            memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                            v22 = *(uint32_u *)local_188;
                            v23 = 6151;
                        }
                    }
                } else {
                    local_190 = 0;
                    *(uint32_u *)local_188 = 5;
                    *(uint32_u *)&local_188[4] = 5;
                    v26 = sub_140324c10(v21, 10, 8) /* likely */;
                    local_190 = v26;
                    v27 = *(uint32_u *)local_188;
                    if (v27 == 0) {
                        v22 = v27;
                        v23 = 2055;
                    } else {
                        memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                        v22 = *(uint32_u *)local_188;
                        v23 = 2055;
                    }
                }
                *(uint32_u *)local_198 = v23 | 8;
                v28 = (struct s_140351dd0_35 *)sub_1402d4340(v20, &local_108, v22 != 0 ? local_190 : (uint64_t)&g_141a682c0);
                *(uint32_u *)local_198 = v23 | 0x18;
                v29 = v28->f0x8_32;
                v30 = (int32_t)-(int32_t)(v29 != 0) + 5;
                sub_1402d2f70(&local_180, v28, v30);
                v31 = *(uint32_u *)local_178 + v30;
                *(uint32_u *)local_178 = v31;
                v32 = *(uint32_u *)&local_178[4];
                if (v31 <= v32) {
                    v33 = (void *)local_180;
                } else {
                    v34 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                    *(uint32_u *)&local_178[4] = v34;
                    v33 = (void *)local_180;
                    if (v33 != NULL || (int32_t)v34 >= 1) {
                        v33 = (void *)sub_140324c10(v33, (uint32_t)(v34 << 1), 8) /* likely */;
                        local_180 = (uint64_t)v33;
                    }
                }
                v35 = v33 + ((int64_t)(v29 == 0 ? v29 : v29 - 1) << 1);
                *(uint64_u *)v35 = 0x69006e0069002e;
                *(uint16_u *)(v35 + 8) = 0;
                v14 = local_180;
                local_120 = v14;
                local_118 = v14;
                local_110 = *(uint32_u *)local_178;
                local_10c = *(uint32_u *)&local_178[4];
                v13 = (uint64_t)&local_118;
                v15 = v23 | 0x2038;
            }
            local_d0 = v14;
            *(uint64_u *)v13 = 0;
            v36 = v13 + 8;
            v37 = *(uint32_u *)v36;
            local_c8 = v37;
            local_c4 = *(uint32_u *)(v13 + 12);
            *(uint64_u *)v36 = 0;
            if (((uint8_t)v15 & 0x40) != 0) {
                v38 = v15 & 0xffffffbf;
                *(uint32_u *)local_198 = v38;
                local_130 = 0;
                v39 = local_138;
                if (v39 == 0) {
                    v15 = v38;
                } else {
                    sub_140324820(v39) /* likely */;
                    local_138 = 0;
                    v15 = v38;
                }
            }
            if (((uint8_t)v15 & 0x20) != 0) {
                v40 = v15 & 0xffffffdf;
                *(uint32_u *)local_198 = v40;
                v41 = local_118;
                if (v41 == 0) {
                    v15 = v40;
                } else {
                    sub_140324820(v41) /* likely */;
                    v15 = v40;
                }
            }
            if (((uint8_t)v15 & 0x10) != 0) {
                v42 = v15 & 0xffffffef;
                *(uint32_u *)local_198 = v42;
                local_100 = 0;
                v43 = local_108;
                if (v43 == 0) {
                    v15 = v42;
                } else {
                    sub_140324820(v43) /* likely */;
                    local_108 = 0;
                    v15 = v42;
                }
            }
            if (((uint8_t)v15 & 8) != 0) {
                v44 = v15 & 0xfffffff7;
                *(uint32_u *)local_198 = v44;
                *(uint64_u *)local_188 = 0;
                v45 = local_190;
                if (v45 == 0) {
                    v15 = v44;
                } else {
                    sub_140324820(v45) /* likely */;
                    local_190 = 0;
                    v15 = v44;
                }
            }
            if (((uint8_t)v15 & 4) != 0) {
                v46 = v15 & 0xfffffffb;
                *(uint32_u *)local_198 = v46;
                local_f0 = 0;
                v47 = local_f8;
                if (v47 == 0) {
                    v15 = v46;
                } else {
                    sub_140324820(v47) /* likely */;
                    local_f8 = 0;
                    v15 = v46;
                }
            }
            if (((uint8_t)v15 & 2) != 0) {
                v48 = v15 & 0xfffffffd;
                *(uint32_u *)local_198 = v48;
                if (v16 == 0) {
                    v15 = v48;
                } else {
                    sub_140324820(v16) /* likely */;
                    v15 = v48;
                }
            }
            if (((uint8_t)v15 & 1) != 0) {
                local_d8 = 0;
                v49 = local_e0;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                }
            }
            local_158 = 0;
            *(uint64_u *)local_150 = 0;
            v50 = local_160;
            v51 = (struct s_140351dd0_36 *)local_140;
            if (v51 != NULL) {
                if (v51->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v51 + 72, &local_190);
                    v52 = *(uint32_u *)local_188;
                } else {
                    local_190 = 0;
                    *(uint32_u *)local_188 = 16;
                    *(uint32_u *)&local_188[4] = 16;
                    v53 = sub_140324c10(0, 32, 8) /* likely */;
                    local_190 = v53;
                    v54 = *(uint32_u *)local_188;
                    if (v54 == 0) {
                        v52 = v54;
                    } else {
                        memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                        v52 = *(uint32_u *)local_188;
                    }
                }
            } else {
                local_190 = 0;
                *(uint32_u *)local_188 = 5;
                *(uint32_u *)&local_188[4] = 5;
                v55 = sub_140324c10(v51, 10, 8) /* likely */;
                local_190 = v55;
                v56 = *(uint32_u *)local_188;
                if (v56 == 0) {
                    v52 = v56;
                } else {
                    memcpy(v55, u"None", (int64_t)v56 << 1) /* likely */;
                    v52 = *(uint32_u *)local_188;
                }
            }
            if (v52 == 0) {
                v57 = (void *)&g_141a682c0;
                v58 = 0;
            } else {
                v57 = (void *)local_190;
                if (v57 == NULL) {
                    v58 = 0;
                } else if (*(uint16_u *)v57 == 0) {
                    v58 = 0;
                } else {
                    v58 = (uint32_t)wcslen(v57) /* likely */ + 1;
                }
            }
            local_180 = 0;
            *(uint32_u *)local_178 = v58;
            *(uint32_u *)&local_178[4] = v58;
            if ((int32_t)v58 < 1) {
                v59 = 0;
            } else {
                v59 = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                local_180 = v59;
                v58 = *(uint32_u *)local_178;
            }
            if ((uint32_t)v58 != 0) {
                memcpy(v59, v57, (int64_t)(int32_t)v58 << 1) /* likely */;
            }
            sub_1402ee620(*(uint64_u *)&g_1423b0d78, v37 != 0 ? v14 : (uint64_t)&g_141a682c0, &local_180, &local_158, v50);
            *(uint64_u *)local_178 = 0;
            v60 = local_180;
            if (v60 != 0) {
                sub_140324820(v60) /* likely */;
                local_180 = 0;
            }
            *(uint64_u *)local_188 = 0;
            v61 = local_190;
            if (v61 != 0) {
                sub_140324820(v61) /* likely */;
            }
            v62 = (struct s_140351dd0_32 *)a2->f0x28_64;
            *(uint16_u *)local_198 = v62->f0x0_16;
            v63 = (void *)v62 + 2;
            local_190 = (uint64_t)v63;
            a2->f0x28_64 = (uint64_t)v63;
            local_138 = 0;
            v64 = 0;
            v65 = 0;
            v66 = 0;
            for (;;) {
                v67 = *(uint32_u *)local_150;
                if (v64 >= v67) {
                    a2->f0x28_64 = (uint64_t)*(uint16_u *)local_198 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                    v68 = v67;
                    break;
                }
                v69 = local_158 + v65;
                v70 = (void *)(v69 + 8);
                if (*(uint32_u *)v70 == 0) {
                    v71 = (uint64_t)&g_141a682c0;
                } else {
                    v71 = *(uint64_u *)v69;
                }
                v72 = wcsstr(v71, &g_141b611d4, v65) /* likely */;
                if (v72 == 0) {
                    v73 = 0xffffffff;
                } else if (*(uint32_u *)v70 == 0) {
                    v73 = (int64_t)(v72 + 0xfffffffebe597d40) >> 1;
                } else {
                    v73 = (int64_t)(v72 - *(uint64_u *)v69) >> 1;
                }
                v74 = *(uint32_u *)v70;
                v75 = v74 == 0;
                if (v75) {
                    v76 = (uint64_t)&g_141a682c0;
                } else {
                    v76 = *(uint64_u *)v69;
                }
                v77 = v75 ? (uint32_t)v66 : v74 - 1;
                if (v73 > -1) {
                    v78 = (uint32_t)(v73 < v77 ? v73 : v77);
                } else {
                    v78 = (uint32_t)v66;
                }
                v79 = (uint32_t)v78 == 0 ? (uint32_t)v66 : (uint32_t)(v78 + 1);
                local_170 = v66;
                *(uint32_u *)local_168 = v79;
                *(uint32_u *)&local_168[4] = v79;
                if (v79 < 1) {
                    v80 = v66;
                } else {
                    v66 = sub_140324c10(0, (uint32_t)(v79 << 1), 8) /* likely */;
                    local_170 = v66;
                    v80 = v66;
                }
                if (v79 != 0) {
                    sub_140324e20(v66, v76, (uint32_t)v79) /* likely */;
                }
                sub_1403a6150(&local_180, v79 != 0 ? v80 : (uint64_t)&g_141a682c0, 1);
                *(uint64_u *)local_168 = 0;
                if (v80 == 0) {
                    v66 = v80;
                } else {
                    sub_140324820(v80) /* likely */;
                    local_170 = 0;
                    v66 = 0;
                }
                v81 = sub_1403b9410(local_140, local_148, local_180, 0, v66, *(uint64_u *)&g_1423b8e68, v66, v66);
                *(uint64_u *)local_e8 = v81;
                v65 = local_138 + 16;
                local_138 = v65;
                v82 = (struct s_140351dd0_32 *)a2->f0x28_64;
                v83 = v82->f0x0_8;
                if (v83 == 48) {
                    v84 = v83;
                } else {
                    v84 = v83;
                    v85 = v82;
                    while (v84 != 49) {
                        v86 = v82->f0x0_8;
                        a2->f0x28_64 = (uint64_t)&v82->f0x1_8;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v86 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                        v82 = (struct s_140351dd0_32 *)a2->f0x28_64;
                        v87 = v82->f0x0_8;
                        if (v87 == 48) {
                            v85 = v82;
                            v84 = v87;
                            break;
                        }
                        v84 = v87;
                        v85 = v82;
                    }
                    v82 = v85;
                    v65 = local_138;
                }
                v88 = v82->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v82->f0x1_8;
                if (v88 == 49) {
                    a2->f0x28_64 = local_190;
                }
                if (v84 == 48) {
                    v68 = *(uint32_u *)local_150;
                    break;
                }
                v64 = v64 + 1;
            }
            if (v68 >= 1) {
                v89 = v66;
                v90 = v68;
                do {
                    v91 = local_158 + v89;
                    *(uint64_u *)(v91 + 8) = 0;
                    v92 = *(uint64_u *)v91;
                    if (v92 != 0) {
                        sub_140324820(v92) /* likely */;
                        *(uint64_u *)v91 = v66;
                    }
                    v89 = v89 + 16;
                    v90 = v90 - 1;
                } while (v90 != 0);
            }
            *(uint64_u *)local_150 = 0;
            v93 = local_158;
            if (v93 != 0) {
                sub_140324820(v93) /* likely */;
                local_158 = v66;
            }
            v94 = local_120;
            if (v94 != 0) {
                sub_140324820(v94) /* likely */;
            }
            return;
        }
        sub_1403ad960(v12, &local_170, 0);
        sub_140396550(a2, 767, u"execGetPerObjectConfigObjects: class '%s' is not a PerObjectConfig class!", *(uint32_u *)local_168 != 0 ? local_170 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_168 = 0;
        v95 = local_170;
        if (v95 != 0) {
            sub_140324820(v95) /* likely */;
        }
    }
    v96 = (struct s_140351dd0_32 *)a2->f0x28_64;
    v97 = v96->f0x0_16;
    a2->f0x28_64 = (uint64_t)v96 + 2;
    a2->f0x28_64 = v97 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
    return;
}
