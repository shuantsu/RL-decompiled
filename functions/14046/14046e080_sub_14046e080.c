/* sub_14046e080 @ 0x14046e080
 * 2051 bytes, 118 blocks, 525 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046e0f1 sub_14044dd70
 *   0x14046e123 sub_1405b7220
 *   0x14046e12f sub_1405bb0f0
 *   0x14046e17e sub_1403a7600
 *   0x14046e1c3 sub_1402d86e0
 *   0x14046e21a sub_1405213a0
 *   0x14046e245 sub_1405b7220
 *   0x14046e251 sub_1405bb0f0
 *   0x14046e2d2 sub_1402d7bd0
 *   0x14046e2f3 sub_140324c10
 *   0x14046e34f sub_1402d86e0
 *   0x14046e3a1 sub_140574700
 *   0x14046e3cc sub_1405b7220
 *   0x14046e3d8 sub_1405bb0f0
 *   0x14046e454 sub_1402d7bd0
 *   0x14046e475 sub_140324c10
 *   0x14046e4da sub_1402d86e0
 *   0x14046e526 sub_1405b7220
 *   0x14046e532 sub_1405bb0f0
 *   0x14046e5d9 (indirect)
 *   0x14046e600 sub_14047d390
 *   0x14046e639 sub_1402d7bd0
 *   0x14046e65a sub_140324c10
 *   0x14046e6b6 sub_1402d86e0
 *   0x14046e704 sub_1405b7220
 *   0x14046e710 sub_1405bb0f0
 *   0x14046e7b9 (indirect)
 *   0x14046e7d9 sub_14047d390
 *   0x14046e812 sub_1402d7bd0
 *   0x14046e833 sub_140324c10
 *   0x14046e85c sub_140324820
 * structure: 77 ifs, 0 switches, 9 loops, 24 gotos, 16 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e28 g_1424f7e28 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14046e080(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14046caa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14046e080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_1) == 16, "");

struct s_14046e080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14046e080_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_0) == 52, "");

struct s_14046e080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_14044dd70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_32) == 784, "");

struct s_14044dd70_0; /* likely: accessed elsewhere (types.h) */

struct s_14046e080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_33) == 308, "");

struct s_14046e080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_14046e080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_34) == 784, "");

struct s_14046e080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14046e080_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_35) == 152, "");

struct s_14046e080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046e080_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14046e080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046e080_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_37) == 136, "");

struct s_14046e080_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_38) == 884, "");

struct s_14046e080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_39) == 28, "");

struct s_14046e080_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14046e080_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_40) == 152, "");

struct s_14046e080_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046e080_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_41) == 88, "");

struct s_14046e080_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046e080_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_42) == 136, "");

struct s_14046e080_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_43) == 828, "");

struct s_14046e080_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_44) == 28, "");

struct s_14046e080_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14046e080_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_45) == 152, "");

struct s_14046e080_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046e080_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_46) == 88, "");

struct s_14046e080_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046e080_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_47) == 136, "");

struct s_14046e080_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_48) == 708, "");

struct s_14046e080_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_49) == 28, "");

struct s_14046e080_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_14046e080_51 * */
    uint8_t _pad_0x98[200];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[15];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_50) == 372, "");

struct s_14046e080_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046e080_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_51) == 88, "");

struct s_14046e080_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046e080_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_52) == 136, "");

struct s_14046e080_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_53) == 652, "");

struct s_14046e080_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_54) == 28, "");

struct s_14046e080_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_14046e080_56 * */
    uint8_t _pad_0x98[200];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[15];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_55) == 372, "");

struct s_14046e080_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046e080_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_56) == 88, "");

struct s_14046e080_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046e080_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e080_57) == 136, "");

// 0x14046e080 sub_14046e080 (2051 bytes)
// likely: that there is no result (heuristic)
void sub_14046e080(struct s_14046e080_0 *a1, struct s_14046e080_1 *a2, uint32_t a3)
{
    struct s_14044dd70_0 *v1;
    uint128_t v2, v9, v24;
    struct s_14046e080_36 *v3;
    void *v4, *v11, *v14, *v26, *v29, *v42, *v48, *v57, *v63;
    struct s_14046e080_37 *v5;
    struct s_14046e080_38 *v6;
    int32_t v7, v13, v15, v16, v17, v18, v22, v28, v30, v31, v32, v33, v37, v39, v47, v49, v50, v51, v52,
        v62, v64, v65, v66, v67;
    struct s_14046e080_40 *v8;
    struct s_14046e080_41 *v10;
    struct s_14046e080_42 *v12;
    uint64_t v19, v20, v34, v35, v53, v54, v68, v69, v70;
    struct s_14046e080_43 *v21;
    struct s_14046e080_45 *v23;
    struct s_14046e080_46 *v25;
    struct s_14046e080_47 *v27;
    struct s_14046e080_48 *v36;
    struct s_14046e080_53 *v38;
    struct s_14046e080_55 *v40;
    struct s_14046e080_56 *v41;
    struct s_14046e080_57 *v43;
    uint32_t v44, v45, v46, v59, v60, v61;
    struct s_14046e080_50 *v55;
    struct s_14046e080_51 *v56;
    struct s_14046e080_52 *v58;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_98 = 0;
    local_90 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 776);
    if (v1 != NULL) {
        sub_14044dd70(v1, (void *)a1 + 8, *(uint32_u *)(a1->f0x0_64 + 304), 0, &local_98, shadow_2, /*out xmm0*/ &v2);
        v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 776) + 144);
        if (v3 != NULL) {
            if (*(uint64_u *)&g_1424f7e28 == 0) {
                *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
                sub_1405bb0f0();
            }
            v4 = *(ptr_u *)&g_1424f7e28;
            if (v4 != NULL) {
                v5 = (struct s_14046e080_37 *)v3->f0x50_64;
                if (v5 == NULL) goto L_b12;
                while (v5 != v4) {
                    v5 = (struct s_14046e080_37 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b12;
                }
            }
            shadow_3 = (uint64_t)v3;
            if (*(float_u *)(a1->f0x0_64 + 304) > as_f32((uint32_t)v2)) {
                sub_1403a7600(a2, &shadow_3);
            }
        }
    }
L_b12:
    v6 = *(ptr_u *)&g_1424ffc98;
    local_88 = (uint64_t)v6 + 840;
    local_80 = 0;
    *(uint32_u *)local_7c = 1;
    *(ptr_u *)&local_7c[4] = (void *)v6 + 856;
    local_70 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (v6->f0x370_32 == 0) {
        v7 = 0;
    L_b14:
        if (v7 >= 0) {
            if (v7 < *(int32_u *)(*(uint64_u *)&local_7c[4] + 24)) {
                v8 = *(ptr_u *)(*(uint64_u *)local_88 + ((int64_t)v7 << 3));
                v9 = sub_1405213a0(v8, (void *)a1 + 8, *(uint32_u *)(a1->f0x0_64 + 304), 0, &local_98, shadow_2);
                v10 = (struct s_14046e080_41 *)v8->f0x90_64;
                if (v10 != NULL) {
                    v11 = *(ptr_u *)&g_1424f7e28;
                    if (v11 == NULL) {
                        *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
                        sub_1405bb0f0();
                        v11 = *(ptr_u *)&g_1424f7e28;
                        if (v11 == NULL) goto L_14046e28e;
                    }
                    v12 = (struct s_14046e080_42 *)v10->f0x50_64;
                    if (v12 == NULL) goto L_b34;
                    while (v12 != v11) {
                        v12 = (struct s_14046e080_42 *)v12->f0x80_64;
                        if (v12 == NULL) {
                            local_70 = local_70 & ~*(uint32_u *)local_7c;
                            goto L_b13;
                        }
                    }
                L_14046e28e:
                    if (*(float_u *)(a1->f0x0_64 + 304) > as_f32((uint32_t)v9)) {
                        v13 = a2->f0x8_32;
                        if (v13 >= 1) {
                            v14 = (void *)a2->f0x0_64;
                            v15 = 0;
                            do {
                                if (*(uint64_u *)v14 == (uint64_t)v10) goto L_b34;
                                v16 = v15 + 1;
                                v14 = v14 + 8;
                                v15 = v16;
                            } while (v15 < v13);
                        }
                        v17 = v13 + 1;
                        a2->f0x8_32 = v17;
                        v18 = a2->f0xc_32;
                        if (v17 > v18) {
                            v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
                            a2->f0xc_32 = v19;
                            v20 = a2->f0x0_64;
                            if (v20 != 0 || (int32_t)v19 >= 1) {
                                a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v13 << 3)) = v10;
                    }
                }
            L_b34:
                local_70 = local_70 & ~*(uint32_u *)local_7c;
                goto L_b13;
            }
        }
        v21 = *(ptr_u *)&g_1424ffc98;
        local_88 = (uint64_t)v21 + 784;
        local_80 = 0;
        *(uint32_u *)local_7c = 1;
        *(ptr_u *)&local_7c[4] = (void *)v21 + 800;
        local_70 = 0xffffffff;
        local_6c = 0;
        local_68 = 0;
        if (v21->f0x338_32 == 0) {
            v22 = 0;
        L_b37:
            if (v22 >= 0) {
                if (v22 < *(int32_u *)(*(uint64_u *)&local_7c[4] + 24)) {
                    v23 = *(ptr_u *)(*(uint64_u *)local_88 + ((int64_t)v22 << 3));
                    sub_140574700(v23, (void *)a1 + 8, *(uint32_u *)(a1->f0x0_64 + 304), 0, &local_98, shadow_2, /*out xmm0*/ &v24);
                    v25 = (struct s_14046e080_46 *)v23->f0x90_64;
                    if (v25 != NULL) {
                        v26 = *(ptr_u *)&g_1424f7e28;
                        if (v26 == NULL) {
                            *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
                            sub_1405bb0f0();
                            v26 = *(ptr_u *)&g_1424f7e28;
                            if (v26 == NULL) goto L_14046e414;
                        }
                        v27 = (struct s_14046e080_47 *)v25->f0x50_64;
                        if (v27 == NULL) goto L_b56;
                        while (v27 != v26) {
                            v27 = (struct s_14046e080_47 *)v27->f0x80_64;
                            if (v27 == NULL) {
                                local_70 = local_70 & ~*(uint32_u *)local_7c;
                                goto L_b36;
                            }
                        }
                    L_14046e414:
                        if (*(float_u *)(a1->f0x0_64 + 304) > as_f32((uint32_t)v24)) {
                            v28 = a2->f0x8_32;
                            if (v28 >= 1) {
                                v29 = (void *)a2->f0x0_64;
                                v30 = 0;
                                do {
                                    if (*(uint64_u *)v29 == (uint64_t)v25) goto L_b56;
                                    v31 = v30 + 1;
                                    v29 = v29 + 8;
                                    v30 = v31;
                                } while (v30 < v28);
                            }
                            v32 = v28 + 1;
                            a2->f0x8_32 = v32;
                            v33 = a2->f0xc_32;
                            if (v32 > v33) {
                                v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v33, 8);
                                a2->f0xc_32 = v34;
                                v35 = a2->f0x0_64;
                                if (v35 != 0 || (int32_t)v34 >= 1) {
                                    a2->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(a2->f0x0_64 + ((int64_t)v28 << 3)) = v25;
                        }
                    }
                L_b56:
                    local_70 = local_70 & ~*(uint32_u *)local_7c;
                    goto L_b36;
                }
            }
            if (a3 == 0) {
                v36 = *(ptr_u *)&g_1424ffc98;
                local_60 = (uint64_t)v36 + 664;
                local_58 = 0;
                local_54 = 1;
                local_50 = (uint64_t)v36 + 680;
                local_48 = 0xffffffff;
                local_44 = 0;
                local_40 = 0;
                if (v36->f0x2c0_32 == 0) {
                    v37 = 0;
                L_b60:
                    if (v37 < 0 || v37 >= *(int32_u *)(local_50 + 24)) {
                        v38 = *(ptr_u *)&g_1424ffc98;
                        local_60 = (uint64_t)v38 + 608;
                        local_58 = 0;
                        local_54 = 1;
                        local_50 = (uint64_t)v38 + 624;
                        local_48 = 0xffffffff;
                        local_44 = 0;
                        local_40 = 0;
                        if (v38->f0x288_32 == 0) {
                            v39 = 0;
                        L_b88:
                            if (v39 < 0) goto L_b115;
                            if (v39 >= *(int32_u *)(local_50 + 24)) goto L_b115;
                            v40 = *(ptr_u *)(*(uint64_u *)local_60 + ((int64_t)v39 << 3));
                            v41 = (struct s_14046e080_56 *)v40->f0x90_64;
                            if (v41 != NULL) {
                                if (*(uint64_u *)&g_1424f7e28 == 0) {
                                    *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
                                    sub_1405bb0f0();
                                }
                                v42 = *(ptr_u *)&g_1424f7e28;
                                if (v42 != NULL) {
                                    v43 = (struct s_14046e080_57 *)v41->f0x50_64;
                                    if (v43 == NULL) goto L_b114;
                                    while (v43 != v42) {
                                        v43 = (struct s_14046e080_57 *)v43->f0x80_64;
                                        if (v43 == NULL) {
                                            local_48 = local_48 & ~local_54;
                                            goto L_b87;
                                        }
                                    }
                                }
                                if ((v40->f0x160_8 & 1) != 0) {
                                    v44 = v40->f0x170_32;
                                    v45 = v44 & 0xfffffff7;
                                    if (((uint8_t)v45 & 0x10) == 0) {
                                        v46 = v45;
                                    } else {
                                        v46 = (v44 & 0xffffffe7) | 8;
                                    }
                                    if ((a1->f0x30_32 & v46 & 0xfffffffe) != 0) {
                                        local_88 = a1->f0x8_64;
                                        local_80 = a1->f0x10_32;
                                        *(uint64_u *)local_7c = a1->f0x14_64;
                                        *(uint32_u *)&local_7c[8] = a1->f0x1c_32;
                                        local_70 = a1->f0x20_32;
                                        if ((uint32_t)VCALL(v40, 93)(v40, &local_88) /* likely */ != 0) {
                                            if ((uint32_t)sub_14047d390(a1, v40, (void *)a1 + 8, 0, &shadow_3) != 0) {
                                                v47 = a2->f0x8_32;
                                                if (v47 >= 1) {
                                                    v48 = (void *)a2->f0x0_64;
                                                    v49 = 0;
                                                    do {
                                                        if (*(uint64_u *)v48 == (uint64_t)v41) goto L_b114;
                                                        v50 = v49 + 1;
                                                        v48 = v48 + 8;
                                                        v49 = v50;
                                                    } while (v49 < v47);
                                                }
                                                v51 = v47 + 1;
                                                a2->f0x8_32 = v51;
                                                v52 = a2->f0xc_32;
                                                if (v51 > v52) {
                                                    v53 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 8);
                                                    a2->f0xc_32 = v53;
                                                    v54 = a2->f0x0_64;
                                                    if (v54 != 0 || (int32_t)v53 >= 1) {
                                                        a2->f0x0_64 = sub_140324c10(v54, (uint32_t)(v53 << 3), 8) /* likely */;
                                                    }
                                                }
                                                *(ptr_u *)(a2->f0x0_64 + ((int64_t)v47 << 3)) = v41;
                                            }
                                        }
                                    }
                                }
                            }
                        L_b114:
                            local_48 = local_48 & ~local_54;
                        }
                    L_b87:
                        sub_1402d86e0(&local_58);
                        v39 = local_44;
                        goto L_b88;
                    }
                    v55 = *(ptr_u *)(*(uint64_u *)local_60 + ((int64_t)v37 << 3));
                    v56 = (struct s_14046e080_51 *)v55->f0x90_64;
                    if (v56 != NULL) {
                        if (*(uint64_u *)&g_1424f7e28 == 0) {
                            *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
                            sub_1405bb0f0();
                        }
                        v57 = *(ptr_u *)&g_1424f7e28;
                        if (v57 != NULL) {
                            v58 = (struct s_14046e080_52 *)v56->f0x50_64;
                            if (v58 == NULL) goto L_b85;
                            while (v58 != v57) {
                                v58 = (struct s_14046e080_52 *)v58->f0x80_64;
                                if (v58 == NULL) {
                                    local_48 = local_48 & ~local_54;
                                    goto L_b59;
                                }
                            }
                        }
                        if ((v55->f0x160_8 & 1) != 0) {
                            v59 = v55->f0x170_32;
                            v60 = v59 & 0xfffffff7;
                            if (((uint8_t)v60 & 0x10) == 0) {
                                v61 = v60;
                            } else {
                                v61 = (v59 & 0xffffffe7) | 8;
                            }
                            if ((a1->f0x30_32 & v61 & 0xfffffffe) != 0) {
                                local_88 = a1->f0x8_64;
                                local_80 = a1->f0x10_32;
                                *(uint64_u *)local_7c = a1->f0x14_64;
                                *(uint32_u *)&local_7c[8] = a1->f0x1c_32;
                                local_70 = a1->f0x20_32;
                                if ((uint32_t)VCALL(v55, 93)(v55, &local_88) /* likely */ != 0) {
                                    if ((uint32_t)sub_14047d390(a1, v55, (void *)a1 + 8, 1, &shadow_3) != 0) {
                                        v62 = a2->f0x8_32;
                                        if (v62 >= 1) {
                                            v63 = (void *)a2->f0x0_64;
                                            v64 = 0;
                                            do {
                                                if (*(uint64_u *)v63 == (uint64_t)v56) goto L_b85;
                                                v65 = v64 + 1;
                                                v63 = v63 + 8;
                                                v64 = v65;
                                            } while (v64 < v62);
                                        }
                                        v66 = v62 + 1;
                                        a2->f0x8_32 = v66;
                                        v67 = a2->f0xc_32;
                                        if (v66 > v67) {
                                            v68 = sub_1402d7bd0((uint32_t)v66, (uint32_t)v67, 8);
                                            a2->f0xc_32 = v68;
                                            v69 = a2->f0x0_64;
                                            if (v69 != 0 || (int32_t)v68 >= 1) {
                                                a2->f0x0_64 = sub_140324c10(v69, (uint32_t)(v68 << 3), 8) /* likely */;
                                            }
                                        }
                                        *(ptr_u *)(a2->f0x0_64 + ((int64_t)v62 << 3)) = v56;
                                    }
                                }
                            }
                        }
                    }
                L_b85:
                    local_48 = local_48 & ~local_54;
                }
            L_b59:
                sub_1402d86e0(&local_58);
                v37 = local_44;
                goto L_b60;
            }
        L_b115:
            local_90 = 0;
            v70 = local_98;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
            }
            return;
        }
    L_b36:
        sub_1402d86e0(&local_80);
        v22 = local_6c;
        goto L_b37;
    }
L_b13:
    sub_1402d86e0(&local_80);
    v7 = local_6c;
    goto L_b14;
}
