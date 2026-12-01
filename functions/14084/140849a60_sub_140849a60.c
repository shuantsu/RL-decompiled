/* sub_140849a60 @ 0x140849a60
 * 2654 bytes, 119 blocks, 677 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce850, unwind sub_1419ce880, unwind sub_1419ce8b0, unwind sub_1419ce8e0
 * calls:
 *   0x140849aae sub_1405b0510
 *   0x140849ab6 sub_1404b6340
 *   0x140849ad4 sub_1403962c0
 *   0x140849afd sub_1403963c0
 *   0x140849b1c sub_1405b0510
 *   0x140849b3a sub_14094bd70
 *   0x140849b5c sub_1403a6150
 *   0x140849b77 sub_14087dfa0
 *   0x140849b83 sub_1408858d0
 *   0x140849b98 sub_1403ada40
 *   0x140849bcb sub_1403b9410
 *   0x140849bdd sub_140958000
 *   0x140849bec sub_14094bd70
 *   0x140849c02 sub_140878180
 *   0x140849c24 (indirect)
 *   0x140849c49 sub_140324c10
 *   0x140849c66 memcpy (import)
 *   0x140849cae sub_140324c10
 *   0x140849cd6 memcpy (import)
 *   0x140849cf1 sub_1403a6150
 *   0x140849d02 sub_14086c7a0
 *   0x140849d14 sub_1403a61b0
 *   0x140849d1a sub_1406cbc40
 *   0x140849d39 sub_1403a6150
 *   0x140849d5f sub_1403b9dd0
 *   0x140849d96 sub_140324c10
 *   0x140849db9 memcpy (import)
 *   0x140849df3 sub_140324c10
 *   0x140849e16 memcpy (import)
 *   0x140849e26 sub_1403c4d50
 *   0x140849e69 sub_140324c10
 *   0x140849e90 memcpy (import)
 *   0x140849ea7 sub_140324820
 *   0x140849eb0 GetOutermost
 *   0x140849ebb GetOutermost
 *   0x140849ef7 class_141cac030::class_141cac030
 *   0x140849f1f sub_14087e180
 *   0x140849f2b sub_1408859f0
 *   0x140849f44 sub_140872ac0
 *   0x140849f82 sub_1403378d0
 *   0x140849fb0 sub_140324c10
 *   0x140849fd1 memcpy (import)
 *   0x14084a013 sub_140324c10
 *   0x14084a035 memcpy (import)
 *   0x14084a045 sub_1403c4d50
 *   0x14084a07b sub_1402d2f70
 *   0x14084a099 sub_1402d7bd0
 *   0x14084a0b9 sub_140324c10
 *   0x14084a12f sub_1402d2f70
 *   0x14084a14e sub_1402d7bd0
 *   0x14084a16e sub_140324c10
 *   0x14084a193 memcpy (import)
 *   0x14084a1dd sub_140324c10
 *   0x14084a1f9 memcpy (import)
 *   0x14084a227 sub_140324c10
 *   0x14084a243 memcpy (import)
 *   0x14084a25b sub_1402d3fe0
 *   0x14084a27c sub_140324820
 *   0x14084a2a5 sub_140324820
 *   0x14084a2ce sub_140324820
 *   0x14084a2f9 sub_140324820
 *   0x14084a313 sub_140324820
 *   0x14084a356 sub_140324820
 *   0x14084a36d (indirect)
 *   0x14084a37a sub_14094d270
 *   0x14084a3b3 sub_1402d7bd0
 *   0x14084a3de sub_140324c10
 *   0x14084a401 (indirect)
 *   0x14084a40e sub_14086bac0
 *   0x14084a422 (indirect)
 *   0x14084a438 sub_140324820
 *   0x14084a44b sub_1402d3ad0
 *   0x14084a470 sub_140324820
 *   0x14084a480 sub_140313030
 *   0x14084a48e sub_140324820
 *   0x14084a49e __security_check_cookie
 * structure: 57 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ca8118 u"UnrealEd"
 *   0x141ca8130 u"Error_OperationDisallowedOnLockedLevel"
 *   0x141ca8180 u"InstanceKismetSequence: %s"
 *   0x141ca81b8 u"Main_Sequence"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424ff030 g_1424ff030 read|write 8
 *   0x1424ff408 g_1424ff408 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140849a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140849a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_1) == 132, "");

struct s_140849a60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_2) == 12, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b6340_0; /* likely: accessed elsewhere (types.h) */

struct s_140849a60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140849a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_33) == 160, "");

struct s_140878180_0; /* likely: accessed elsewhere (types.h) */

struct s_140849a60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_34) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140958000_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd70_0; /* likely: accessed elsewhere (types.h) */

struct s_140849a60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[164];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_35) == 376, "");

struct s_140849a60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_36) == 8, "");

struct s_140849a60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_37) == 136, "");

struct s_140849a60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64; /* struct s_140849a60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_38) == 720, "");

struct s_140849a60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_39) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140849a60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_40) == 132, "");

struct s_140849a60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140849a60_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_41) == 344, "");

struct s_140849a60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140849a60_42) == 60, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140849a60 sub_140849a60 (2654 bytes)
// likely: that there is no result (heuristic)
void sub_140849a60(struct s_1405b0510_0 *a1, struct s_140849a60_1 *a2, struct s_140849a60_2 *a3)
{
    struct s_1403b9410_1 *v1, *v6;
    struct s_140849a60_33 *v2;
    struct s_140878180_0 *v3;
    uint64_t v4, v7, v10, v11, v15, v16, v17, v22, v24, v27, v28, v30, v31, v35, v36, v37, v38, v44, v45,
        v48, v49, v50, v51, v57, v59, v65, v66, v71, v73, v74, v78, v79, v82, v83, v85;
    struct s_1403b9410_0 *v5;
    struct s_140849a60_35 *v8;
    int32_t v9, v12, v20, v23, v25, v29, v41, v52, v54, v55, v58, v63, v64, v72, v75, v76, v77;
    bool v13, v32, v43, v46, v61;
    uint32_t v14, v21, v42, v53, v60, v62, v67, v68, v69, v70;
    struct s_140849a60_37 *v18, *v26, *v33, *v80;
    struct s_140849a60_38 *v19;
    void *v34, *v56, *v81;
    struct s_140849a60_39 *v39;
    struct s_140849a60_40 *v40;
    struct s_140849a60_42 *v47;
    struct s_140849a60_32 *v84;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint64_t local_290;
    uint8_t local_288[8];
    uint64_t local_280;
    uint8_t local_278[8];
    uint32_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[8];
    uint64_t local_250;
    uint8_t local_248[8];
    uint64_t local_240;
    uint8_t local_238[8];
    uint64_t local_230;
    uint8_t local_228[8];
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint8_t local_210[8];
    uint64_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint8_t local_1a0[64];
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_148;
    uint8_t local_a0[64];
    uint64_t local_60;
    uint32_t local_58;

    if (a2 == NULL) {
        return;
    }
    local_1f0 = (uint64_t)a1;
    local_2b8 = 0;
    if ((uint32_t)sub_1404b6340(sub_1405b0510(a1)) == 0) {
        v1 = (struct s_1403b9410_1 *)sub_1405b0510(a1);
        v2 = *(ptr_u *)&g_1424ffc98;
        if (v1 == NULL) {
            v1 = (struct s_1403b9410_1 *)v2->f0x98_64;
        }
        v3 = (struct s_140878180_0 *)sub_14094bd70(v2, v1);
        if (v3 == NULL) {
            v4 = *(uint64_u *)sub_1403a6150(&local_1e8, u"Main_Sequence", 1);
            v5 = *(ptr_u *)&g_1424ff030;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424ff030 = sub_14087dfa0(u"Engine");
                sub_1408858d0();
                v5 = *(ptr_u *)&g_1424ff030;
            }
            if ((uint64_t)v1 != 0xffffffffffffffff) {
                v6 = v1;
            } else {
                v6 = (struct s_1403b9410_1 *)sub_1403ada40();
            }
            v7 = sub_1403b9410(v5, v6, v4, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            sub_140958000(*(uint64_u *)&g_1424ffc98, v7, v1);
            v3 = (struct s_140878180_0 *)sub_14094bd70(*(uint64_u *)&g_1424ffc98, v1);
            if (v3 == NULL) {
                return;
            }
        }
        v8 = (struct s_140849a60_35 *)sub_140878180(v3, 1);
        local_1e8 = (uint64_t)v8;
        v8->f0xc0_32 = v8->f0xc0_32 & 0xfffffffe;
        VCALL(v8, 6)(v8, 1) /* likely */;
        v9 = a2->f0x80_32;
        local_220 = 0;
        local_218 = v9;
        local_214 = v9;
        if (v9 < 1) {
            v10 = 0;
            v11 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_220 = v10;
            v11 = v10;
        }
        if (v9 != 0) {
            memcpy(v10, a2->f0x78_64, (int64_t)v9 << 1) /* likely */;
        }
        v12 = a3->f0x8_32;
        v13 = v12 == 0;
        if ((v13 ? 0 : v12 - 1) < 1 || (void *)&local_220 == a3) {
            v14 = v9;
        } else {
            local_214 = v12;
            local_218 = v12;
            if (v11 != 0 || v12 >= 1) {
                v15 = sub_140324c10(v11, (uint32_t)(v12 << 1), 8) /* likely */;
                local_220 = v15;
                v11 = v15;
            } else {
                v15 = 0;
            }
            if (v13) {
                v14 = v12;
            } else {
                if (a3->f0x8_32 == 0) {
                    v16 = (uint64_t)&g_141a682c0;
                } else {
                    v16 = a3->f0x0_64;
                }
                memcpy(v15, v16, (int64_t)v12 << 1) /* likely */;
                v14 = v12;
            }
        }
        v17 = v14 != 0 ? v11 : (uint64_t)&g_141a682c0;
        sub_14086c7a0(v8, *(uint64_u *)sub_1403a6150(&local_268, v17, 1), 1);
        sub_1403a61b0(local_1d8, a2, v8, 0);
        local_1b0 = sub_1406cbc40();
        sub_1403a6150(&local_268, v17, 1);
        local_1c8 = local_268;
        local_1a8 = 1;
        local_1c0 = 0xfffffffbfffff9ff;
        v18 = (struct s_140849a60_37 *)sub_1403b9dd0(local_1d8);
        v19 = (struct s_140849a60_38 *)local_1f0;
        v19->f0x2c8_64 = (uint64_t)v18;
        if (v18 != NULL) {
            if (v18->f0x38_32 != -1) {
                sub_1403c4d50((void *)v18 + 72, &local_2b0);
                v20 = *(uint32_u *)local_2a8;
                v21 = 768;
            } else {
                local_2b0 = 0;
                *(uint32_u *)local_2a8 = 16;
                *(uint32_u *)&local_2a8[4] = 16;
                v22 = sub_140324c10(0, 32, 8) /* likely */;
                local_2b0 = v22;
                v23 = *(uint32_u *)local_2a8;
                if (v23 == 0) {
                    v20 = v23;
                    v21 = 768;
                } else {
                    memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                    v20 = *(uint32_u *)local_2a8;
                    v21 = 768;
                }
            }
        } else {
            local_2b0 = (uint64_t)v18;
            *(uint32_u *)local_2a8 = 5;
            *(uint32_u *)&local_2a8[4] = 5;
            v24 = sub_140324c10(0, 10, 8) /* likely */;
            local_2b0 = v24;
            v25 = *(uint32_u *)local_2a8;
            if (v25 == 0) {
                v20 = v25;
                v21 = 256;
            } else {
                memcpy(v24, u"None", (int64_t)v25 << 1) /* likely */;
                v20 = *(uint32_u *)local_2a8;
                v21 = 256;
            }
        }
        local_2b8 = v21;
        v26 = (struct s_140849a60_37 *)v19->f0x2c8_64;
        if ((void *)&v26->f0x78_64 != &local_2b0) {
            v26->f0x84_32 = v20;
            v26->f0x80_32 = v20;
            v27 = v26->f0x78_64;
            if (v27 != 0 || v20 >= 1) {
                v28 = sub_140324c10(v27, (uint32_t)(v20 << 1), 8) /* likely */;
                v26->f0x78_64 = v28;
            } else {
                v28 = 0;
            }
            v29 = v26->f0x80_32;
            if (v29 != 0) {
                memcpy(v28, *(uint32_u *)local_2a8 != 0 ? local_2b0 : (uint64_t)&g_141a682c0, (int64_t)v29 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_2a8 = 0;
        v30 = local_2b0;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        v31 = GetOutermost(a2);
        v32 = v31 != GetOutermost(v19);
        class_141cac030__ctor((struct class_141cac030 *)&local_148, v19->f0x2c8_64, (void *)v19 + 632, v32, 1, 1, 0, 0);
        local_240 = 0;
        *(uint64_u *)local_238 = 0;
        v33 = (struct s_140849a60_37 *)v19->f0x2c8_64;
        v34 = *(ptr_u *)&g_1424ff408;
        if (v34 == NULL) {
            *(uint64_u *)&g_1424ff408 = sub_14087e180(u"Engine");
            sub_1408859f0();
            v34 = *(ptr_u *)&g_1424ff408;
        }
        sub_140872ac0(v33, v34, &local_240, 1);
        local_270 = 0;
        if (*(int32_u *)local_238 >= 1) {
            local_268 = 0;
            v35 = 0;
            v36 = local_230;
            v37 = local_260;
            v38 = local_208;
            do {
                v39 = *(ptr_u *)(v35 + local_240);
                local_1f8 = (uint64_t)v39;
                v40 = (struct s_140849a60_40 *)sub_1403378d0(v39->f0x50_64, 0);
                *(ptr_u *)local_210 = v40;
                v41 = v40->f0x80_32;
                local_250 = 0;
                *(uint32_u *)local_248 = v41;
                *(uint32_u *)&local_248[4] = v41;
                v42 = v41 << 1;
                v43 = v41 < 1;
                if (v43) {
                    v44 = 0;
                    v45 = 0;
                } else {
                    v44 = sub_140324c10(0, v42, 8) /* likely */;
                    local_250 = v44;
                    v40 = *(ptr_u *)local_210;
                    v45 = v44;
                }
                v46 = v41 == 0;
                if (!v46) {
                    memcpy(v44, v40->f0x78_64, (int64_t)v41 << 1) /* likely */;
                }
                v47 = *(ptr_u *)(local_1f8 + 336);
                if (v47 == NULL) {
                    local_230 = 0;
                    *(uint32_u *)local_228 = v41;
                    *(uint32_u *)&local_228[4] = v41;
                    if (v43) {
                        v48 = 0;
                        v36 = 0;
                    } else {
                        v48 = sub_140324c10(0, v42, 8) /* likely */;
                        local_230 = v48;
                        v36 = v48;
                    }
                    if (!v46) {
                        memcpy(v48, v45, (int64_t)v41 << 1) /* likely */;
                    }
                    v21 = v21 | 8;
                    v49 = (uint64_t)&local_230;
                } else {
                    if (v47->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v47 + 72, &local_280);
                        v50 = *(uint32_u *)local_278;
                    } else {
                        local_280 = 0;
                        *(uint32_u *)local_278 = 16;
                        *(uint32_u *)&local_278[4] = 16;
                        v51 = sub_140324c10(0, 32, 8) /* likely */;
                        local_280 = v51;
                        v52 = *(uint32_u *)local_278;
                        if (v52 == 0) {
                            v50 = v52;
                        } else {
                            memcpy(v51, u"<uninitialized>", (int64_t)v52 << 1) /* likely */;
                            v50 = *(uint32_u *)local_278;
                        }
                    }
                    local_2b8 = v21 | 0xc1;
                    v53 = (int32_t)-(int32_t)((uint32_t)v50 != 0) + 2;
                    sub_1402d2f70(&local_2a0, &local_280, v53);
                    v54 = *(uint32_u *)local_298 + v53;
                    *(uint32_u *)local_298 = v54;
                    v55 = *(uint32_u *)&local_298[4];
                    if (v54 <= v55) {
                        v56 = (void *)local_2a0;
                    } else {
                        v57 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 2);
                        *(uint32_u *)&local_298[4] = v57;
                        v56 = (void *)local_2a0;
                        if (v56 != NULL || (int32_t)v57 >= 1) {
                            v56 = (void *)sub_140324c10(v56, (uint32_t)(v57 << 1), 8) /* likely */;
                            local_2a0 = (uint64_t)v56;
                        }
                    }
                    *(uint32_u *)(v56 + ((int64_t)(int32_t)((uint32_t)v50 == 0 ? (uint32_t)v50 : (uint32_t)(v50 - 1)) << 1)) = 32;
                    v38 = local_2a0;
                    local_208 = v38;
                    local_2a0 = 0;
                    v58 = *(uint32_u *)local_298;
                    *(uint32_u *)local_200 = v58;
                    *(uint32_u *)&local_200[4] = *(uint32_u *)&local_298[4];
                    *(uint64_u *)local_298 = 0;
                    local_2b8 = v21 | 0xd3;
                    if (v46) {
                        local_260 = 0;
                        *(uint32_u *)local_258 = v58;
                        *(uint32_u *)&local_258[4] = v58;
                        if (v58 < 1) {
                            v59 = 0;
                            v37 = 0;
                        } else {
                            v59 = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                            local_260 = v59;
                            v37 = v59;
                        }
                        if (v58 != 0) {
                            memcpy(v59, v38, (int64_t)v58 << 1) /* likely */;
                        }
                        v60 = v21 | 0xf3;
                    } else {
                        v61 = v58 == 0;
                        if (v61) {
                            v62 = v41;
                        } else {
                            v62 = v41 - 1;
                        }
                        *(uint32_u *)local_210 = v61 ? v58 : v58 - 1;
                        sub_1402d2f70(&local_290, &local_208, v62);
                        v63 = *(uint32_u *)local_288 + v62;
                        *(uint32_u *)local_288 = v63;
                        v64 = *(uint32_u *)&local_288[4];
                        if (v63 <= v64) {
                            v65 = local_290;
                        } else {
                            v66 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 2);
                            *(uint32_u *)&local_288[4] = v66;
                            v65 = local_290;
                            if (v65 != 0 || (int32_t)v66 >= 1) {
                                v65 = sub_140324c10(v65, (uint32_t)(v66 << 1), 8) /* likely */;
                                local_290 = v65;
                            }
                        }
                        memcpy(v65 + ((int64_t)*(int32_u *)local_210 << 1), v45, (int64_t)v41 << 1) /* likely */;
                        v37 = local_290;
                        local_260 = v37;
                        local_290 = 0;
                        *(uint32_u *)local_258 = *(uint32_u *)local_288;
                        *(uint32_u *)&local_258[4] = *(uint32_u *)&local_288[4];
                        *(uint64_u *)local_288 = 0;
                        v60 = v21 | 0xf3;
                    }
                    v21 = v60 | 4;
                    v49 = (uint64_t)&local_260;
                }
                local_2b8 = v21;
                sub_1402d3fe0(local_1f8 + 120, v49);
                if (((uint8_t)v21 & 8) != 0) {
                    v67 = v21 & 0xfffffff7;
                    local_2b8 = v67;
                    *(uint64_u *)local_228 = 0;
                    if (v36 == 0) {
                        v21 = v67;
                    } else {
                        sub_140324820(v36) /* likely */;
                        local_230 = 0;
                        v21 = v67;
                        v36 = 0;
                    }
                }
                if (((uint8_t)v21 & 4) != 0) {
                    v68 = v21 & 0xfffffffb;
                    local_2b8 = v68;
                    *(uint64_u *)local_258 = 0;
                    if (v37 == 0) {
                        v21 = v68;
                    } else {
                        sub_140324820(v37) /* likely */;
                        local_260 = 0;
                        v21 = v68;
                        v37 = 0;
                    }
                }
                if (((uint8_t)v21 & 2) != 0) {
                    v69 = v21 & 0xfffffffd;
                    local_2b8 = v69;
                    *(uint64_u *)local_200 = 0;
                    if (v38 == 0) {
                        v21 = v69;
                    } else {
                        sub_140324820(v38) /* likely */;
                        local_208 = 0;
                        v21 = v69;
                        v38 = 0;
                    }
                }
                if (((uint8_t)v21 & 1) != 0) {
                    v70 = v21 & 0xfffffffe;
                    local_2b8 = v70;
                    *(uint64_u *)local_278 = 0;
                    v71 = local_280;
                    if (v71 == 0) {
                        v21 = v70;
                    } else {
                        sub_140324820(v71) /* likely */;
                        local_280 = 0;
                        v21 = v70;
                    }
                }
                *(uint64_u *)local_248 = 0;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                    local_250 = 0;
                }
                v72 = local_270 + 1;
                local_270 = v72;
                v35 = local_268 + 8;
                local_268 = v35;
            } while (v72 < *(int32_u *)local_238);
            v8 = (struct s_140849a60_35 *)local_1e8;
            v19 = (struct s_140849a60_38 *)local_1f0;
            v11 = local_220;
        }
        *(uint64_u *)local_238 = 0;
        v73 = local_240;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
        }
        VCALL(v8, 105)(v8, v19->f0x2c8_64, 0) /* likely */;
        if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
            v74 = v19->f0x2c8_64;
            v75 = v8->f0x170_32;
            v76 = v75 + 1;
            v8->f0x170_32 = v76;
            v77 = v8->f0x174_32;
            if (v76 > v77) {
                v78 = sub_1402d7bd0((uint32_t)v76, (uint32_t)v77, 8);
                v8->f0x174_32 = v78;
                v79 = v8->f0x168_64;
                if (v79 != 0 || (int32_t)v78 >= 1) {
                    v8->f0x168_64 = sub_140324c10(v79, (uint32_t)(v78 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(v8->f0x168_64 + ((int64_t)v75 << 3)) = v74;
            v80 = (struct s_140849a60_37 *)v19->f0x2c8_64;
            VCALL(v80, 112)(v80) /* likely */;
        }
        sub_14086bac0(v19->f0x2c8_64);
        v81 = *(ptr_u *)&g_1423b8df0;
        VCALL(v81, 9)(v81, 22) /* likely */;
        local_58 = 0;
        v82 = local_60;
        if (v82 != 0) {
            sub_140324820(v82) /* likely */;
            local_60 = 0;
        }
        sub_1402d3ad0(local_a0);
        local_148 = (uint64_t)&g_141a681c8;
        local_158 = 0;
        v83 = local_160;
        if (v83 != 0) {
            sub_140324820(v83) /* likely */;
            local_160 = 0;
        }
        sub_140313030(local_1a0);
        if (v11 == 0) {
            return;
        }
    } else {
        v84 = (struct s_140849a60_32 *)sub_1403962c0(&local_250, u"Error_OperationDisallowedOnLockedLevel", u"UnrealEd", 0);
        if (v84->f0x8_32 == 0) {
            v85 = (uint64_t)&g_141a682c0;
        } else {
            v85 = v84->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"InstanceKismetSequence: %s", v85) /* likely */;
        *(uint64_u *)local_248 = 0;
        v11 = local_250;
        if (v11 == 0) {
            return;
        }
    }
    sub_140324820(v11) /* likely */;
    return;
}
