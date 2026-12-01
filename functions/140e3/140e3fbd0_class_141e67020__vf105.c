/* class_141e67020::vf105 @ 0x140e3fbd0
 * name: class_141e67020::vf105 (vtable); C name class_141e67020__vf105
 * 2496 bytes, 107 blocks, 656 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3fc0f class_141c79d88::vf105
 *   0x140e3fc30 (indirect)
 *   0x140e3fc89 sub_1403a6150
 *   0x140e3fcdb sub_140324c10
 *   0x140e3fd10 memcpy (import)
 *   0x140e3fd39 sub_1406d7350
 *   0x140e3fd4e sub_140324820
 *   0x140e3fd6b sub_140324820
 *   0x140e3fd86 sub_1402d3400
 *   0x140e3fdbb sub_1402ef0f0
 *   0x140e4010c sub_1402d7bd0
 *   0x140e4012c sub_140324c10
 *   0x140e4013e sub_1402d58b0
 *   0x140e4029f sub_1402e98d0
 *   0x140e4032c sub_140324c10
 *   0x140e4034d sub_1402d6180
 *   0x140e403dd sub_1403a6150
 *   0x140e403ff sub_1402d7bd0
 *   0x140e40426 sub_140324c10
 *   0x140e40479 sub_1403c4d50
 *   0x140e40495 sub_1406d7350
 *   0x140e404ae sub_140324820
 *   0x140e404c6 sub_1402d86e0
 *   0x140e4050d sub_1402d6180
 *   0x140e4052c sub_140324820
 *   0x140e4054b sub_140324820
 *   0x140e4055b sub_1402d3ad0
 *   0x140e4056a __security_check_cookie
 * structure: 58 ifs, 0 switches, 9 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e58930 u"Engine.ClientGameInfoPackagesToLoad"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x142512680 g_142512680 read 8
 * class: class_141e67020 (slot 105, overrides class_141c79d88::vf105; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 105 of 0x141e67020 vtable_141e67020 [code]
 *   slot 105 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141e67020__vf105(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5c0e, through class_141c79d88::vf105
 */
struct class_141e67020; /* likely: a class, its layout is in types.h */

struct class_141e63a78; /* likely: a class, its layout is in types.h */

struct s_140e3fbd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3fbd0_32) == 8, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140e3fbd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3fbd0_33) == 76, "");

struct s_140e3fbd0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e3fbd0_34) == 16, "");

struct s_140e3fbd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3fbd0_35) == 8, "");

struct s_140e3fbd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3fbd0_36) == 8, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e3fbd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3fbd0_37) == 56, "");

// 0x140e3fbd0 class_141e67020__vf105 (2496 bytes)
// likely: that there is no result (heuristic)
void class_141e67020__vf105(struct class_141e67020 *this)
{
    struct class_141e63a78 *v1;
    uint64_t v2, v4, v5, v7, v9, v10, v11, v12, v15, v17, v18, v21, v40, v44, v61, v63, v65, v69, v70,
        v71, v79, v80, v85, v91, v93, v99, v100, v103, v104, v106, v108, v110, v115, v117, v118, v124,
        v126, v129;
    int32_t v3, v8, v13, v16, v19, v23, v25, v26, v31, v35, v36, v41, v46, v48, v49, v54, v59, v62, v67,
        v73, v77, v78, v82, v84, v86, v92, v96, v102, v105, v109, v112, v120, v121, v122;
    struct s_140e3fbd0_32 *v6;
    struct s_140e3fbd0_33 *v14;
    uint32_t v20, v22, v24, v27, v28, v29, v30, v38, v39, v43, v45, v47, v50, v51, v52, v53, v64, v72,
        v75, v76, v87, v88, v89, v90, v94, v98, v101, v111, v113, v116, v127;
    uint128_t v32, v33, v34, v55, v56, v57, v58;
    uint8_t v37;
    void *v42, *v60, *v66, *v74, *v95, *v97, *v114, *v123, *v125;
    struct s_140e3fbd0_37 *v68;
    struct s_140e3fbd0_34 *v81;
    bool v83;
    struct s_140e3fbd0_35 *v107;
    struct s_140e3fbd0_36 *v119;
    struct s_1402d3fe0_1 *v128;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_160[48];
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];

    local_130 = (uint64_t)this;
    class_141c79d88__vf105((struct class_141c79d88 *)this);
    *(uint64_u *)local_1a8 = 0;
    *(uint64_u *)local_1a0 = 0;
    v1 = *(ptr_u *)&g_142512680;
    v1->vt->vf91(v1, local_1a8) /* likely */;
    if (*(int32_u *)local_1a0 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            local_50 = 0;
            *(uint32_u *)local_48 = 1;
            *(uint32_u *)&local_48[4] = 1;
            v4 = v2 + *(uint64_u *)local_1a8;
            if (*(uint32_u *)(v4 + 24) == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = *(uint64_u *)(v4 + 16);
            }
            v6 = (struct s_140e3fbd0_32 *)sub_1403a6150(&local_168, v5, 1);
            v7 = local_50;
            *(uint64_u *)((v7 != 0 ? 0 : (uint64_t)local_58) | v7) = v6->f0x0_64;
            local_1b8 = 0;
            *(uint32_u *)&local_1b0[4] = 0;
            v8 = *(uint32_u *)local_48;
            *(uint32_u *)local_1b0 = 0;
            if (v8 >= 1) {
                *(uint32_u *)&local_1b0[4] = v8;
                v9 = sub_140324c10(0, (uint32_t)(v8 << 3), 8) /* likely */;
                local_1b8 = v9;
                v10 = local_50;
                memcpy(v9, (v10 != 0 ? 0 : (uint64_t)local_58) | v10, (int64_t)*(int32_u *)local_48 << 3) /* likely */;
                *(uint32_u *)local_1b0 = *(uint32_u *)local_48;
            }
            sub_1406d7350(this, 2, *(uint64_u *)local_1a8 + v2, &local_1b8, 0);
            *(uint64_u *)local_1b0 = 0;
            v11 = local_1b8;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_1b8 = 0;
            }
            *(uint64_u *)local_48 = 0;
            v12 = local_50;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            v13 = v3 + 1;
            v2 = v2 + 32;
            v3 = v13;
        } while (v3 < *(int32_u *)local_1a0);
    }
    sub_1402d3400(local_1a8);
    if (*(uint32_u *)&g_1423b8e2c == 0) {
        return;
    }
    v14 = (struct s_140e3fbd0_33 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"Engine.ClientGameInfoPackagesToLoad", 0, 1, &g_1423b9700);
    if (v14 == NULL) {
        return;
    }
    local_168 = (uint64_t)&local_a8;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_88 = 0;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    local_1b8 = 0;
    *(uint64_u *)local_1b0 = 0;
    *(uint32_u *)local_198 = 0;
    *(uint32_u *)&local_198[4] = 1;
    v15 = (uint64_t)v14 + 16;
    *(uint64_u *)&local_198[8] = v15;
    *(uint32_u *)local_188 = 0xffffffff;
    *(uint64_u *)&local_188[4] = 0;
    v16 = v14->f0x28_32;
    if (v16 != 0) {
        v17 = v14->f0x20_64;
        v18 = (v17 == 0 ? v15 : 0) | v17;
        v19 = (v16 - 1) / 32;
        *(uint32_u *)local_1a8 = v19;
        v20 = *(uint32_u *)v18;
        if (v20 != 0) {
            v21 = v20;
            v22 = 0;
        } else {
            v23 = 0;
            v24 = 0;
            v25 = v19;
            do {
                v26 = v23 + 1;
                *(uint32_u *)local_198 = v26;
                v27 = v24 + 32;
                *(uint32_u *)&local_188[8] = v27;
                if (v26 > v25) {
                    *(uint32_u *)&local_188[4] = v16;
                    goto L_140e3fecc;
                }
                v28 = *(uint32_u *)(v18 + ((int64_t)v23 << 2) + 4);
                *(uint32_u *)local_188 = 0xffffffff;
                v23 = v26;
                v24 = v27;
                v25 = *(uint32_u *)local_1a8;
            } while (v28 == 0);
            v21 = v28;
            v22 = v27;
        }
        v29 = ~(uint32_t)(v21 - 1) & (uint32_t)v21;
        *(uint32_u *)&local_198[4] = v29;
        if (v29 != 0) {
            v30 = 31 - (uint32_t)(v29 == 0 ? (uint64_t)v29 : (uint64_t)(31 - clz32(v29)));
        } else {
            v30 = 32;
        }
        v31 = v22 - v30 + 31;
        *(uint32_u *)&local_188[4] = v31;
        if (v31 > v16) {
            *(uint32_u *)&local_188[4] = v16;
        }
    }
L_140e3fecc:
    *(ptr_u *)local_160 = v14;
    *(uint128_u *)&local_160[8] = *(uint128_u *)local_198;
    v32 = *(uint128_u *)local_188;
    *(uint128_u *)&local_160[24] = v32;
    v33 = *(uint128_u *)local_160;
    v34 = *(uint128_u *)&local_160[16];
    *(ptr_u *)&local_160[40] = v14;
    *(uint128_u *)local_128 = v33;
    *(uint128_u *)local_118 = v34;
    local_108 = insert128(*(uint128_u *)&local_160[32], (uint64_t)v_shuffle64x2(v32, v32, 1, 3), 0, 64);
    local_f8 = (uint64_t)v14;
    *(uint64_u *)local_f0 = 0;
    v35 = v14->f0x28_32;
    v36 = v35 >> 5;
    *(uint32_u *)local_198 = v36;
    v37 = (uint32_t)v35 & 0x1f;
    *(uint32_u *)&local_198[4] = shl32(1, v37);
    *(uint64_u *)&local_198[8] = v15;
    v38 = shl32(0xffffffff, v37);
    *(uint32_u *)local_188 = v38;
    *(uint32_u *)&local_188[4] = v35;
    v39 = (uint32_t)v35 & 0xffffffe0;
    *(uint32_u *)&local_188[8] = v39;
    if ((uint32_t)v35 != v14->f0x28_32) {
        v40 = v14->f0x20_64;
        local_168 = (v40 == 0 ? v15 : 0) | v40;
        v41 = (int32_t)(v14->f0x28_32 - 1) / 32;
        *(uint32_u *)local_1a8 = v41;
        v42 = (void *)local_168;
        v43 = v38 & *(uint32_u *)(v42 + ((int64_t)v36 << 2));
        if (v43 != 0) {
            v44 = v43;
            v45 = v39;
        } else {
            v46 = v36;
            v47 = v39;
            v48 = v41;
            do {
                v49 = v46 + 1;
                *(uint32_u *)local_198 = v49;
                v50 = v47 + 32;
                *(uint32_u *)&local_188[8] = v50;
                if (v49 > v48) {
                    *(uint32_u *)&local_188[4] = v14->f0x28_32;
                    goto L_140e40009;
                }
                v51 = *(uint32_u *)(v42 + ((int64_t)v46 << 2) + 4);
                *(uint32_u *)local_188 = 0xffffffff;
                v46 = v49;
                v47 = v50;
                v48 = *(uint32_u *)local_1a8;
            } while (v51 == 0);
            v44 = v51;
            v45 = v50;
        }
        v52 = ~(uint32_t)(v44 - 1) & (uint32_t)v44;
        *(uint32_u *)&local_198[4] = v52;
        if (v52 != 0) {
            v53 = 31 - (uint32_t)(v52 == 0 ? (uint64_t)v52 : (uint64_t)(31 - clz32(v52)));
        } else {
            v53 = 32;
        }
        v54 = v45 - v53 + 31;
        *(uint32_u *)&local_188[4] = v54;
        if (v54 > (int32_t)v14->f0x28_32) {
            *(uint32_u *)&local_188[4] = v14->f0x28_32;
        }
    }
L_140e40009:
    *(ptr_u *)local_160 = v14;
    *(uint128_u *)&local_160[8] = *(uint128_u *)local_198;
    v55 = *(uint128_u *)local_188;
    *(uint128_u *)&local_160[24] = v55;
    v56 = *(uint128_u *)local_160;
    v57 = *(uint128_u *)&local_160[16];
    *(ptr_u *)&local_178[8] = v14;
    local_e8 = v56;
    local_d8 = v57;
    v58 = insert128(*(uint128_u *)local_178, (uint64_t)v_shuffle64x2(v55, v55, 1, 3), 0, 64);
    *(uint128_u *)local_178 = v58;
    local_c8 = v58;
    local_b8 = (uint64_t)v14;
    local_b0 = 0;
    v59 = 0;
    v60 = NULL;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    v65 = 0;
    for (;;) {
        v66 = *(ptr_u *)local_128;
        v67 = *(uint32_u *)&local_118[12];
        if ((uint32_t)v67 == *(uint32_u *)&local_160[28]) {
            if (*(uint64_u *)local_118 == *(uint64_u *)&local_160[16] && v66 == v14) {
                if (*(uint32_u *)local_f0 != 0 && *(uint32_u *)&local_f0[4] != 0) {
                    v68 = (struct s_140e3fbd0_37 *)local_f8;
                    sub_1402d6180(v68, v68->f0x8_32 - v68->f0x34_32, 1);
                    v61 = local_68;
                }
                *(uint64_u *)local_1b0 = 0;
                v69 = local_1b8;
                if (v69 != 0) {
                    sub_140324820(v69) /* likely */;
                    local_1b8 = 0;
                    v61 = local_68;
                }
                local_60 = 0;
                if (v61 != 0) {
                    sub_140324820(v61) /* likely */;
                    local_68 = 0;
                }
                sub_1402d3ad0(&local_a8);
                return;
            }
        }
        v70 = ((int64_t)v67 << 5) + *(uint64_u *)v66;
        *(uint64_u *)local_1a8 = v70;
        v71 = *(uint64_u *)v70;
        if (v62 != 0) {
            v72 = *(uint32_u *)(((v61 != 0 ? 0 : (uint64_t)local_70) | v61) + ((((int64_t)v62 - 1) & (int32_t)v71) << 2));
            v73 = v72;
            while (v73 != -1) {
                v74 = v60 + ((int64_t)v73 << 4);
                if (*(uint64_u *)v74 == v71) goto continue_b95;
                v75 = *(uint32_u *)(v74 + 8);
                v73 = v75;
            }
        }
        if (v59 < 1) {
            v76 = *(uint32_u *)local_a0;
            v77 = v76 + 1;
            *(uint32_u *)local_a0 = v77;
            if (v77 > (int32_t)v64) {
                v78 = (uint32_t)sub_1402d7bd0((uint32_t)v77, v64, 16);
                *(uint32_u *)&local_a0[4] = v78;
                v79 = local_a8;
                if (v79 != 0 || v78 >= 1) {
                    local_a8 = sub_140324c10(v79, (uint32_t)(v78 << 4), 8) /* likely */;
                }
            }
            sub_1402d58b0(local_98, 1);
            v63 = v76;
            v60 = (void *)local_a8;
            v65 = local_88;
            v70 = *(uint64_u *)local_1a8;
        } else {
            *(uint32_u *)local_78 = *(uint32_u *)(v60 + ((int64_t)(int32_t)v63 << 4));
            *(uint32_u *)&local_78[4] = v59 - 1;
        }
        v80 = (int64_t)(int32_t)v63 << 4;
        v81 = v60 + v80;
        v82 = v63;
        v83 = (int32_t)v63 > -1;
        if (v83) {
            v84 = v82;
        } else {
            v84 = v63 + 31;
        }
        v85 = ((v65 != 0 ? 0 : (uint64_t)local_98) | v65) + ((int64_t)(v84 >> 5) << 2);
        *(uint32_u *)v85 = *(uint32_u *)v85 | ((uint32_t)1 << ((uint8_t)v63 & 0x1f));
        if (v81 != NULL) {
            v81->f0x0_64 = *(uint64_u *)v70;
            v81->f0x8_32 = 0xffffffff;
        }
        v86 = v81->f0x0_32;
        v87 = *(uint32_u *)local_a0;
        v88 = *(uint32_u *)&local_78[4];
        if (v87 - v88 == 1) {
            v89 = v87;
            v90 = v88;
        } else {
            v91 = v81->f0x0_64;
            v92 = local_60;
            if (v92 == 0) {
                v89 = v87;
                v90 = v88;
            } else {
                v93 = local_68;
                v94 = *(uint32_u *)(((v93 != 0 ? 0 : (uint64_t)local_70) | v93) + ((((int64_t)v92 - 1) & v86) << 2));
                if (v94 == -1) {
                    v89 = v87;
                    v90 = v88;
                } else {
                    v95 = (void *)local_a8;
                    v96 = v94;
                    for (;;) {
                        v97 = v95 + ((int64_t)v96 << 4);
                        if (*(uint64_u *)v97 == v91) break;
                        v98 = *(uint32_u *)(v97 + 8);
                        if (v98 == -1) {
                            v89 = v87;
                            v90 = v88;
                            goto L_b67;
                        }
                        v96 = v98;
                    }
                    if (v96 == -1) {
                        v89 = v87;
                        v90 = v88;
                    } else {
                        *(uint64_u *)v97 = v91;
                        *(uint32_u *)(local_a8 + v80) = *(int32_u *)&local_78[4] > 0 ? *(uint32_u *)local_78 : 0xffffffff;
                        *(uint32_u *)local_78 = v63;
                        *(uint32_u *)&local_78[4] = *(uint32_u *)&local_78[4] + 1;
                        v99 = local_88;
                        if (!v83) {
                            v82 = v63 + 31;
                        }
                        v100 = ((v99 != 0 ? 0 : (uint64_t)local_98) | v99) + ((int64_t)(v82 >> 5) << 2);
                        *(uint32_u *)v100 = *(uint32_u *)v100 & ~shl32(1, (uint8_t)((uint32_t)v63 & 0x1f));
                        v89 = *(uint32_u *)local_a0;
                        v90 = *(uint32_u *)&local_78[4];
                        v82 = v96;
                    }
                    if (v96 != -1) goto L_b69;
                }
            }
        }
    L_b67:
        v101 = v89 - v90;
        if ((uint32_t)sub_1402e98d0(&local_a8, v101, 0) == 0) {
            v102 = (local_60 - 1) & v86;
            v81->f0xc_32 = v102;
            v103 = local_68;
            v81->f0x8_32 = *(uint32_u *)(((v103 != 0 ? 0 : (uint64_t)local_70) | v103) + ((((int64_t)(int32_t)local_60 - 1) & v102) << 2));
            v104 = local_68;
            *(uint32_u *)(((v104 != 0 ? 0 : (uint64_t)local_70) | v104) + ((((int64_t)(int32_t)local_60 - 1) & v102) << 2)) = v82;
        }
    L_b69:
        v105 = *(uint32_u *)&local_1b0[4];
        *(uint32_u *)local_1b0 = 0;
        if (v105 <= -1 && v105 != 0) {
            *(uint32_u *)&local_1b0[4] = 0;
            v106 = local_1b8;
            if (v106 != 0) {
                local_1b8 = sub_140324c10(v106, 0, 8) /* likely */;
            }
        }
        v107 = *(ptr_u *)local_1a8;
        v108 = v107->f0x0_64;
        sub_1402d6180(v14, v14->f0x8_32 - v14->f0x34_32, 0);
        v109 = v14->f0x48_32;
        if (v109 != 0) {
            v110 = v14->f0x40_64;
            v111 = *(uint32_u *)(((v110 == 0 ? (uint64_t)v14 + 56 : 0) | v110) + ((((int64_t)v109 - 1) & (int32_t)v108) << 2));
            if (v111 == -1) {
                v112 = v111;
                v113 = v111;
            } else {
                v114 = (void *)v14->f0x0_64;
                v112 = v111;
                for (;;) {
                    v115 = ((int64_t)v112 << 5) + (uint64_t)v114;
                    v116 = *(uint32_u *)(v115 + 24);
                    if (*(uint64_u *)v115 == v108) {
                        v113 = v116;
                        break;
                    }
                    if (v116 == -1) {
                        v112 = v116;
                        v113 = v116;
                        break;
                    }
                    v112 = v116;
                }
            }
            while (v112 != -1) {
                v117 = ((int64_t)v112 << 5) + v14->f0x0_64;
                if (*(uint32_u *)(v117 + 16) == 0) {
                    v118 = (uint64_t)&g_141a682c0;
                } else {
                    v118 = *(uint64_u *)(v117 + 8);
                }
                v119 = (struct s_140e3fbd0_36 *)sub_1403a6150(&local_168, v118, 1);
                v120 = *(uint32_u *)local_1b0;
                v121 = v120 + 1;
                *(uint32_u *)local_1b0 = v121;
                v122 = *(uint32_u *)&local_1b0[4];
                if (v121 <= v122) {
                    v123 = (void *)local_1b8;
                } else {
                    v124 = sub_1402d7bd0((uint32_t)v121, (uint32_t)v122, 8);
                    *(uint32_u *)&local_1b0[4] = v124;
                    v123 = (void *)local_1b8;
                    if (v123 != NULL || (int32_t)v124 >= 1) {
                        v123 = (void *)sub_140324c10(v123, (uint32_t)(v124 << 3), 8) /* likely */;
                        local_1b8 = (uint64_t)v123;
                    }
                }
                *(uint64_u *)(v123 + ((int64_t)v120 << 3)) = v119->f0x0_64;
                v112 = v113;
                if (v113 == -1) continue;
                v125 = (void *)v14->f0x0_64;
                for (;;) {
                    v126 = ((int64_t)v112 << 5) + (uint64_t)v125;
                    v127 = *(uint32_u *)(v126 + 24);
                    if (*(uint64_u *)v126 == v108) {
                        v113 = v127;
                        break;
                    }
                    if (v127 == -1) {
                        v112 = v127;
                        v113 = v127;
                        break;
                    }
                    v112 = v127;
                }
            }
        }
        v128 = (struct s_1402d3fe0_1 *)sub_1403c4d50(v107, local_198);
        sub_1406d7350(local_130, 2, v128, &local_1b8, 0);
        *(uint64_u *)&local_198[8] = 0;
        v129 = *(uint64_u *)local_198;
        if (v129 != 0) {
            sub_140324820(v129) /* likely */;
            *(uint64_u *)local_198 = 0;
        }
    continue_b95:
        *(uint32_u *)&local_118[8] = *(uint32_u *)&local_118[8] & ~*(uint32_u *)&local_128[12];
        sub_1402d86e0(&local_128[8]);
        v59 = *(uint32_u *)&local_78[4];
        v60 = (void *)local_a8;
        v61 = local_68;
        v62 = local_60;
        v63 = *(uint32_u *)local_78;
        v64 = *(uint32_u *)&local_a0[4];
        v65 = local_88;
    }
}
