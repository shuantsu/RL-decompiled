/* class_141ce1b48::vf18 @ 0x140907080
 * name: class_141ce1b48::vf18 (vtable); C name class_141ce1b48__vf18
 * 2007 bytes, 124 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140907104 sub_1403963c0
 *   0x140907152 sub_1403a6150
 *   0x14090716e sub_1403a6150
 *   0x1409071aa sub_1403963c0
 *   0x1409071d5 sub_1403a6150
 *   0x1409071ee sub_1403a6150
 *   0x14090722d GetOutermost
 *   0x140907252 sub_140903240
 *   0x14090726d sub_1409053c0
 *   0x14090727b sub_1409053c0
 *   0x1409072a8 sub_140903910
 *   0x1409072c5 sub_1408f8250
 *   0x1409072d6 (indirect)
 *   0x1409072e0 (indirect)
 *   0x1409072ee (indirect)
 *   0x1409072fb (indirect)
 *   0x14090733c sub_140324820
 *   0x140907366 sub_140904d50
 *   0x14090736e sub_14090efb0
 *   0x1409073a4 sub_1403a6150
 *   0x1409073c0 sub_1403a6150
 *   0x1409073f3 sub_1408db2a0
 *   0x1409073ff sub_1408ddd90
 *   0x14090743d sub_140300bd0
 *   0x1409074b8 sub_1403ad9a0
 *   0x1409074c4 sub_1403ae6f0
 *   0x14090758a (indirect)
 *   0x1409075b1 (indirect)
 *   0x1409075e8 (indirect)
 *   0x140907606 (indirect)
 *   0x140907634 (indirect)
 *   0x14090764d sub_14053af80
 *   0x140907659 sub_14053e2c0
 *   0x140907693 (indirect)
 *   0x1409076db sub_1403ad9a0
 *   0x1409076e7 sub_1403ae6f0
 *   0x140907775 sub_140324c10
 *   0x140907794 memcpy (import)
 *   0x1409077a4 sub_1403c4d50
 *   0x1409077c8 _wcsicmp (import)
 *   0x1409077f0 sub_140324820
 *   0x14090782a sub_140324c10
 *   0x140907836 sub_14073f090
 * tail calls:
 *   sub_1403b22b0
 * structure: 70 ifs, 0 switches, 10 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdffb0 u"Compression isn't supported for CPU skinning"
 *   0x141ce0010 u"bUseFullPrecisionUVs"
 *   0x141ce0040 u"16 bit UVs not supported. Reverting to 32 bit UVs"
 *   0x141ce00a8 u"TriangleSorting"
 *   0x141ce00c8 u"bForceCPUSkinning"
 *   0x141ce00f0 u"StreamingDistanceMultiplier"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c20f4 g_1422c20f4 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * class: class_141ce1b48 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: void class_141ce1b48__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140907080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140907080_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140907080_43 * */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[32];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[76];
    uint64_t f0x120_64; /* pointer */
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_32) == 648, "");

struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x1a0_64, f0x200_8, f0x200_32, f0x4b8_8, f0x4d0_64, f0x4d8_32, f0x4dc_32 */

struct s_140907080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_33) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140907080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140907080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_34) == 8, "");

struct s_140907080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_35) == 8, "");

struct s_140907080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_36) == 297, "");

struct s_140907080_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140907080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_37) == 8, "");

struct s_140907080_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_38) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140907080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_39) == 20, "");

struct s_140907080_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_40) == 24, "");

struct s_140907080_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140907080_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_41) == 88, "");

struct s_140907080_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140907080_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_42) == 136, "");

struct s_140907080_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140907080_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_43) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140907080_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_44) == 24, "");

struct s_140907080_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140907080_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_45) == 88, "");

struct s_140907080_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140907080_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907080_46) == 136, "");

// 0x140907080 class_141ce1b48__vf18 (2007 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__vf18(struct class_141ce1b48 *this, void *a2)
{
    struct s_140907080_32 *rbx; // = rbx at entry
    struct s_140907080_33 *v1;
    uint32_t v2, v4, v8, v11, v16, v17, v34;
    bool v3, v43;
    uint64_t v5, v7, v13, v14, v29, v30, v31, v36, v41, v42, v49, v54, v55, v57, v58;
    int32_t v6, v9, v15, v20, v24, v26, v27, v32, v33, v35, v48, v56;
    struct s_140907080_34 *v10;
    void *v12, *v19, *v21, *v22, *v23, *v25, *v44;
    struct s_140907080_32 *v18, *v40;
    struct s_140907080_37 *v28;
    struct s_140907080_40 *v37;
    struct s_140907080_41 *v38;
    struct s_140907080_42 *v39;
    struct class_141c4b790 *v45, *v47;
    struct s_140907080_43 *v46;
    struct s_140907080_44 *v50;
    struct s_140907080_46 *v51;
    uint8_t v52, v53;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = 0;
    shadow_0 = 0;
    v1 = *(ptr_u *)a2;
    shadow_3 = (uint64_t)v1;
    v2 = *(uint32_u *)&g_1423b8e00;
    if (v2 != 0) {
        v3 = v1 == NULL;
        if (v3) {
            v4 = v2;
        } else if ((this->f0x200_8 & 8) == 0) {
            v4 = v2;
        } else if ((int32_t)this->f0x138_32 < 1) {
            v4 = v2;
            rbx = NULL;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v7 = this->f0x1a0_64 + v5 + 72;
                v8 = *(uint32_u *)v7;
                if (((uint8_t)v8 & 1) == 0) {
                    *(uint32_u *)v7 = v8 | 1;
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Compression isn't supported for CPU skinning") /* likely */;
                }
                v9 = v6 + 1;
                v5 = v5 + 80;
                v6 = v9;
            } while (v6 < (int32_t)this->f0x138_32);
            v4 = *(uint32_u *)&g_1423b8e00;
            rbx = (struct s_140907080_32 *)(uint64_t)(uint32_t)v9;
        }
        if (v4 != 0) {
            if (v3) goto L_b22;
            if (v1->f0x38_32 == -1) {
                v10 = (struct s_140907080_34 *)sub_1403a6150(local_70, u"<uninitialized>", 1);
            } else {
                v10 = (void *)v1 + 72;
            }
            rbx = (struct s_140907080_32 *)v10->f0x0_64;
            if ((uint64_t)rbx == *(uint64_u *)sub_1403a6150(local_68, u"bUseFullPrecisionUVs", 1)) {
                shadow_0 = 1;
                v11 = this->f0x200_32;
                if (((uint8_t)v11 & 0x10) == 0 && *(uint32_u *)&g_1422c20f4 == 0) {
                    this->f0x200_32 = v11 | 0x10;
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"16 bit UVs not supported. Reverting to 32 bit UVs") /* likely */;
                    shadow_0 = 0;
                }
            }
        }
    }
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403a6150(local_58, u"TriangleSorting", 1);
        } else {
            sub_1403a6150(local_60, u"<uninitialized>", 1);
            sub_1403a6150(local_58, u"TriangleSorting", 1);
        }
    }
L_b22:
    if ((int32_t)this->f0x138_32 < 1) {
        v12 = NULL;
    } else {
        v13 = 0;
        v14 = 0;
        v12 = NULL;
        v15 = 0;
        do {
            rbx = *(ptr_u *)(this->f0x130_64 + v13);
            v16 = *(uint32_u *)(v14 + this->f0x1a0_64 + 72) & 1;
            if ((*(uint8_t *)(GetOutermost(this) + 296) & 8) != 0) goto continue_b35;
            local_98 = (uint64_t)v12;
            *(uint64_u *)local_90 = 0;
            sub_140903240(rbx, &local_98);
            rbx->f0xa4_32 = (this->f0x200_32 >> 4) & 1;
            rbx->f0xa8_32 = (uint32_t)sub_1409053c0(this);
            if ((uint32_t)sub_1409053c0(this) != 0 || v16 != 0) {
                v17 = 0;
            } else {
                v17 = 1;
            }
            rbx->f0xac_32 = v17;
            rbx->f0xd0_32 = rbx->f0x58_32;
            sub_140903910((void *)rbx + 112, &local_98);
            v12 = (void *)local_98;
            if ((this->f0x4b8_8 & 2) != 0) {
                v18 = (void *)rbx + 240;
                sub_1408f8250(v18);
                v19 = (void *)rbx->f0x120_64;
                v20 = *(uint32_u *)local_90;
                VCALL(v19, 1)(v19, (uint32_t)v20) /* likely */;
                v21 = (void *)rbx->f0x120_64;
                rbx->f0x128_64 = VCALL(v21, 3)(v21) /* likely */;
                v22 = (void *)rbx->f0x120_64;
                rbx->f0x130_32 = (uint32_t)VCALL(v22, 2)(v22) /* likely */;
                v23 = (void *)rbx->f0x120_64;
                rbx->f0x134_32 = (uint32_t)VCALL(v23, 4)(v23) /* likely */;
                if (v20 < 1) {
                    rbx = v18;
                } else {
                    v24 = 0;
                    v25 = v12 + 56;
                    do {
                        *(uint32_u *)(v24 * rbx->f0x130_32 + rbx->f0x128_64) = *(uint32_u *)v25;
                        v26 = v24 + 1;
                        v24 = v26;
                        v25 = v25 + 68;
                    } while (v24 < v20);
                    rbx = v18;
                }
            }
            *(uint64_u *)local_90 = 0;
            if (v12 != NULL) {
                sub_140324820(v12) /* likely */;
                local_98 = 0;
                v12 = NULL;
            }
        continue_b35:
            v27 = v15 + 1;
            v13 = v13 + 8;
            v14 = v14 + 80;
            v15 = v27;
        } while (v15 < (int32_t)this->f0x138_32);
        v1 = (struct s_140907080_33 *)shadow_3;
    }
    sub_140904d50(this);
    sub_14090efb0(this);
    if (*(uint32_u *)&g_1423b8e00 != 0 && v1 != NULL) {
        if (v1->f0x38_32 == -1) {
            v28 = (struct s_140907080_37 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
        } else {
            v28 = (void *)v1 + 72;
        }
        rbx = (struct s_140907080_32 *)v28->f0x0_64;
        if ((uint64_t)rbx == *(uint64_u *)sub_1403a6150(&local_98, u"bForceCPUSkinning", 1)) goto L_b44;
    }
    if (shadow_0 != 0) {
    L_b44:
        local_98 = (uint64_t)v12;
        *(uint64_u *)local_90 = 0;
        v29 = *(uint64_u *)&g_1424ff820;
        if (v29 == 0) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v29 = *(uint64_u *)&g_1424ff820;
        }
        local_88 = v29;
        local_80 = 0xffffffff;
        local_78 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_88);
        v30 = local_78 | 0x200;
        v31 = local_88;
        v32 = local_80;
        if (v32 >= 0) {
            if (v32 >= *(int32_u *)&g_1424f1f68) {
                v33 = v32;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v32 << 3)) + 16) >> 9) & 1) == 0) {
                v33 = v32;
            } else {
                v34 = v32;
                for (;;) {
                    v35 = v34 + 1;
                    if (v35 >= *(int32_u *)&g_1424f1f68) {
                        v33 = v35;
                        break;
                    }
                    v36 = (int64_t)v35 << 3;
                    v37 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v36);
                    if (v37 == NULL || (v37->f0x10_64 & v30) != 0) {
                        v34 = v35;
                        rbx = (struct s_140907080_32 *)(uint64_t)v35;
                        continue;
                    }
                    if (*(uint64_u *)&g_142471e78 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                    }
                    if (v31 == *(uint64_u *)&g_142471e78) {
                        v33 = v35;
                        rbx = (struct s_140907080_32 *)(uint64_t)v35;
                        break;
                    }
                    v38 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v36);
                    if (v31 == 0) {
                        v33 = v35;
                        rbx = (struct s_140907080_32 *)(uint64_t)v35;
                        break;
                    }
                    v39 = (struct s_140907080_42 *)v38->f0x50_64;
                    if (v39 == NULL) {
                        v34 = v35;
                        rbx = (struct s_140907080_32 *)(uint64_t)v35;
                        continue;
                    }
                    for (;;) {
                        if ((uint64_t)v39 == v31) {
                            v33 = v35;
                            rbx = (struct s_140907080_32 *)(uint64_t)v35;
                            goto break_b61;
                        }
                        v39 = (struct s_140907080_42 *)v39->f0x80_64;
                        if (v39 == NULL) {
                            v34 = v35;
                            rbx = (struct s_140907080_32 *)(uint64_t)v35;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b61:
                if (v33 < 0 || v33 >= *(int32_u *)&g_1424f1f68) break;
                rbx = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v33 << 3));
                if (rbx != NULL && !((rbx->f0x10_32 >> 25) & 1)) {
                    v40 = rbx;
                    while (((uint64_t)v40->f0x10_32 & 0x600) == 0) {
                        v40 = (struct s_140907080_32 *)v40->f0x40_64;
                        if (v40 == NULL) {
                            if (rbx->f0x280_64 != (uint64_t)this) break;
                            if ((rbx->f0x98_8 & 1) == 0) {
                                if ((uint32_t)VCALL(rbx, 86)(rbx) /* likely */ != 0) {
                                    rbx = NULL;
                                    v41 = 0;
                                    v42 = 0;
                                    goto L_b76;
                                }
                            }
                            if (rbx->f0x88_64 == 0) {
                                rbx = NULL;
                                v41 = 0;
                                v42 = 0;
                            } else {
                                if ((rbx->f0x98_8 & 1) != 0) {
                                    VCALL(rbx, 82)(rbx, 1) /* likely */;
                                }
                                v42 = rbx->f0x90_64;
                                rbx->f0x90_64 = 0;
                                v41 = rbx->f0x88_64;
                                rbx->f0x88_64 = 0;
                            }
                        L_b76:
                            if (rbx != NULL) {
                                v43 = (uint32_t)VCALL(rbx, 86)(rbx) /* likely */ == 0;
                                if (v43 || (rbx->f0x98_8 & 1) == 0) {
                                    rbx->f0x88_64 = v41;
                                    rbx->f0x90_64 = v42;
                                    if (!v43) {
                                        VCALL(rbx, 80)(rbx) /* likely */;
                                    }
                                } else {
                                    VCALL(rbx, 82)(rbx, 1) /* likely */;
                                    rbx->f0x88_64 = v41;
                                    rbx->f0x90_64 = v42;
                                    VCALL(rbx, 80)(rbx) /* likely */;
                                }
                                v44 = *(ptr_u *)&g_1424f66d0;
                                if (v44 == NULL) {
                                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                                    sub_14053e2c0();
                                    v44 = *(ptr_u *)&g_1424f66d0;
                                    if (v44 == NULL) {
                                        v45 = *(ptr_u *)&g_1424fb470;
                                        v45->vt->vf21_DumpTempAllocsToFile(v45, rbx) /* likely */;
                                        break;
                                    }
                                }
                                v46 = (struct s_140907080_43 *)rbx->f0x50_64;
                                if (v46 == NULL) break;
                                do {
                                    if (v46 == v44) {
                                        v47 = *(ptr_u *)&g_1424fb470;
                                        v47->vt->vf21_DumpTempAllocsToFile(v47, rbx) /* likely */;
                                        goto L_b89;
                                    }
                                    v46 = (struct s_140907080_43 *)v46->f0x80_64;
                                } while (v46 != NULL);
                                break;
                            }
                        L_b89:
                            break;
                        }
                    }
                }
                for (;;) {
                    v48 = v33 + 1;
                    if (v48 >= *(int32_u *)&g_1424f1f68) {
                        v33 = v48;
                        break;
                    }
                    v49 = (int64_t)v48 << 3;
                    v50 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v49);
                    if (v50 == NULL || (v50->f0x10_64 & v30) != 0) {
                        v33 = v48;
                        rbx = (struct s_140907080_32 *)(uint64_t)v48;
                        continue;
                    }
                    if (*(uint64_u *)&g_142471e78 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                    }
                    if (v31 == *(uint64_u *)&g_142471e78 || v31 == 0) {
                        v33 = v48;
                        rbx = (struct s_140907080_32 *)(uint64_t)v48;
                        break;
                    }
                    v51 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v49) + 80);
                    if (v51 == NULL) {
                        v33 = v48;
                        rbx = (struct s_140907080_32 *)(uint64_t)v48;
                        continue;
                    }
                    for (;;) {
                        if ((uint64_t)v51 == v31) {
                            v33 = v48;
                            rbx = (struct s_140907080_32 *)(uint64_t)v48;
                            goto break_b61;
                        }
                        v51 = (struct s_140907080_46 *)v51->f0x80_64;
                        if (v51 == NULL) {
                            v33 = v48;
                            rbx = (struct s_140907080_32 *)(uint64_t)v48;
                            break;
                        }
                    }
                }
            }
        }
        v1 = (struct s_140907080_33 *)shadow_3;
    }
    if (*(uint32_u *)&g_1423b8e00 == 0 || v1 == NULL) {
        v52 = shadow_2;
        v53 = 0;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_98);
            v54 = *(uint32_u *)local_90;
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 16;
            *(uint32_u *)&local_90[4] = 16;
            v55 = sub_140324c10(0, 32, 8) /* likely */;
            local_98 = v55;
            v56 = *(uint32_u *)local_90;
            if (v56 == 0) {
                v54 = v56;
            } else {
                memcpy(v55, u"<uninitialized>", (int64_t)v56 << 1) /* likely */;
                v54 = *(uint32_u *)local_90;
            }
        }
        if ((uint32_t)_wcsicmp((uint32_t)v54 != 0 ? local_98 : (uint64_t)&g_141a682c0, u"StreamingDistanceMultiplier", v54) /* likely */ != 0) {
            v52 = 7;
            v53 = 0;
        } else {
            v52 = 7;
            v53 = 1;
        }
    }
    if ((v52 & 1) != 0) {
        *(uint64_u *)local_90 = 0;
        v57 = local_98;
        if (v57 != 0) {
            sub_140324820(v57) /* likely */;
        }
    }
    if (v53 == 0) {
        sub_1403b22b0(this); return;
    }
    this->f0x4d8_32 = 0;
    if (this->f0x4dc_32 != 0) {
        this->f0x4dc_32 = 0;
        v58 = this->f0x4d0_64;
        if (v58 != 0) {
            this->f0x4d0_64 = sub_140324c10(v58, 0, 8) /* likely */;
        }
    }
    sub_14073f090();
    sub_1403b22b0(this); return;
}
