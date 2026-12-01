/* sub_140e38050 @ 0x140e38050
 * 2923 bytes, 146 blocks, 789 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e380a8 sub_14053b0c0
 *   0x140e380b4 sub_14053e3c0
 *   0x140e38103 sub_1408db2a0
 *   0x140e3810f sub_1408ddd90
 *   0x140e3815d sub_140afc070
 *   0x140e38169 sub_140afe170
 *   0x140e3819f sub_140e09870
 *   0x140e381da sub_140324c10
 *   0x140e381ff memcpy (import)
 *   0x140e38232 sub_140324c10
 *   0x140e38253 memcpy (import)
 *   0x140e3827f sub_140324c10
 *   0x140e382a0 memcpy (import)
 *   0x140e382af sub_1403c4d50
 *   0x140e382d1 sub_1402d2f70
 *   0x140e382ec sub_1402d7bd0
 *   0x140e3830a sub_140324c10
 *   0x140e38352 (indirect)
 *   0x140e3837c sub_140324c10
 *   0x140e3839d memcpy (import)
 *   0x140e383c9 sub_140324c10
 *   0x140e383ea memcpy (import)
 *   0x140e383f9 sub_1403c4d50
 *   0x140e3840b sub_1402d4220
 *   0x140e3842d sub_1402d2f70
 *   0x140e38448 sub_1402d7bd0
 *   0x140e38466 sub_140324c10
 *   0x140e384a3 sub_140324820
 *   0x140e384b9 sub_140324820
 *   0x140e384ca sub_140324820
 *   0x140e384dd sub_140324820
 *   0x140e38511 sub_140324c10
 *   0x140e38532 memcpy (import)
 *   0x140e3855e sub_140324c10
 *   0x140e3857f memcpy (import)
 *   0x140e3858e sub_1403c4d50
 *   0x140e385b0 sub_1402d2f70
 *   0x140e385cb sub_1402d7bd0
 *   0x140e385e9 sub_140324c10
 *   0x140e38631 (indirect)
 *   0x140e3865b sub_140324c10
 *   0x140e3867c memcpy (import)
 *   0x140e386a8 sub_140324c10
 *   0x140e386c9 memcpy (import)
 *   0x140e386d8 sub_1403c4d50
 *   0x140e386ea sub_1402d4220
 *   0x140e3870c sub_1402d2f70
 *   0x140e38727 sub_1402d7bd0
 *   0x140e38745 sub_140324c10
 *   0x140e38782 sub_140324820
 *   0x140e38798 sub_140324820
 *   0x140e387a9 sub_140324820
 *   0x140e387bc sub_140324820
 *   0x140e387f0 sub_140324c10
 *   0x140e38811 memcpy (import)
 *   0x140e3883d sub_140324c10
 *   0x140e3885e memcpy (import)
 *   0x140e3886d sub_1403c4d50
 *   0x140e388ad sub_140324c10
 *   0x140e388ce memcpy (import)
 *   0x140e388dd sub_1403c4d50
 *   0x140e3892f sub_140324c10
 *   0x140e38950 memcpy (import)
 *   0x140e3897c sub_140324c10
 *   0x140e3899d memcpy (import)
 *   0x140e389ac sub_1403c4d50
 *   0x140e389d2 sub_1402d2f70
 *   0x140e389ed sub_1402d7bd0
 *   0x140e38a0b sub_140324c10
 *   0x140e38a60 sub_1402d2f70
 *   0x140e38a7b sub_1402d7bd0
 *   0x140e38a99 sub_140324c10
 *   0x140e38abb memcpy (import)
 *   0x140e38af0 sub_140324c10
 *   0x140e38b0c memcpy (import)
 *   0x140e38b1a sub_140324820
 *   0x140e38b2d sub_140324820
 *   0x140e38b59 sub_140324c10
 *   0x140e38b79 memcpy (import)
 *   0x140e38b83 sub_1402ee560
 *   0x140e38b91 sub_140324820
 * structure: 77 ifs, 0 switches, 3 loops, 12 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i64@rax sub_140e38050(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e38050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_1) == 16, "");

struct s_140e38050_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e38050_32 * */
    uint8_t _pad_0x58[520];
    uint64_t f0x260_64; /* struct s_140e38050_41 * */
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64; /* struct s_140e38050_38 * */
    uint64_t f0x288_64; /* struct s_140e38050_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_2) == 656, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e38050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140e38050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_32) == 136, "");

struct s_140e38050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140e38050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_33) == 608, "");

struct s_140e38050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_34) == 60, "");

struct s_140e38050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_35) == 60, "");

struct s_140e38050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_36) == 60, "");

struct s_140e38050_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_37) == 12, "");

struct s_140e38050_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_38) == 60, "");

struct s_140e38050_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_39) == 60, "");

struct s_140e38050_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_40) == 12, "");

struct s_140e38050_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e38050_41) == 60, "");

// 0x140e38050 sub_140e38050 (2923 bytes)
// likely: the result (heuristic)
struct s_140e38050_1 *sub_140e38050(uint64_t a1, struct s_140e38050_1 *a2, struct s_140e38050_2 *a3)
{
    bool v1, v83, v98;
    void *v2, *v13, *v15, *v27, *v36, *v38, *v55, *v57, *v69, *v92;
    struct s_140e38050_32 *v3, *v37, *v40, *v82;
    struct s_140e38050_35 *v4;
    uint64_t v5, v6, v8, v14, v16, v18, v20, v28, v29, v32, v33, v34, v35, v39, v42, v44, v47, v48, v50,
        v56, v58, v60, v62, v70, v73, v74, v75, v78, v80, v84, v85, v87, v93, v94, v96, v102, v103, v104,
        v105;
    int32_t v7, v9, v11, v12, v19, v21, v23, v25, v26, v43, v45, v49, v51, v53, v54, v61, v63, v65, v67,
        v68, v79, v81, v86, v88, v90, v91, v95, v97, v100, v101, v106;
    uint32_t v10, v24, v30, v31, v52, v66, v71, v72, v89, v99;
    struct s_140e38050_36 *v17;
    struct s_140e38050_37 *v22;
    struct s_140e38050_41 *v41;
    struct s_140e38050_38 *v46;
    struct s_140e38050_39 *v59;
    struct s_140e38050_40 *v64;
    struct s_140e38050_33 *v76;
    struct s_140e38050_34 *v77;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    v1 = a3 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)&g_1424f66a0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v2 = *(ptr_u *)&g_1424f66a0;
            if (v2 == NULL) goto L_b23;
        }
        v3 = (struct s_140e38050_32 *)a3->f0x50_64;
        if (v3 == NULL) goto L_b6;
        while (v3 != v2) {
            v3 = (struct s_140e38050_32 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b6;
        }
    L_b23:
        v4 = (struct s_140e38050_35 *)a3->f0x288_64;
        if (v4 != NULL) {
            if (v4->f0x38_32 != -1) {
                sub_1403c4d50((void *)v4 + 72, &local_b0);
                v5 = *(uint32_u *)local_a8;
            } else {
                local_b0 = 0;
                *(uint32_u *)local_a8 = 16;
                *(uint32_u *)&local_a8[4] = 16;
                v6 = sub_140324c10(0, 32, 8) /* likely */;
                local_b0 = v6;
                v7 = *(uint32_u *)local_a8;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_a8;
                }
            }
        } else {
            local_b0 = 0;
            *(uint32_u *)local_a8 = 5;
            *(uint32_u *)&local_a8[4] = 5;
            v8 = sub_140324c10(v4, 10, 8) /* likely */;
            local_b0 = v8;
            v9 = *(uint32_u *)local_a8;
            if (v9 == 0) {
                v5 = v9;
            } else {
                memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                v5 = *(uint32_u *)local_a8;
            }
        }
        v10 = (int32_t)-(int32_t)((uint32_t)v5 != 0) + 3;
        sub_1402d2f70(&local_80, &local_b0, v10);
        v11 = local_78 + v10;
        local_78 = v11;
        v12 = local_74;
        if (v11 <= v12) {
            v13 = (void *)local_80;
        } else {
            v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 2);
            local_74 = v14;
            v13 = (void *)local_80;
            if (v13 != NULL || (int32_t)v14 >= 1) {
                v13 = (void *)sub_140324c10(v13, (uint32_t)(v14 << 1), 8) /* likely */;
                local_80 = (uint64_t)v13;
            }
        }
        v15 = v13 + ((int64_t)(int32_t)((uint32_t)v5 == 0 ? (uint32_t)v5 : (uint32_t)(v5 - 1)) << 1);
        *(uint32_u *)v15 = 0x280020;
        *(uint16_u *)(v15 + 4) = 0;
        v16 = local_80;
        local_60 = v16;
        local_58 = local_78;
        local_54 = local_74;
        v17 = (struct s_140e38050_36 *)VCALL(a3, 168)(a3, 0) /* likely */;
        if (v17 != NULL) {
            if (v17->f0x38_32 != -1) {
                sub_1403c4d50((void *)v17 + 72, &local_a0);
            } else {
                local_a0 = 0;
                *(uint32_u *)local_98 = 16;
                *(uint32_u *)&local_98[4] = 16;
                v18 = sub_140324c10(0, 32, 8) /* likely */;
                local_a0 = v18;
                v19 = *(uint32_u *)local_98;
                if (v19 != 0) {
                    memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                }
            }
        } else {
            local_a0 = 0;
            *(uint32_u *)local_98 = 5;
            *(uint32_u *)&local_98[4] = 5;
            v20 = sub_140324c10(0, 10, 8) /* likely */;
            local_a0 = v20;
            v21 = *(uint32_u *)local_98;
            if (v21 != 0) {
                memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
            }
        }
        v22 = (struct s_140e38050_37 *)sub_1402d4220(&local_60, &local_70, &local_a0);
        v23 = v22->f0x8_32;
        v24 = (int32_t)-(int32_t)(v23 != 0) + 2;
        sub_1402d2f70(&local_80, v22, v24);
        v25 = local_78 + v24;
        local_78 = v25;
        v26 = local_74;
        if (v25 <= v26) {
            v27 = (void *)local_80;
        } else {
            v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
            local_74 = v28;
            v27 = (void *)local_80;
            if (v27 != NULL || (int32_t)v28 >= 1) {
                v27 = (void *)sub_140324c10(v27, (uint32_t)(v28 << 1), 8) /* likely */;
                local_80 = (uint64_t)v27;
            }
        }
        *(uint32_u *)(v27 + ((int64_t)(v23 == 0 ? v23 : v23 - 1) << 1)) = 41;
        v29 = local_80;
        v30 = local_78;
        v31 = local_74;
        local_90 = v29;
        *(uint32_u *)local_88 = v30;
        *(uint32_u *)&local_88[4] = v31;
        local_68 = 0;
        v32 = local_70;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            local_70 = 0;
        }
        *(uint64_u *)local_98 = 0;
        v33 = local_a0;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            local_a0 = 0;
        }
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        *(uint64_u *)local_a8 = 0;
        v34 = local_b0;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
        }
        v35 = v30;
        goto L_b106;
    }
L_b6:
    if (!v1) {
        v36 = *(ptr_u *)&g_1424ff820;
        if (v36 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v36 = *(ptr_u *)&g_1424ff820;
            if (v36 == NULL) goto L_b57;
        }
        v37 = (struct s_140e38050_32 *)a3->f0x50_64;
        while (v37 != NULL) {
            if (v37 == v36) goto L_b57;
            v37 = (struct s_140e38050_32 *)v37->f0x80_64;
        }
        if (v1) goto L_b19;
        v38 = *(ptr_u *)&g_142508d60;
        if (v38 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v38 = *(ptr_u *)&g_142508d60;
            if (v38 == NULL) goto L_b91;
        }
        v39 = (uint64_t)&a3->f0x50_64;
        for (;;) {
            v40 = *(ptr_u *)v39;
            if (v40 == NULL) goto L_b19;
            if (v40 == v38) break;
            v39 = (uint64_t)&v40->f0x80_64;
        }
    L_b91:
        v41 = (struct s_140e38050_41 *)a3->f0x260_64;
        if (v41 != NULL) {
            if (v41->f0x38_32 != -1) {
                sub_1403c4d50((void *)v41 + 72, &local_a0);
                v35 = *(uint32_u *)local_98;
            } else {
                local_a0 = 0;
                *(uint32_u *)local_98 = 16;
                *(uint32_u *)&local_98[4] = 16;
                v42 = sub_140324c10(0, 32, 8) /* likely */;
                local_a0 = v42;
                v43 = *(uint32_u *)local_98;
                if (v43 == 0) {
                    v35 = v43;
                } else {
                    memcpy(v42, u"<uninitialized>", (int64_t)v43 << 1) /* likely */;
                    v35 = *(uint32_u *)local_98;
                }
            }
        } else {
            local_a0 = 0;
            *(uint32_u *)local_98 = 5;
            *(uint32_u *)&local_98[4] = 5;
            v44 = sub_140324c10(v41, 10, 8) /* likely */;
            local_a0 = v44;
            v45 = *(uint32_u *)local_98;
            if (v45 == 0) {
                v35 = v45;
            } else {
                memcpy(v44, u"None", (int64_t)v45 << 1) /* likely */;
                v35 = *(uint32_u *)local_98;
            }
        }
        v29 = local_a0;
        local_90 = v29;
        *(uint32_u *)local_88 = v35;
        *(uint32_u *)&local_88[4] = *(uint32_u *)&local_98[4];
        goto L_b106;
    L_b57:
        v46 = (struct s_140e38050_38 *)a3->f0x280_64;
        if (v46 != NULL) {
            if (v46->f0x38_32 != -1) {
                sub_1403c4d50((void *)v46 + 72, &local_b0);
                v47 = *(uint32_u *)local_a8;
            } else {
                local_b0 = 0;
                *(uint32_u *)local_a8 = 16;
                *(uint32_u *)&local_a8[4] = 16;
                v48 = sub_140324c10(0, 32, 8) /* likely */;
                local_b0 = v48;
                v49 = *(uint32_u *)local_a8;
                if (v49 == 0) {
                    v47 = v49;
                } else {
                    memcpy(v48, u"<uninitialized>", (int64_t)v49 << 1) /* likely */;
                    v47 = *(uint32_u *)local_a8;
                }
            }
        } else {
            local_b0 = 0;
            *(uint32_u *)local_a8 = 5;
            *(uint32_u *)&local_a8[4] = 5;
            v50 = sub_140324c10(v46, 10, 8) /* likely */;
            local_b0 = v50;
            v51 = *(uint32_u *)local_a8;
            if (v51 == 0) {
                v47 = v51;
            } else {
                memcpy(v50, u"None", (int64_t)v51 << 1) /* likely */;
                v47 = *(uint32_u *)local_a8;
            }
        }
        v52 = (int32_t)-(int32_t)((uint32_t)v47 != 0) + 3;
        sub_1402d2f70(&local_80, &local_b0, v52);
        v53 = local_78 + v52;
        local_78 = v53;
        v54 = local_74;
        if (v53 <= v54) {
            v55 = (void *)local_80;
        } else {
            v56 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 2);
            local_74 = v56;
            v55 = (void *)local_80;
            if (v55 != NULL || (int32_t)v56 >= 1) {
                v55 = (void *)sub_140324c10(v55, (uint32_t)(v56 << 1), 8) /* likely */;
                local_80 = (uint64_t)v55;
            }
        }
        v57 = v55 + ((int64_t)(int32_t)((uint32_t)v47 == 0 ? (uint32_t)v47 : (uint32_t)(v47 - 1)) << 1);
        *(uint32_u *)v57 = 0x280020;
        *(uint16_u *)(v57 + 4) = 0;
        v58 = local_80;
        local_60 = v58;
        local_58 = local_78;
        local_54 = local_74;
        v59 = (struct s_140e38050_39 *)VCALL(a3, 168)(a3, 0) /* likely */;
        if (v59 != NULL) {
            if (v59->f0x38_32 != -1) {
                sub_1403c4d50((void *)v59 + 72, &local_a0);
            } else {
                local_a0 = 0;
                *(uint32_u *)local_98 = 16;
                *(uint32_u *)&local_98[4] = 16;
                v60 = sub_140324c10(0, 32, 8) /* likely */;
                local_a0 = v60;
                v61 = *(uint32_u *)local_98;
                if (v61 != 0) {
                    memcpy(v60, u"<uninitialized>", (int64_t)v61 << 1) /* likely */;
                }
            }
        } else {
            local_a0 = 0;
            *(uint32_u *)local_98 = 5;
            *(uint32_u *)&local_98[4] = 5;
            v62 = sub_140324c10(0, 10, 8) /* likely */;
            local_a0 = v62;
            v63 = *(uint32_u *)local_98;
            if (v63 != 0) {
                memcpy(v62, u"None", (int64_t)v63 << 1) /* likely */;
            }
        }
        v64 = (struct s_140e38050_40 *)sub_1402d4220(&local_60, &local_70, &local_a0);
        v65 = v64->f0x8_32;
        v66 = (int32_t)-(int32_t)(v65 != 0) + 2;
        sub_1402d2f70(&local_80, v64, v66);
        v67 = local_78 + v66;
        local_78 = v67;
        v68 = local_74;
        if (v67 <= v68) {
            v69 = (void *)local_80;
        } else {
            v70 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v68, 2);
            local_74 = v70;
            v69 = (void *)local_80;
            if (v69 != NULL || (int32_t)v70 >= 1) {
                v69 = (void *)sub_140324c10(v69, (uint32_t)(v70 << 1), 8) /* likely */;
                local_80 = (uint64_t)v69;
            }
        }
        *(uint32_u *)(v69 + ((int64_t)(v65 == 0 ? v65 : v65 - 1) << 1)) = 41;
        v29 = local_80;
        v71 = local_78;
        v72 = local_74;
        local_90 = v29;
        *(uint32_u *)local_88 = v71;
        *(uint32_u *)&local_88[4] = v72;
        local_68 = 0;
        v73 = local_70;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
            local_70 = 0;
        }
        *(uint64_u *)local_98 = 0;
        v74 = local_a0;
        if (v74 != 0) {
            sub_140324820(v74) /* likely */;
            local_a0 = 0;
        }
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
        }
        *(uint64_u *)local_a8 = 0;
        v75 = local_b0;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
        }
        v35 = v71;
        goto L_b106;
    }
L_b19:
    v76 = (struct s_140e38050_33 *)sub_140e09870(a3);
    if (v76 == NULL) {
        v35 = 0;
        v29 = 0;
    } else {
        v77 = (struct s_140e38050_34 *)v76->f0x258_64;
        if (v77 != NULL) {
            if (v77->f0x38_32 != -1) {
                sub_1403c4d50((void *)v77 + 72, &local_a0);
                v35 = *(uint32_u *)local_98;
            } else {
                local_a0 = 0;
                *(uint32_u *)local_98 = 16;
                *(uint32_u *)&local_98[4] = 16;
                v78 = sub_140324c10(0, 32, 8) /* likely */;
                local_a0 = v78;
                v79 = *(uint32_u *)local_98;
                if (v79 == 0) {
                    v35 = v79;
                } else {
                    memcpy(v78, u"<uninitialized>", (int64_t)v79 << 1) /* likely */;
                    v35 = *(uint32_u *)local_98;
                }
            }
        } else {
            local_a0 = 0;
            *(uint32_u *)local_98 = 5;
            *(uint32_u *)&local_98[4] = 5;
            v80 = sub_140324c10(v77, 10, 8) /* likely */;
            local_a0 = v80;
            v81 = *(uint32_u *)local_98;
            if (v81 == 0) {
                v35 = v81;
            } else {
                memcpy(v80, u"None", (int64_t)v81 << 1) /* likely */;
                v35 = *(uint32_u *)local_98;
            }
        }
        v29 = local_a0;
        local_90 = v29;
        *(uint32_u *)local_88 = v35;
        *(uint32_u *)&local_88[4] = *(uint32_u *)&local_98[4];
    }
L_b106:
    v82 = (struct s_140e38050_32 *)a3->f0x50_64;
    v83 = (uint32_t)v35 == 0;
    if (!v83) {
        if ((uint32_t)(v35 - 1) != 0) {
            if (v82 != NULL) {
                if (v82->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v82 + 72, &local_b0);
                    v84 = *(uint32_u *)local_a8;
                } else {
                    local_b0 = 0;
                    *(uint32_u *)local_a8 = 16;
                    *(uint32_u *)&local_a8[4] = 16;
                    v85 = sub_140324c10(0, 32, 8) /* likely */;
                    local_b0 = v85;
                    v86 = *(uint32_u *)local_a8;
                    if (v86 == 0) {
                        v84 = v86;
                    } else {
                        memcpy(v85, u"<uninitialized>", (int64_t)v86 << 1) /* likely */;
                        v84 = *(uint32_u *)local_a8;
                    }
                }
            } else {
                local_b0 = 0;
                *(uint32_u *)local_a8 = 5;
                *(uint32_u *)&local_a8[4] = 5;
                v87 = sub_140324c10(v82, 10, 8) /* likely */;
                local_b0 = v87;
                v88 = *(uint32_u *)local_a8;
                if (v88 == 0) {
                    v84 = v88;
                } else {
                    memcpy(v87, u"None", (int64_t)v88 << 1) /* likely */;
                    v84 = *(uint32_u *)local_a8;
                }
            }
            v89 = (int32_t)-(int32_t)((uint32_t)v84 != 0) + 2;
            sub_1402d2f70(&local_80, &local_b0, v89);
            v90 = local_78 + v89;
            local_78 = v90;
            v91 = local_74;
            if (v90 <= v91) {
                v92 = (void *)local_80;
            } else {
                v93 = sub_1402d7bd0((uint32_t)v90, (uint32_t)v91, 2);
                local_74 = v93;
                v92 = (void *)local_80;
                if (v92 != NULL || (int32_t)v93 >= 1) {
                    v92 = (void *)sub_140324c10(v92, (uint32_t)(v93 << 1), 8) /* likely */;
                    local_80 = (uint64_t)v92;
                }
            }
            *(uint32_u *)(v92 + ((int64_t)(int32_t)((uint32_t)v84 == 0 ? (uint32_t)v84 : (uint32_t)(v84 - 1)) << 1)) = 32;
            v94 = local_80;
            local_60 = v94;
            v95 = local_78;
            local_58 = v95;
            local_54 = local_74;
            if (v83) {
                a2->f0x0_64 = 0;
                a2->f0x8_32 = v95;
                a2->f0xc_32 = v95;
                if (v95 < 1) {
                    v96 = 0;
                } else {
                    v96 = sub_140324c10(0, (uint32_t)(v95 << 1), 8) /* likely */;
                    a2->f0x0_64 = v96;
                }
                v97 = a2->f0x8_32;
                if (v97 != 0) {
                    memcpy(v96, v94, (int64_t)v97 << 1) /* likely */;
                }
            } else {
                v98 = v95 == 0;
                if (v98) {
                    v99 = v35;
                } else {
                    v99 = (uint32_t)v35 - 1;
                }
                sub_1402d2f70(&local_80, &local_60, v99);
                v100 = local_78 + v99;
                local_78 = v100;
                v101 = local_74;
                if (v100 <= v101) {
                    v102 = local_80;
                } else {
                    v103 = sub_1402d7bd0((uint32_t)v100, (uint32_t)v101, 2);
                    local_74 = v103;
                    v102 = local_80;
                    if (v102 != 0 || (int32_t)v103 >= 1) {
                        v102 = sub_140324c10(v102, (uint32_t)(v103 << 1), 8) /* likely */;
                        local_80 = v102;
                    }
                }
                memcpy(v102 + ((int64_t)(v98 ? v95 : v95 - 1) << 1), v29, (int64_t)(int32_t)v35 << 1) /* likely */;
                a2->f0x0_64 = local_80;
                a2->f0x8_32 = local_78;
                a2->f0xc_32 = local_74;
            }
            if (v94 != 0) {
                sub_140324820(v94) /* likely */;
            }
            *(uint64_u *)local_a8 = 0;
            v104 = local_b0;
            if (v104 != 0) {
                sub_140324820(v104) /* likely */;
                local_b0 = 0;
            }
            goto L_b143;
        }
    }
    if (v82 != NULL) {
        sub_1402ee560(v82, a2);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 5;
        a2->f0xc_32 = 5;
        v105 = sub_140324c10(v82, 10, 8) /* likely */;
        a2->f0x0_64 = v105;
        v106 = a2->f0x8_32;
        if (v106 != 0) {
            memcpy(v105, u"None", (int64_t)v106 << 1) /* likely */;
        }
    }
L_b143:
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return a2;
}
