/* class_141cbbaa8::vf99 @ 0x14085f3e0
 * name: class_141cbbaa8::vf99 (vtable); C name class_141cbbaa8__vf99
 * 2920 bytes, 181 blocks, 744 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085f442 sub_140876610
 *   0x14085f475 (indirect)
 *   0x14085f4bc sub_1402d7bd0
 *   0x14085f4e5 sub_140324c10
 *   0x14085f50e sub_14080aef0
 *   0x14085f51a sub_14080ccd0
 *   0x14085f568 sub_1405b6500
 *   0x14085f574 sub_1405ba910
 *   0x14085f5bb (indirect)
 *   0x14085f5fe (indirect)
 *   0x14085f63d sub_1402d7bd0
 *   0x14085f666 sub_140324c10
 *   0x14085f696 sub_140324820
 *   0x14085f6be sub_140876610
 *   0x14085f6dd sub_1408534e0
 *   0x14085f6fc sub_140853a60
 *   0x14085f71b sub_140853d20
 *   0x14085f73d sub_1408537a0
 *   0x14085f793 sub_14036bb80
 *   0x14085f7bd sub_1403ceff0
 *   0x14085f7c9 sub_1403d4e70
 *   0x14085f819 (indirect)
 *   0x14085f83a sub_1403ced70
 *   0x14085f846 sub_1403d4cf0
 *   0x14085f882 sub_1403cecd0
 *   0x14085f88e sub_1403d4c90
 *   0x14085f8e7 (indirect)
 *   0x14085f91a sub_1403cecd0
 *   0x14085f926 sub_1403d4c90
 *   0x14085f96a sub_1403ced70
 *   0x14085f976 sub_1403d4cf0
 *   0x14085f9bc sub_1403cf3b0
 *   0x14085f9c8 sub_1403d50f0
 *   0x14085fa23 sub_1403a6150
 *   0x14085fa85 sqrt (import)
 *   0x14085fab7 (indirect)
 *   0x14085fadf sub_1403cf310
 *   0x14085faeb sub_1403d5090
 *   0x14085fb53 sub_1403cb440
 *   0x14085fb88 sub_1402d7bd0
 *   0x14085fbb0 sub_140324c10
 *   0x14085fbd4 memcpy (import)
 *   0x14085fbec sub_140324820
 *   0x14085fc2a (indirect)
 *   0x14085fc60 sub_1402d7bd0
 *   0x14085fc88 sub_140324c10
 *   0x14085fcab memcpy (import)
 *   0x14085fcc2 sub_140324820
 *   0x14085fced sub_1403ce9b0
 *   0x14085fcf9 sub_1403d4ab0
 *   0x14085fd4c (indirect)
 *   0x14085fe53 sub_140324c10
 *   0x14085fe7a memcpy (import)
 *   0x14085fecd sub_140324820
 *   0x14085fedb sub_140324820
 *   0x14085fee9 sub_140324820
 *   0x14085fef7 sub_140324820
 *   0x14085ff05 sub_140324820
 *   0x14085ff13 sub_140324820
 *   0x14085ff26 sub_140324820
 * structure: 115 ifs, 0 switches, 20 loops, 27 gotos, 16 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb2d10 u"Target"
 *   0x141cb2d20 u"Object"
 *   0x141cb2d30 u"Int"
 *   0x141cb2d38 u"Float"
 *   0x141cb2d48 u"String"
 *   0x141cb2d58 u"Bool"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f2100 g_1424f2100 read|write 8
 *   0x1424f21b8 g_1424f21b8 read|write 8
 *   0x1424f21c0 g_1424f21c0 read|write 8
 *   0x1424f21c8 g_1424f21c8 read|write 8
 *   0x1424f21f8 g_1424f21f8 read|write 8
 *   0x1424f2210 g_1424f2210 read|write 8
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141cbbaa8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbbaa8 vtable_141cbbaa8 [code]
 * interface:
 *   signature: void class_141cbbaa8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbbaa8; /* likely: a class, its layout is in types.h; fields used here: f0x160_64 */

struct s_14085f3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14085f3e0_33 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[24];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_32) == 680, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085f3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085f3e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_33) == 136, "");

struct s_14085f3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14036bb80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_34) == 88, "");

struct s_14085f3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_35) == 360, "");

struct s_14036bb80_0; /* likely: accessed elsewhere (types.h) */

struct s_14085f3e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14085f3e0_37 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14085f3e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_36) == 208, "");

struct s_14085f3e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085f3e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_37) == 136, "");

struct s_14085f3e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_38) == 60, "");

struct s_14085f3e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_39) == 8, "");

struct s_14085f3e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085f3e0_40) == 16, "");

// 0x14085f3e0 class_141cbbaa8__vf99 (2920 bytes)
// likely: that there is no result (heuristic)
void class_141cbbaa8__vf99(struct class_141cbbaa8 *this)
{
    void *v1, *v5, *v6, *v10, *v16, *v18, *v20, *v22, *v25, *v26, *v38, *v40, *v42, *v44, *v46, *v48,
        *v59, *v77, *v80, *v82, *v84, *v87, *v89, *v91, *v93, *v97, *v102, *v105;
    int32_t v2, v3, v11, v12, v13, v14, v24, v27, v28, v29, v30, v63, v64, v65, v66, v71, v72, v73, v74,
        v79, v81, v85, v90, v94, v95, v101, v103;
    uint64_t v4, v8, v15, v21, v31, v32, v52, v53, v67, v68, v75, v76, v83, v88, v92, v96, v98, v100,
        v106, v107, v108;
    uint32_t v7, v23, v35, v61, v62, v69, v70, v86, v104;
    struct s_14085f3e0_32 *v9;
    struct s_14085f3e0_33 *v17, *v19;
    float v33, v54, v55, v56, v57;
    int64_t v34;
    struct s_14085f3e0_34 *v36;
    struct s_14085f3e0_36 *v37;
    struct s_14085f3e0_37 *v39, *v41, *v43, *v45, *v47, *v49, *v60, *v78;
    struct s_14085f3e0_38 *v50;
    struct s_14085f3e0_39 *v51;
    double v58;
    struct s_14085f3e0_40 *v99;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_68[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    if (this->f0x160_64 == 0) {
        return;
    }
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    sub_140876610(this, &local_108, u"Target");
    v1 = (void *)local_108;
    v2 = *(uint32_u *)local_100;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = v1;
        v3 = 0;
        v5 = NULL;
        v7 = 0;
        v8 = (uint32_t)v2;
        for (;;) {
            v9 = *(ptr_u *)*(uint64_u *)v6;
            if (v9 == NULL) goto continue_b44;
            if ((uint32_t)VCALL(v9, 14)(v9) /* likely */ != 0) goto continue_b44;
            if (v3 >= 1) {
                v10 = v5;
                v11 = 0;
                do {
                    if (*(uint64_u *)v10 == (uint64_t)v9) goto L_b14;
                    v12 = v11 + 1;
                    v10 = v10 + 8;
                    v11 = v12;
                } while (v11 < v3);
            }
            v13 = v3 + 1;
            *(uint32_u *)local_120 = v13;
            if (v13 > (int32_t)v7) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, v7, 8);
                *(uint32_u *)&local_120[4] = v14;
                v15 = local_128;
                if (v15 != 0 || v14 >= 1) {
                    local_128 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                    v7 = v14;
                } else {
                    v7 = v14;
                }
            }
            v5 = (void *)local_128;
            *(ptr_u *)(v5 + ((int64_t)v3 << 3)) = v9;
            v3 = v13;
        L_b14:
            v16 = *(ptr_u *)&g_1424fe9f8;
            if (v16 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v16 = *(ptr_u *)&g_1424fe9f8;
                if (v16 == NULL) goto L_b33;
            }
            v17 = (struct s_14085f3e0_33 *)v9->f0x50_64;
            while (v17 != NULL) {
                if (v17 == v16) goto L_b33;
                v17 = (struct s_14085f3e0_33 *)v17->f0x80_64;
            }
            v18 = *(ptr_u *)&g_1424f7dd8;
            if (v18 == NULL) {
                *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                sub_1405ba910();
                v18 = *(ptr_u *)&g_1424f7dd8;
                if (v18 == NULL) goto L_b26;
            }
            v19 = (struct s_14085f3e0_33 *)v9->f0x50_64;
            if (v19 == NULL) goto continue_b44;
            while (v19 != v18) {
                v19 = (struct s_14085f3e0_33 *)v19->f0x80_64;
                if (v19 == NULL) goto continue_b44;
            }
        L_b26:
            v20 = (void *)v9->f0x280_64;
            if (v20 == NULL) goto continue_b44;
            if ((uint32_t)VCALL(v20, 14)(v20) /* likely */ != 0) goto continue_b44;
            v21 = v9->f0x280_64;
            if (v3 >= 1) {
                v22 = v5;
                v23 = 0;
                for (;;) {
                    if (*(uint64_u *)v22 == v21) goto continue_b44;
                    v24 = v23 + 1;
                    if (v24 >= v3) goto L_b39;
                    v22 = v22 + 8;
                    v23 = v24;
                }
            L_b33:
                v25 = (void *)v9->f0x2a0_64;
                if (v25 == NULL) goto continue_b44;
                if ((uint32_t)VCALL(v25, 14)(v25) /* likely */ != 0) goto continue_b44;
                v21 = v9->f0x2a0_64;
                if (v3 >= 1) {
                    v26 = v5;
                    v27 = 0;
                    do {
                        if (*(uint64_u *)v26 == v21) goto continue_b44;
                        v28 = v27 + 1;
                        v26 = v26 + 8;
                        v27 = v28;
                    } while (v27 < v3);
                }
            }
        L_b39:
            v29 = v3 + 1;
            *(uint32_u *)local_120 = v29;
            if (v29 > (int32_t)v7) {
                v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, v7, 8);
                v31 = local_128;
                *(uint32_u *)&local_120[4] = v30;
                if (v31 != 0 || v30 >= 1) {
                    local_128 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                    v7 = v30;
                } else {
                    v7 = v30;
                }
            }
            v5 = (void *)local_128;
            *(uint64_u *)(v5 + ((int64_t)v3 << 3)) = v21;
            v3 = v29;
        continue_b44:
            v4 = v8 - 1;
            if (v8 != 1) {
                v6 = v6 + 8;
                v8 = v4;
            } else {
                break;
            }
        }
        this = (struct class_141cbbaa8 *)shadow_0;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v3 >= 1) {
        local_b8 = v4;
        *(uint64_u *)local_b0 = 0;
        sub_140876610(this, &local_b8, u"Object");
        local_c8 = v4;
        *(uint64_u *)local_c0 = 0;
        sub_1408534e0(this, &local_c8, u"Int");
        local_a8 = v4;
        *(uint64_u *)local_a0 = 0;
        sub_140853a60(this, &local_a8, u"Float");
        local_98 = v4;
        *(uint64_u *)local_90 = 0;
        sub_140853d20(this, &local_98, u"String");
        local_108 = v4;
        *(uint64_u *)local_100 = 0;
        sub_1408537a0(this, &local_108, u"Bool");
        local_80 = v4;
        shadow_2 = v4;
        local_118 = v4;
        *(uint64_u *)local_110 = 0;
        shadow_1 = 1;
        local_f8 = 0;
        local_88 = 0;
        v32 = 0;
        v33 = 0.0f;
        v34 = (uint32_t)v4;
        v35 = 1;
        do {
            v36 = *(ptr_u *)(v5 + v32);
            v37 = (struct s_14085f3e0_36 *)sub_14036bb80(v36->f0x50_64, *(uint64_u *)(shadow_0 + 352));
            if (v37 == NULL) goto continue_b143;
            if (*(int32_u *)local_b0 >= 1) {
                v38 = *(ptr_u *)&g_1424f21c8;
                if (v38 == NULL) {
                    *(uint64_u *)&g_1424f21c8 = sub_1403ceff0(u"Core");
                    sub_1403d4e70();
                    v38 = *(ptr_u *)&g_1424f21c8;
                    if (v38 == NULL) goto L_b58;
                }
                v39 = (struct s_14085f3e0_37 *)v37->f0x50_64;
                if (v39 == NULL) goto L_b59;
                while (v39 != v38) {
                    v39 = (struct s_14085f3e0_37 *)v39->f0x80_64;
                    if (v39 == NULL) goto L_b59;
                }
            L_b58:
                VCALL(v37, 93)(v37, &local_80, (void *)v36 + (int32_t)v37->f0x98_32, 0, 0, 0) /* likely */;
            }
        L_b59:
            if (*(int32_u *)local_c0 >= 1) {
                if (*(uint64_u *)&g_1424f2100 == 0) {
                    *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
                    sub_1403d4cf0();
                }
                v40 = *(ptr_u *)&g_1424f2100;
                if (v40 != NULL) {
                    v41 = (struct s_14085f3e0_37 *)v37->f0x50_64;
                    while (v41 != NULL) {
                        if (v41 == v40) goto L_b73;
                        v41 = (struct s_14085f3e0_37 *)v41->f0x80_64;
                    }
                    if (*(uint64_u *)&g_1424f21c0 == 0) {
                        *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
                        sub_1403d4c90();
                    }
                    v42 = *(ptr_u *)&g_1424f21c0;
                    if (v42 != NULL) {
                        v43 = (struct s_14085f3e0_37 *)v37->f0x50_64;
                        if (v43 == NULL) goto L_b74;
                        while (v43 != v42) {
                            v43 = (struct s_14085f3e0_37 *)v43->f0x80_64;
                            if (v43 == NULL) goto L_b74;
                        }
                    }
                }
            L_b73:
                shadow_3 = 0;
                VCALL(v37, 93)(v37, &shadow_3, (void *)v36 + (int32_t)v37->f0x98_32, 0, 0, 0) /* likely */;
                shadow_2 = shadow_2 + shadow_3;
            }
        L_b74:
            if (*(int32_u *)local_a0 >= 1) {
                if (*(uint64_u *)&g_1424f21c0 == 0) {
                    *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
                    sub_1403d4c90();
                }
                v44 = *(ptr_u *)&g_1424f21c0;
                if (v44 != NULL) {
                    v45 = (struct s_14085f3e0_37 *)v37->f0x50_64;
                    while (v45 != NULL) {
                        if (v45 == v44) goto L_b100;
                        v45 = (struct s_14085f3e0_37 *)v45->f0x80_64;
                    }
                    if (*(uint64_u *)&g_1424f2100 == 0) {
                        *(uint64_u *)&g_1424f2100 = sub_1403ced70(u"Core");
                        sub_1403d4cf0();
                    }
                    v46 = *(ptr_u *)&g_1424f2100;
                    if (v46 != NULL) {
                        v47 = (struct s_14085f3e0_37 *)v37->f0x50_64;
                        while (v47 != NULL) {
                            if (v47 == v46) goto L_b100;
                            v47 = (struct s_14085f3e0_37 *)v47->f0x80_64;
                        }
                        v48 = *(ptr_u *)&g_1424f2210;
                        if (v48 == NULL) {
                            *(uint64_u *)&g_1424f2210 = sub_1403cf3b0(u"Core");
                            sub_1403d50f0();
                            v48 = *(ptr_u *)&g_1424f2210;
                            if (v48 == NULL) goto L_b93;
                        }
                        v49 = (struct s_14085f3e0_37 *)v37->f0x50_64;
                        if (v49 == NULL) goto L_b101;
                        while (v49 != v48) {
                            v49 = (struct s_14085f3e0_37 *)v49->f0x80_64;
                            if (v49 == NULL) goto L_b101;
                        }
                    L_b93:
                        v50 = (struct s_14085f3e0_38 *)v37->f0xc8_64;
                        if (v50->f0x38_32 == -1) {
                            v51 = (struct s_14085f3e0_39 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
                        } else {
                            v51 = (void *)v50 + 72;
                        }
                        if (v51->f0x0_64 != 87) goto L_b101;
                        v52 = (int32_t)v37->f0x98_32 + (uint64_t)v36;
                        v53 = *(uint64_u *)v52;
                        *(uint64_u *)local_78 = v53;
                        v54 = *(float_u *)&local_78[4];
                        v55 = *(float_u *)(v52 + 8);
                        v56 = v55 * v55;
                        v57 = as_f32((uint32_t)v53) * as_f32((uint32_t)v53) + v54 * v54 + v56;
                        v58 = (double)v57;
                        if (0.0 > v58) {
                            v33 = v33 + (float)as_f64((uint64_t)sqrt(v58, v56, insert128((uint128_t)v53, as_u32(v57), 0, 32)) /* likely */);
                            goto L_b101;
                        }
                        v33 = v33 + (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v58)));
                        goto L_b101;
                    }
                }
            L_b100:
                VCALL(v37, 93)(v37, &local_d0, (void *)v36 + (int32_t)v37->f0x98_32, 0, 0, 0) /* likely */;
                v33 = v33 + as_f32(local_d0);
            }
        L_b101:
            if (*(int32_u *)local_90 >= 1) {
                v59 = *(ptr_u *)&g_1424f21f8;
                if (v59 == NULL) {
                    *(uint64_u *)&g_1424f21f8 = sub_1403cf310(u"Core");
                    sub_1403d5090();
                    v59 = *(ptr_u *)&g_1424f21f8;
                    if (v59 == NULL) goto L_b120;
                }
                v60 = (struct s_14085f3e0_37 *)v37->f0x50_64;
                while (v60 != NULL) {
                    if (v60 == v59) goto L_b120;
                    v60 = (struct s_14085f3e0_37 *)v60->f0x80_64;
                }
                local_f0 = 0;
                *(uint64_u *)local_e8 = 0;
                sub_1403cb440(v37, 0, &local_f0, v36, v36, v36, 1, 0);
                v61 = *(uint32_u *)local_e8;
                if (v61 != 0) {
                    if ((uint32_t)v34 == 0) {
                        v62 = v61;
                        v63 = v34;
                    } else {
                        v62 = v61 - 1;
                        v63 = v34 - 1;
                    }
                    v64 = (uint32_t)v34 + v62;
                    *(uint32_u *)local_110 = v64;
                    if (v64 <= (int32_t)v4) {
                        v65 = v61;
                    } else {
                        v66 = (uint32_t)sub_1402d7bd0((uint32_t)v64, (uint32_t)v4, 2);
                        *(uint32_u *)&local_110[4] = v66;
                        v67 = local_118;
                        if (v67 != 0 || v66 >= 1) {
                            local_118 = sub_140324c10(v67, (uint32_t)(v66 << 1), 8) /* likely */;
                        }
                        v65 = *(uint32_u *)local_e8;
                        v4 = (uint32_t)v66;
                    }
                    memcpy(local_118 + ((int64_t)v63 << 1), local_f0, (int64_t)v65 << 1) /* likely */;
                    v35 = shadow_1;
                    v34 = (uint32_t)v64;
                }
                *(uint64_u *)local_e8 = 0;
                v68 = local_f0;
                if (v68 != 0) {
                    sub_140324820(v68) /* likely */;
                    local_f0 = 0;
                }
                goto L_b131;
            L_b120:
                local_e0 = 0;
                *(uint64_u *)local_d8 = 0;
                VCALL(v37, 93)(v37, &local_e0, (void *)v36 + (int32_t)v37->f0x98_32, 0, 0, 0) /* likely */;
                v69 = *(uint32_u *)local_d8;
                if (v69 != 0) {
                    if ((uint32_t)v34 == 0) {
                        v70 = v69;
                        v71 = v34;
                    } else {
                        v70 = v69 - 1;
                        v71 = v34 - 1;
                    }
                    v72 = (uint32_t)v34 + v70;
                    *(uint32_u *)local_110 = v72;
                    if (v72 <= (int32_t)v4) {
                        v73 = v69;
                    } else {
                        v74 = (uint32_t)sub_1402d7bd0((uint32_t)v72, (uint32_t)v4, 2);
                        *(uint32_u *)&local_110[4] = v74;
                        v75 = local_118;
                        if (v75 != 0 || v74 >= 1) {
                            local_118 = sub_140324c10(v75, (uint32_t)(v74 << 1), 8) /* likely */;
                        }
                        v73 = *(uint32_u *)local_d8;
                        v4 = (uint32_t)v74;
                    }
                    memcpy(local_118 + ((int64_t)v71 << 1), local_e0, (int64_t)v73 << 1) /* likely */;
                    v35 = shadow_1;
                    v34 = (uint32_t)v72;
                }
                *(uint64_u *)local_d8 = 0;
                v76 = local_e0;
                if (v76 != 0) {
                    sub_140324820(v76) /* likely */;
                    local_e0 = 0;
                }
            }
        L_b131:
            if (*(int32_u *)local_100 < 1) goto continue_b143;
            v77 = *(ptr_u *)&g_1424f21b8;
            if (v77 == NULL) {
                *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
                sub_1403d4ab0();
                v77 = *(ptr_u *)&g_1424f21b8;
                if (v77 == NULL) goto L_b138;
            }
            v78 = (struct s_14085f3e0_37 *)v37->f0x50_64;
            if (v78 == NULL) goto continue_b143;
            while (v78 != v77) {
                v78 = (struct s_14085f3e0_37 *)v78->f0x80_64;
                if (v78 == NULL) goto continue_b143;
            }
        L_b138:
            shadow_1 = 0;
            VCALL(v37, 93)(v37, &shadow_1, (void *)v36 + (int32_t)v37->f0x98_32, 0, 0, 0) /* likely */;
            if (v35 == 0 || shadow_1 == 0) {
                v35 = 0;
            } else {
                v35 = 1;
            }
            shadow_1 = v35;
        continue_b143:
            v79 = local_f8 + 1;
            local_f8 = v79;
            v32 = local_88 + 8;
            local_88 = v32;
        } while (v79 < v3);
        v80 = (void *)local_b8;
        v81 = *(uint32_u *)local_b0;
        if (v81 >= 1) {
            v82 = v80;
            v83 = (uint32_t)v81;
            do {
                *(uint64_u *)*(uint64_u *)v82 = local_80;
                v82 = v82 + 8;
                v83 = v83 - 1;
            } while (v83 != 0);
        }
        v84 = (void *)local_c8;
        v85 = *(uint32_u *)local_c0;
        if (v85 >= 1) {
            v86 = shadow_2;
            v87 = v84;
            v88 = (uint32_t)v85;
            do {
                *(uint32_u *)*(uint64_u *)v87 = v86;
                v87 = v87 + 8;
                v88 = v88 - 1;
            } while (v88 != 0);
        }
        v89 = (void *)local_a8;
        v90 = *(uint32_u *)local_a0;
        if (v90 >= 1) {
            v91 = v89;
            v92 = (uint32_t)v90;
            do {
                *(float_u *)*(uint64_u *)v91 = v33;
                v91 = v91 + 8;
                v92 = v92 - 1;
            } while (v92 != 0);
        }
        v93 = (void *)local_98;
        v94 = *(uint32_u *)local_90;
        if (v94 >= 1) {
            v95 = *(uint32_u *)local_110;
            v96 = local_118;
            v97 = v93;
            v98 = (uint32_t)v94;
            do {
                v99 = *(ptr_u *)v97;
                if ((void *)v99 == &local_118) goto continue_b161;
                v99->f0xc_32 = v95;
                v99->f0x8_32 = v95;
                v100 = v99->f0x0_64;
                if (v100 != 0 || v95 >= 1) {
                    v100 = sub_140324c10(v100, (uint32_t)(v95 << 1), 8) /* likely */;
                    v99->f0x0_64 = v100;
                }
                v101 = v99->f0x8_32;
                if (v101 != 0) {
                    memcpy(v100, v95 != 0 ? v96 : (uint64_t)&g_141a682c0, (int64_t)v101 << 1) /* likely */;
                }
            continue_b161:
                v97 = v97 + 8;
                v98 = v98 - 1;
            } while (v98 != 0);
            v84 = (void *)local_c8;
            v80 = (void *)local_b8;
        }
        v102 = (void *)local_108;
        v103 = *(uint32_u *)local_100;
        if (v103 >= 1) {
            v104 = shadow_1;
            v105 = v102;
            v106 = (uint32_t)v103;
            do {
                *(uint32_u *)*(uint64_u *)v105 = v104;
                v105 = v105 + 8;
                v106 = v106 - 1;
            } while (v106 != 0);
        }
        v107 = local_118;
        if (v107 != 0) {
            sub_140324820(v107) /* likely */;
        }
        if (v102 != NULL) {
            sub_140324820(v102) /* likely */;
        }
        if (v93 != NULL) {
            sub_140324820(v93) /* likely */;
        }
        if (v89 != NULL) {
            sub_140324820(v89) /* likely */;
        }
        if (v84 != NULL) {
            sub_140324820(v84) /* likely */;
        }
        if (v80 != NULL) {
            sub_140324820(v80) /* likely */;
        }
    }
    v108 = local_128;
    if (v108 != 0) {
        sub_140324820(v108) /* likely */;
    }
    return;
}
