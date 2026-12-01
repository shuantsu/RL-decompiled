/* class_141ccf4c0::vf109 @ 0x140895640
 * name: class_141ccf4c0::vf109 (vtable); C name class_141ccf4c0__vf109
 * 2231 bytes, 145 blocks, 613 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140895681 sub_140afb850
 *   0x14089568d sub_140afdbd0
 *   0x1408956c6 sub_140877290
 *   0x1408956d7 sub_1406ce4c0
 *   0x140895744 sub_140877290
 *   0x140895754 sub_1406ce4c0
 *   0x14089578a sub_1403ad960
 *   0x1408957ad sub_1403ad960
 *   0x1408957d4 sub_140396190
 *   0x1408957e0 sub_140311750
 *   0x1408957ef sub_140398300
 *   0x140895804 sub_140893880
 *   0x140895817 sub_140324820
 *   0x14089582d sub_140324820
 *   0x140895843 sub_140324820
 *   0x1408958d0 sub_1402d7bd0
 *   0x1408958f6 sub_140324c10
 *   0x14089590d sub_140839320
 *   0x140895933 sub_140842fe0
 *   0x140895a10 sub_1402d7bd0
 *   0x140895a33 sub_140324c10
 *   0x140895af7 sub_1402d7bd0
 *   0x140895b17 sub_140324c10
 *   0x140895b53 sub_1403c4d50
 *   0x140895b84 sub_140324c10
 *   0x140895bab memcpy (import)
 *   0x140895bc2 sub_140324820
 *   0x140895c0d _wcsicmp (import)
 *   0x140895c6b sub_1402d7bd0
 *   0x140895c8a sub_140324c10
 *   0x140895ced sub_140324820
 *   0x140895cf7 sub_1406fc8b0
 *   0x140895d06 sub_140877290
 *   0x140895d16 sub_1406ce4c0
 *   0x140895d53 sub_1403ad960
 *   0x140895d76 sub_1403ad960
 *   0x140895d91 sub_140396190
 *   0x140895da7 wcschr (import)
 *   0x140895dcc wcschr (import)
 *   0x140895de3 wcschr (import)
 *   0x140895e05 sub_140398300
 *   0x140895e1a sub_140893880
 *   0x140895e2d sub_140324820
 *   0x140895e43 sub_140324820
 *   0x140895e59 sub_140324820
 *   0x140895e80 sub_140396190
 *   0x140895e9f sub_140398300
 *   0x140895eb4 sub_140893880
 *   0x140895ec7 sub_140324820
 *   0x140895edd sub_140324820
 * structure: 78 ifs, 0 switches, 12 loops, 10 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb3d18 u"UnrealEd"
 *   0x141cb3d30 "Kismet_InvalidEmitter"
 *   0x141cb3d88 u"UnrealEd"
 *   0x141cb3da0 "Kismet_InvalidPSysTemplate"
 *   0x141cb3dc0 u"UnrealEd"
 *   0x141cb3dd8 "Kismet_NoEmittersInPSysTemplate"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cb430c g_141cb430c addr
 *   0x142508d40 g_142508d40 read|write 8
 * class: class_141ccf4c0 (slot 109, introduced)
 * vtable slots:
 *   slot 109 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 * interface:
 *   signature: void class_141ccf4c0__vf109(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccf4c0::vf82 at 0x14088ae77, through class_141ccf4c0::vf109
 * virtual caller (likely): class_141ccf4c0::vf104 at 0x14089a6c8, through class_141ccf4c0::vf109
 */
struct class_141ccf4c0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x100_64, f0x108_32, f0x150_64 */

struct s_140895640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140895640_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_140895640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140895640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140895640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_33) == 136, "");

struct s_140895640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140895640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_34) == 136, "");

struct s_140895640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140895640_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_35) == 616, "");

struct s_140895640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_36) == 132, "");

struct s_140895640_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_37) == 8, "");

struct s_140839320_0; /* likely: accessed elsewhere (types.h) */

struct s_140895640_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_38) == 16, "");

struct s_140895640_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_39) == 8, "");

struct s_140895640_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_40) == 132, "");

struct s_140895640_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140895640_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_41) == 152, "");

struct s_140895640_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_42) == 124, "");

struct s_140895640_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_43) == 52, "");

struct s_140895640_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_44) == 12, "");

struct s_140895640_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_45) == 20, "");

struct s_140895640_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_46) == 8, "");

struct s_140895640_47 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_47) == 4, "");

struct s_140895640_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140895640_48) == 12, "");

// 0x140895640 class_141ccf4c0__vf109 (2231 bytes)
// likely: that there is no result (heuristic)
void class_141ccf4c0__vf109(struct class_141ccf4c0 *this, uint64_t a2)
{
    struct s_140895640_32 *v1;
    void *v2, *v17, *v18, *v36, *v65, *v68, *v83;
    struct s_140895640_33 *v3;
    struct s_140895640_35 *v4;
    struct s_140895640_36 *v5, *v28;
    struct class_141ccf4c0 *v6, *v77, *v87;
    uint64_t v7, v9, v10, v11, v12, v13, v20, v25, v30, v34, v37, v41, v43, v50, v51, v55, v56, v58, v59,
        v62, v63, v66, v73, v75, v76, v78, v80, v81, v84, v85, v86, v88, v91, v92;
    struct s_140895640_34 *v8, *v79, *v89;
    int32_t v14, v15, v19, v21, v27, v31, v35, v39, v40, v42, v44, v45, v46, v47, v48, v49, v54, v57,
        v60, v67, v69, v70, v71, v72, v74;
    uint32_t v16, v22, v26, v64;
    struct s_140895640_38 *v23;
    struct s_140895640_39 *v24, *v38;
    struct s_140895640_40 *v29;
    struct s_140895640_41 *v32;
    struct s_140895640_42 *v33;
    struct s_140895640_43 *v52;
    struct s_140895640_44 *v53;
    struct s_140895640_45 *v61;
    struct s_140895640_47 *v82;
    struct s_140895640_48 *v90;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_140895640_32 *)this->f0x150_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_142508d40;
        if (v2 == NULL) {
            *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
            sub_140afdbd0();
            v2 = *(ptr_u *)&g_142508d40;
            a2 = shadow_1;
            if (v2 == NULL) goto L_b14;
        }
        v3 = (struct s_140895640_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b7;
        while (v3 != v2) {
            v3 = (struct s_140895640_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b7;
        }
    L_b14:
        v4 = (struct s_140895640_35 *)v1->f0x268_64;
        if (v4 != NULL) {
            v5 = (struct s_140895640_36 *)v4->f0x260_64;
            local_88 = (uint64_t)v5;
            if (v5 != NULL) {
                if (v5->f0x80_32 == 0) {
                    v6 = (struct class_141ccf4c0 *)sub_140877290(this);
                    if (v6 == NULL) {
                        v7 = sub_1406ce4c0();
                        if (v7 == 0) {
                            v6 = this;
                        } else {
                            v8 = (struct s_140895640_34 *)this->f0x50_64;
                            if (v8 == NULL) {
                                v6 = NULL;
                            } else {
                                while ((uint64_t)v8 != v7) {
                                    v8 = (struct s_140895640_34 *)v8->f0x80_64;
                                    if (v8 == NULL) {
                                        v6 = NULL;
                                        goto L_b24;
                                    }
                                }
                                v6 = this;
                            }
                        }
                    }
                L_b24:
                    sub_1403ad960(v1, &local_98, 0);
                    v9 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                    sub_1403ad960(v1, &local_88, 0);
                    sub_140398300(&local_a8, sub_140311750(*(uint64_u *)sub_140396190(&local_78, "Kismet_NoEmittersInPSysTemplate", u"UnrealEd", 0)), v9) /* likely */;
                    sub_140893880(v6, *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_a0 = 0;
                    v10 = local_a8;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                        local_a8 = 0;
                    }
                    local_70 = 0;
                    v11 = local_78;
                    if (v11 != 0) {
                        sub_140324820(v11) /* likely */;
                        local_78 = 0;
                    }
                    local_80 = 0;
                    v12 = local_88;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                        local_88 = 0;
                    }
                    *(uint64_u *)local_90 = 0;
                    v13 = local_98;
                    goto L_b142;
                }
                local_a8 = 0;
                *(uint32_u *)local_a0 = 0;
                *(uint32_u *)&local_a0[4] = 0;
                shadow_3 = (uint64_t)v5;
                if ((uint32_t)a2 == 1) {
                    shadow_3 = (uint64_t)v5;
                    if ((int32_t)this->f0x108_32 >= 1) {
                        shadow_3 = (uint64_t)v5;
                        v14 = 0;
                        v15 = 0;
                        v16 = 0;
                        v17 = NULL;
                        do {
                            v18 = (void *)(this->f0x100_64 + (int64_t)v14 * 72);
                            v19 = v15 + 1;
                            *(uint32_u *)local_a0 = v19;
                            if (v19 <= (int32_t)v16) goto continue_b38;
                            v20 = sub_1402d7bd0((uint32_t)v19, v16, 72);
                            v16 = v20;
                            *(uint32_u *)&local_a0[4] = v20;
                            v17 = (void *)local_a8;
                            if (v17 != NULL || (int32_t)v20 >= 1) {
                                v17 = (void *)sub_140324c10(v17, (uint32_t)(v20 * 9) << 3, 8) /* likely */;
                                local_a8 = (uint64_t)v17;
                            }
                        continue_b38:
                            sub_140839320(v17 + (int64_t)v15 * 72, v18);
                            v21 = v14 + 1;
                            v14 = v21;
                            v15 = v19;
                            v17 = (void *)local_a8;
                        } while (v14 < (int32_t)this->f0x108_32);
                    }
                }
                local_50 = (uint64_t)&this->f0x100_64;
                sub_140842fe0((void *)this + 256, 0);
                local_98 = 0;
                *(uint64_u *)local_90 = 0;
                *(uint32_u *)shadow_2 = 0;
                if ((int32_t)v5->f0x80_32 < 1) {
                    v22 = 0;
                    v23 = (void *)this + 256;
                    v24 = NULL;
                } else {
                    local_58 = 0;
                    v25 = 0;
                    v22 = 0;
                    v24 = NULL;
                    v26 = 0;
                    v27 = 0;
                    v28 = v5;
                    do {
                        v29 = *(ptr_u *)(v25 + v5->f0x78_64);
                        local_78 = (uint64_t)v29;
                        if (v29 == NULL) goto continue_b63;
                        *(uint32_u *)shadow_0 = 0;
                        if ((int32_t)v29->f0x80_32 < 1) goto continue_b63;
                        local_60 = 0;
                        v30 = 0;
                        v31 = 0;
                        do {
                            v32 = *(ptr_u *)(v30 + v29->f0x78_64);
                            local_68 = (uint64_t)v32;
                            if (v32 == NULL) goto continue_b61;
                            v33 = (struct s_140895640_42 *)v32->f0x90_64;
                            if (v33 == NULL || (int32_t)v33->f0x78_32 < 1) goto continue_b61;
                            v34 = 0;
                            v35 = 0;
                            do {
                                v36 = (void *)v33->f0x70_64;
                                if ((int32_t)v22 >= 1) {
                                    v37 = *(uint64_u *)(v36 + v34 + 20);
                                    v38 = v24;
                                    v39 = 0;
                                    do {
                                        if (v38->f0x0_64 == v37) goto continue_b59;
                                        v40 = v39 + 1;
                                        v38 = (void *)v38 + 8;
                                        v39 = v40;
                                    } while (v39 < (int32_t)v22);
                                }
                                v41 = (int32_t)v22;
                                v42 = v22 + 1;
                                *(uint32_u *)local_90 = v42;
                                if (v42 <= (int32_t)v26) {
                                    *(uint64_u *)((void *)v24 + (v41 << 3)) = *(uint64_u *)(v36 + v34 + 20);
                                    v22 = v42;
                                } else {
                                    v43 = sub_1402d7bd0((uint32_t)v42, v26, 8);
                                    *(uint32_u *)&local_90[4] = v43;
                                    if (v24 != NULL || (int32_t)v43 >= 1) {
                                        v24 = (struct s_140895640_39 *)sub_140324c10(v24, (uint32_t)(v43 << 3), 8) /* likely */;
                                        local_98 = (uint64_t)v24;
                                    }
                                    v32 = (struct s_140895640_41 *)local_68;
                                    v26 = v43;
                                    *(uint64_u *)((void *)v24 + (v41 << 3)) = *(uint64_u *)(v36 + v34 + 20);
                                    v22 = v42;
                                }
                            continue_b59:
                                v44 = v35 + 1;
                                v33 = (struct s_140895640_42 *)v32->f0x90_64;
                                v34 = v34 + 48;
                                v35 = v44;
                            } while (v35 < (int32_t)v33->f0x78_32);
                            v31 = *(uint32_u *)shadow_0;
                        continue_b61:
                            v45 = v31 + 1;
                            *(uint32_u *)shadow_0 = v45;
                            v30 = local_60 + 8;
                            local_60 = v30;
                            v29 = (struct s_140895640_40 *)local_78;
                            v31 = v45;
                        } while (v31 < (int32_t)v29->f0x80_32);
                        v27 = *(uint32_u *)shadow_2;
                        v25 = local_58;
                        v28 = (struct s_140895640_36 *)local_88;
                        v5 = (struct s_140895640_36 *)shadow_3;
                    continue_b63:
                        v46 = v27 + 1;
                        *(uint32_u *)shadow_2 = v46;
                        v25 = v25 + 8;
                        local_58 = v25;
                        v27 = v46;
                    } while (v27 < (int32_t)v28->f0x80_32);
                    v23 = (struct s_140895640_38 *)local_50;
                }
                if ((int32_t)v22 >= 1) {
                    *(uint64_u *)shadow_2 = v22;
                    do {
                        v47 = v23->f0x8_32;
                        v48 = v47 + 1;
                        v23->f0x8_32 = v48;
                        v49 = v23->f0xc_32;
                        if (v48 > v49) {
                            v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 72);
                            v23->f0xc_32 = v50;
                            v51 = v23->f0x0_64;
                            if (v51 != 0 || (int32_t)v50 >= 1) {
                                v23->f0x0_64 = sub_140324c10(v51, (uint32_t)(v50 * 9) << 3, 8) /* likely */;
                            }
                        }
                        v52 = (struct s_140895640_43 *)(v23->f0x0_64 + (int64_t)v47 * 72);
                        if (v52 != NULL) {
                            *(uint128_u *)v52 = 0;
                            *(uint128_u *)&v52->f0x10_64 = 0;
                            *(uint128_u *)&v52->f0x20_32 = 0;
                            *(uint128_u *)&v52->f0x30_32 = 0;
                            *(uint64_u *)((void *)v52 + 64) = 0;
                        }
                        v53 = (struct s_140895640_44 *)sub_1403c4d50(v24, &local_88);
                        if ((void *)&v52->f0x10_64 != v53) {
                            v54 = v53->f0x8_32;
                            v52->f0x1c_32 = v54;
                            v52->f0x18_32 = v54;
                            v55 = v52->f0x10_64;
                            if (v55 != 0 || v54 >= 1) {
                                v56 = sub_140324c10(v55, (uint32_t)(v54 << 1), 8) /* likely */;
                                v52->f0x10_64 = v56;
                            } else {
                                v56 = 0;
                            }
                            v57 = v52->f0x18_32;
                            if (v57 != 0) {
                                if (v53->f0x8_32 == 0) {
                                    v58 = (uint64_t)&g_141a682c0;
                                } else {
                                    v58 = v53->f0x0_64;
                                }
                                memcpy(v56, v58, (int64_t)v57 << 1) /* likely */;
                            }
                        }
                        local_80 = 0;
                        v59 = local_88;
                        if (v59 != 0) {
                            sub_140324820(v59) /* likely */;
                            local_88 = 0;
                        }
                        if (shadow_1 != 1) goto continue_b105;
                        v60 = *(uint32_u *)local_a0;
                        if (v60 < 1) goto continue_b105;
                        v61 = (struct s_140895640_45 *)(local_a8 + 32);
                        *(uint64_u *)shadow_0 = (uint32_t)v60;
                        do {
                            if (*(uint32_u *)((void *)v61 - 8) == 0) {
                                v62 = (uint64_t)&g_141a682c0;
                            } else {
                                v62 = *(uint64_u *)((void *)v61 - 16);
                            }
                            if (v52->f0x18_32 == 0) {
                                v63 = (uint64_t)&g_141a682c0;
                            } else {
                                v63 = v52->f0x10_64;
                            }
                            if ((uint32_t)_wcsicmp(v63, v62) /* likely */ != 0) goto continue_b103;
                            v64 = ((v52->f0x20_32 ^ v61->f0x0_32) & 2) ^ v52->f0x20_32;
                            v52->f0x20_32 = v64;
                            v52->f0x20_32 = ((v64 ^ v61->f0x0_32) & 4) ^ v64;
                            v52->f0x30_32 = v61->f0x10_32;
                            v65 = (void *)v61 - 24;
                            if (*(int32_u *)v65 < 1) goto continue_b103;
                            v66 = 0;
                            v67 = 0;
                            do {
                                v68 = *(ptr_u *)((void *)v61 - 32);
                                v69 = v52->f0x8_32;
                                v70 = v69 + 1;
                                v52->f0x8_32 = v70;
                                v71 = v52->f0xc_32;
                                if (v70 <= v71) goto continue_b101;
                                v72 = (uint32_t)sub_1402d7bd0((uint32_t)v70, (uint32_t)v71, 16);
                                v52->f0xc_32 = v72;
                                v73 = v52->f0x0_64;
                                if (v73 != 0 || v72 >= 1) {
                                    v52->f0x0_64 = sub_140324c10(v73, (uint32_t)(v72 << 4), 8) /* likely */;
                                }
                            continue_b101:
                                *(uint128_u *)(((int64_t)v69 << 4) + v52->f0x0_64) = *(uint128_u *)(v68 + v66);
                                v74 = v67 + 1;
                                v66 = v66 + 16;
                                v67 = v74;
                            } while (v67 < *(int32_u *)v65);
                        continue_b103:
                            v75 = *(uint64_u *)shadow_0;
                            *(uint64_u *)shadow_0 = v75 - 1;
                            v61 = (void *)v61 + 72;
                        } while (v75 != 1);
                    continue_b105:
                        v76 = *(uint64_u *)shadow_2;
                        *(uint64_u *)shadow_2 = v76 - 1;
                        v23 = (struct s_140895640_38 *)local_50;
                        v24 = (void *)v24 + 8;
                    } while (v76 != 1);
                    v24 = (struct s_140895640_39 *)local_98;
                }
                if (v24 != NULL) {
                    sub_140324820(v24) /* likely */;
                }
                sub_1406fc8b0(&local_a8);
                return;
            }
        }
        v77 = (struct class_141ccf4c0 *)sub_140877290(this);
        if (v77 == NULL) {
            v78 = sub_1406ce4c0();
            if (v78 == 0) {
                v77 = this;
            } else {
                v79 = (struct s_140895640_34 *)this->f0x50_64;
                if (v79 == NULL) {
                    v77 = NULL;
                } else {
                    while ((uint64_t)v79 != v78) {
                        v79 = (struct s_140895640_34 *)v79->f0x80_64;
                        if (v79 == NULL) {
                            v77 = NULL;
                            goto L_b118;
                        }
                    }
                    v77 = this;
                }
            }
        }
    L_b118:
        sub_1403ad960(v1, &local_a8, 0);
        v80 = *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
        sub_1403ad960(v1, &local_78, 0);
        v81 = *(uint64_u *)sub_140396190(&local_88, "Kismet_InvalidPSysTemplate", u"UnrealEd", 0);
        if (v81 == 0) {
            v81 = (uint64_t)&g_141cb430c;
        } else {
            v82 = (struct s_140895640_47 *)wcschr(v81, 96) /* likely */;
            if (v82 != NULL) {
                if ((uint64_t)v82 > v81 && *(uint16_u *)((void *)v82 - 2) == 92) {
                    if (v82->f0x2_16 != 0) {
                        v82 = (struct s_140895640_47 *)wcschr((void *)v82 + 2, 96) /* likely */;
                        if (v82 == NULL) goto L_b127;
                    }
                }
                v82->f0x0_16 = 37;
                v83 = (void *)wcschr(v82, 126) /* likely */;
                if (v83 != NULL) {
                    *(uint16_u *)v83 = 115;
                }
            }
        }
    L_b127:
        sub_140398300(&local_98, v81, v80) /* likely */;
        sub_140893880(v77, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_90 = 0;
        v84 = local_98;
        if (v84 != 0) {
            sub_140324820(v84) /* likely */;
            local_98 = 0;
        }
        local_80 = 0;
        v85 = local_88;
        if (v85 != 0) {
            sub_140324820(v85) /* likely */;
            local_88 = 0;
        }
        local_70 = 0;
        v86 = local_78;
        if (v86 != 0) {
            sub_140324820(v86) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_a0 = 0;
        v13 = local_a8;
        goto L_b142;
    }
L_b7:
    v87 = (struct class_141ccf4c0 *)sub_140877290(this);
    if (v87 == NULL) {
        v88 = sub_1406ce4c0();
        if (v88 == 0) {
            v87 = this;
        } else {
            v89 = (struct s_140895640_34 *)this->f0x50_64;
            if (v89 == NULL) {
                v87 = NULL;
            } else {
                while ((uint64_t)v89 != v88) {
                    v89 = (struct s_140895640_34 *)v89->f0x80_64;
                    if (v89 == NULL) {
                        v87 = NULL;
                        goto L_b135;
                    }
                }
                v87 = this;
            }
        }
    }
L_b135:
    v90 = (struct s_140895640_48 *)sub_140396190(&local_a8, "Kismet_InvalidEmitter", u"UnrealEd", 0);
    if (v90->f0x8_32 == 0) {
        v91 = (uint64_t)&g_141a682c0;
    } else {
        v91 = v90->f0x0_64;
    }
    sub_140398300(&local_98, v91) /* likely */;
    sub_140893880(v87, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_90 = 0;
    v92 = local_98;
    if (v92 == 0) {
        *(uint64_u *)local_a0 = 0;
        v13 = local_a8;
    } else {
        sub_140324820(v92) /* likely */;
        local_98 = 0;
        *(uint64_u *)local_a0 = 0;
        v13 = local_a8;
    }
L_b142:
    if (v13 == 0) {
        return;
    }
    sub_140324820(v13) /* likely */;
    return;
}
