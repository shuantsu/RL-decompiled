/* class_141c895d0::vf93 @ 0x140726400
 * name: class_141c895d0::vf93 (vtable); C name class_141c895d0__vf93
 * 1775 bytes, 100 blocks, 420 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140726455 (indirect)
 *   0x140726463 sub_1406c50e0
 *   0x1407264a2 sub_14059cf60
 *   0x1407264c4 (indirect)
 *   0x1407264e1 sub_14059cfb0
 *   0x14072665e sub_14070e7d0
 *   0x1407266a5 sub_14036fe80
 *   0x1407266eb sub_1405b8940
 *   0x1407266f7 sub_1405bc070
 *   0x140726706 sub_1403ab670
 *   0x140726719 (indirect)
 *   0x140726743 sub_1405b8940
 *   0x14072674f sub_1405bc070
 *   0x14072675e sub_1403ab670
 *   0x140726776 (indirect)
 *   0x14072679e (indirect)
 *   0x1407267ab sub_140627760
 *   0x1407267d0 (indirect)
 *   0x1407267f9 sub_14060f550
 *   0x140726810 sub_1406c50e0
 *   0x14072683b (indirect)
 *   0x140726858 (indirect)
 *   0x140726869 sub_14061dce0
 *   0x140726878 sub_14070e7d0
 *   0x140726891 (indirect)
 *   0x14072689b sub_140706d90
 *   0x1407268f2 sub_14038f5c0
 *   0x14072695c class_141b5e8a8::class_141b5e8a8
 *   0x140726982 sub_1403ad9a0
 *   0x14072698e sub_1403ae6f0
 *   0x1407269a1 sub_1406c5f60
 *   0x1407269af sub_14033a060
 *   0x140726a33 sub_14036fe80
 *   0x140726a6a sub_14036fe80
 * structure: 63 ifs, 0 switches, 9 loops, 12 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7e69a u"InterpTrackAudioMaster"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7df8 g_1424f7df8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd740 g_1424fd740 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c895d0 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c895d0 vtable_141c895d0 [code]
 * interface:
 *   signature: void class_141c895d0__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c895d0::vf92 at 0x1407183cc, through class_141c895d0::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140726400_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140726400_33 * */
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140726400_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_2) == 112, "");

struct class_141c895d0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xd0_32, f0xe8_64, f0xf0_32, f0xf8_8, f0xf8_32 */

struct s_140726400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140706d90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140726400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_32) == 88, "");

struct s_140726400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140726400_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_33) == 72, "");

struct s_140726400_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_34) == 8, "");

struct s_140726400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140726400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_35) == 136, "");

struct s_140726400_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1136];
    uint64_t f0x478_64; /* struct s_14059cfb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_36) == 1152, "");

struct s_140726400_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_37) == 612, "");

struct s_140726400_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_38) == 1900, "");

struct s_14059cfb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140726400_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14060f550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_39) == 24, "");

struct s_140726400_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_40) == 8, "");

struct s_14060f550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140726400_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1403ab670_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_41) == 648, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_140726400_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[284];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[216];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_42) == 708, "");

struct s_140726400_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_43) == 120, "");

struct s_140726400_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_44) == 24, "");

struct s_140706d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140726400_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_45) == 116, "");

struct s_140726400_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140726400_47 * */
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_46) == 193, "");

struct s_140726400_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140726400_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_47) == 136, "");

struct s_140726400_48 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_48) == 4, "");

struct s_140726400_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726400_49) == 8, "");

// 0x140726400 class_141c895d0__vf93 (1775 bytes)
// likely: that there is no result (heuristic)
void class_141c895d0__vf93(struct class_141c895d0 *this, uint128_t a2, struct s_140726400_2 *a3, uint32_t a4)
{
    struct s_140726400_32 *v1;
    struct s_140726400_33 *v2;
    struct s_140726400_34 *v3;
    uint64_t v4, v11, v12, v22, v33, v42, v49, v57, v63;
    struct s_140726400_35 *v5, *v50;
    uint32_t v6, v26, v29, v68;
    struct s_140726400_36 *v7;
    struct s_140726400_37 *v8;
    struct s_140726400_38 *v9;
    struct s_14059cfb0_0 *v10;
    void *v13, *v27, *v30, *v34, *v36, *v58, *v65;
    float v14, v18, v19;
    bool v15, v16, v25, v32;
    struct s_140726400_42 *v17, *v21, *v46, *v47, *v48, *v51, *v52, *v53, *v54, *v55, *v67;
    struct s_140726400_44 *v20;
    int32_t v23, v24, v59, v66;
    int64_t v28, v31, v35, v37;
    struct s_140726400_39 *v38;
    struct s_140726400_40 *v39;
    struct s_14060f550_0 *v40;
    struct s_1403ab670_1 *v41;
    struct s_140726400_41 *v43;
    struct s_1403ab670_0 *v44;
    struct s_1403ab670_1 *v45;
    struct s_140726400_45 *v56;
    struct s_140726400_46 *v60;
    struct class_141b5e8a8 *v61;
    struct class_141b5e8a8 *v62;
    struct s_140726400_47 *v64;
    uint32_t local_88;
    uint8_t local_84[8];
    uint8_t local_78[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)this->f0xf0_32 < 1) {
        return;
    }
    v1 = (struct s_140726400_32 *)this->f0x40_64;
    v2 = (struct s_140726400_33 *)a3->f0x40_64;
    v3 = (struct s_140726400_34 *)VCALL(v2, 78)(v2) /* likely */;
    v4 = sub_1406c50e0();
    if (v4 != 0) {
        v5 = (struct s_140726400_35 *)v1->f0x50_64;
        if (v5 == NULL) {
            v6 = 1;
            goto L_b17;
        }
        while ((uint64_t)v5 != v4) {
            v5 = (struct s_140726400_35 *)v5->f0x80_64;
            if (v5 == NULL) {
                v6 = 1;
                goto L_b17;
            }
        }
    }
    if (v3 == NULL) {
        v6 = 1;
    } else {
        v7 = (struct s_140726400_36 *)sub_14059cf60(v3);
        if (v7 == NULL) {
            v6 = 1;
        } else {
            v8 = *(ptr_u *)(a3->f0x40_64 + 64);
            if ((uint32_t)VCALL(v7, 211)(v7) /* likely */ == 0) {
                v6 = 0;
            } else if (v8->f0x260_32 != 0) {
                v6 = 1;
            } else {
                v9 = *(ptr_u *)&g_1424fb810;
                v10 = (struct s_14059cfb0_0 *)sub_14059cfb0(v7->f0x478_64);
                v11 = v9->f0x760_64;
                v12 = v11 + ((int64_t)(int32_t)v9->f0x768_32 << 3);
                if (v11 >= v12) {
                    v6 = 1;
                } else {
                    v13 = (void *)v11;
                    while (*(uint64_u *)v13 != (uint64_t)v10) {
                        v13 = v13 + 8;
                        if ((uint64_t)v13 >= v12) {
                            v6 = 1;
                            goto L_b17;
                        }
                    }
                    if ((int32_t)(uint32_t)(((uint64_t)v13 - v11) >> 3) < 1) {
                        v6 = 1;
                    } else {
                        v6 = 0;
                    }
                }
            }
        }
    }
L_b17:
    *(uint32_u *)&local_84[4] = 0x3f800000;
    v14 = a3->f0x60_f32;
    v15 = (this->f0xf8_32 & 1) == 0;
    if (v15) {
        v16 = !(as_f32((uint32_t)a2) > v14);
    } else {
        v16 = !(v14 > as_f32((uint32_t)a2));
    }
    if (v16 || a4 != 0 || v6 == 0) {
        v17 = (struct s_140726400_42 *)a3->f0x68_64;
        if (v17 == NULL) {
            v18 = 1.0f;
            v19 = 1.0f;
        } else if ((uint32_t)sub_14061dce0(v17) == 0) {
            v18 = 1.0f;
            v19 = 1.0f;
        } else {
            v20 = (struct s_140726400_44 *)sub_14070e7d0(this, a2);
            v21 = (struct s_140726400_42 *)a3->f0x68_64;
            v22 = v21->f0xa0_64;
            if (v20->f0x10_64 == v22) {
                v18 = 1.0f;
                v19 = 1.0f;
            } else {
                VCALL(v21, 93)(v21, v22) /* likely */;
                v18 = 1.0f;
                v19 = 1.0f;
            }
        }
    } else {
        v23 = this->f0xf0_32;
        if (v15) {
            v24 = v23 - 1;
            v25 = v24 < 0;
            if (v25) {
                v26 = 0xffffffff;
            } else {
                v27 = (void *)this->f0xe8_64;
                v26 = 0xffffffff;
                v28 = 0xffffffffffffffff;
                while (v14 > *(float_u *)v27) {
                    v26 = v26 + 1;
                    v28 = v28 + 1;
                    if (v28 >= v24) break;
                    v27 = v27 + 24;
                }
            }
            if (v25) {
                v29 = 0xffffffff;
            } else {
                v30 = (void *)this->f0xe8_64;
                v29 = 0xffffffff;
                v31 = 0xffffffffffffffff;
                while (as_f32((uint32_t)a2) > *(float_u *)v30) {
                    v29 = v29 + 1;
                    v31 = v31 + 1;
                    if (v31 >= v24) break;
                    v30 = v30 + 24;
                }
            }
        } else {
            v32 = v23 < 1;
            if (v32) {
                v26 = v23;
                v29 = v23;
            } else {
                v33 = ((int64_t)v23 - 1) * 24;
                v34 = (void *)(this->f0xe8_64 + v33);
                v26 = v23;
                v35 = v23;
                while (*(float_u *)v34 > v14) {
                    v26 = v26 - 1;
                    v35 = v35 - 1;
                    if (v35 <= 0) break;
                    v34 = v34 - 24;
                }
                if (v32) {
                    v29 = v23;
                } else {
                    v36 = (void *)(this->f0xe8_64 + v33);
                    v29 = v23;
                    v37 = v23;
                    while (*(float_u *)v36 > as_f32((uint32_t)a2)) {
                        v29 = v29 - 1;
                        v37 = v37 - 1;
                        if (v37 <= 0) break;
                        v36 = v36 - 24;
                    }
                }
            }
        }
        v38 = (struct s_140726400_39 *)sub_14070e7d0(this, a2);
        v19 = v38->f0x8_f32;
        v18 = v38->f0x4_f32;
        local_88 = as_u32(v18);
        *(float_u *)local_84 = v19;
        if ((int32_t)this->f0xd0_32 >= 1) {
            v39 = (struct s_140726400_40 *)sub_14036fe80((void *)this + 200, local_78, a2, &local_88, 0);
            v18 = v18 * v39->f0x0_f32;
            v19 = v19 * v39->f0x4_f32;
        }
        if (v26 != v29) {
            v40 = (struct s_14060f550_0 *)v38->f0x10_64;
            if ((this->f0xf8_8 & 8) != 0) {
                if (v3 != NULL) {
                    v41 = *(ptr_u *)&g_1424f7df8;
                    if (v41 == NULL) {
                        *(uint64_u *)&g_1424f7df8 = sub_1405b8940(u"Engine");
                        sub_1405bc070();
                        v41 = *(ptr_u *)&g_1424f7df8;
                    }
                    v42 = sub_1403ab670(v3, v41);
                    if (v42 == 0) {
                        v43 = (struct s_140726400_41 *)VCALL(v3, 180)(v3) /* likely */;
                        if (v43 == NULL) goto L_b57;
                        v44 = (struct s_1403ab670_0 *)v43->f0x280_64;
                        if (v44 == NULL) {
                            v42 = 0;
                        } else {
                            v45 = *(ptr_u *)&g_1424f7df8;
                            if (v45 == NULL) {
                                *(uint64_u *)&g_1424f7df8 = sub_1405b8940(u"Engine");
                                sub_1405bc070();
                                v45 = *(ptr_u *)&g_1424f7df8;
                            }
                            v42 = sub_1403ab670(v44, v45);
                        }
                        if (v42 == 0) goto L_b57;
                    }
                    VCALL(v42, 2)(v42, v40) /* likely */;
                    goto L_b75;
                }
            L_b57:
                if ((this->f0xf8_8 & 8) != 0 && v3 != NULL) goto L_b75;
            }
            v46 = (struct s_140726400_42 *)a3->f0x68_64;
            if (v46 == NULL) {
                v47 = (struct s_140726400_42 *)sub_14060f550(v40, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), v3, 0, 0, 0);
                a3->f0x68_64 = (uint64_t)v47;
                if (v47 != NULL) {
                    if (v3 == NULL) {
                        v47->f0xc0_32 = v47->f0xc0_32 & 0xfffffeff;
                        v48 = (struct s_140726400_42 *)a3->f0x68_64;
                        VCALL(v48, 92)(v48) /* likely */;
                    } else {
                        v49 = sub_1406c50e0();
                        if (v49 != 0) {
                            v50 = (struct s_140726400_35 *)v1->f0x50_64;
                            if (v50 == NULL) {
                                v51 = (struct s_140726400_42 *)a3->f0x68_64;
                                VCALL(v51, 92)(v51) /* likely */;
                                goto L_b75;
                            }
                            while ((uint64_t)v50 != v49) {
                                v50 = (struct s_140726400_35 *)v50->f0x80_64;
                                if (v50 == NULL) {
                                    v52 = (struct s_140726400_42 *)a3->f0x68_64;
                                    VCALL(v52, 92)(v52) /* likely */;
                                    goto L_b75;
                                }
                            }
                        }
                        v53 = (struct s_140726400_42 *)a3->f0x68_64;
                        v53->f0xc0_32 = v53->f0xc0_32 & 0xfffffeff;
                        v54 = (struct s_140726400_42 *)a3->f0x68_64;
                        VCALL(v54, 92)(v54) /* likely */;
                    }
                }
            } else {
                VCALL(v46, 93)(v46) /* likely */;
                sub_140627760(a3->f0x68_64, v40);
                *(float_u *)(a3->f0x68_64 + 700) = v18;
                *(float_u *)(a3->f0x68_64 + 704) = v19;
                v55 = (struct s_140726400_42 *)a3->f0x68_64;
                VCALL(v55, 92)(v55) /* likely */;
            }
        }
    }
L_b75:
    v56 = (struct s_140726400_45 *)sub_140706d90(v1->f0x40_64);
    if (v56 != NULL) {
        if ((int32_t)v56->f0x70_32 >= 1) {
            v57 = 0;
            v58 = *(ptr_u *)&g_1424fd740;
            v59 = 0;
            do {
                v60 = *(ptr_u *)(v57 + v56->f0x68_64);
                if (v60 == NULL) goto continue_b91;
                if (v58 == NULL) {
                    v61 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_0 = (uint64_t)v61;
                    if (v61 == NULL) {
                        v62 = NULL;
                    } else {
                        v62 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v61, 0, 232, 0, 0, u"InterpTrackAudioMaster", u"Engine", u"Engine", 0x408408400004000, class_141c88bc8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fd740 = v62;
                    v63 = *(uint64_u *)&g_142471e78;
                    if (v63 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v63 = *(uint64_u *)&g_142471e78;
                        v62 = *(ptr_u *)&g_1424fd740;
                    }
                    sub_14033a060(sub_1406c5f60(), v62, v63);
                    v58 = *(ptr_u *)&g_1424fd740;
                    if (v58 == NULL) goto L_b90;
                }
                v64 = (struct s_140726400_47 *)v60->f0x50_64;
                if (v64 == NULL) goto continue_b91;
                while (v64 != v58) {
                    v64 = (struct s_140726400_47 *)v64->f0x80_64;
                    if (v64 == NULL) goto continue_b91;
                }
            L_b90:
                if ((v60->f0xc0_8 & 4) == 0) {
                    local_88 = 0x3f800000;
                    *(uint64_u *)local_84 = 0x3f800000;
                    v65 = (void *)v60 + 200;
                    v18 = v18 * *(float_u *)sub_14036fe80(v65, local_78, a2, &local_88, 0);
                    local_88 = 0x3f800000;
                    *(uint64_u *)local_84 = 0x3f800000;
                    v19 = v19 * *(float_u *)(sub_14036fe80(v65, local_78, a2, &local_88, 0) + 4);
                    goto L_b94;
                }
            continue_b91:
                v66 = v59 + 1;
                v57 = v57 + 8;
                v59 = v66;
            } while (v59 < (int32_t)v56->f0x70_32);
        }
    }
L_b94:
    v67 = (struct s_140726400_42 *)a3->f0x68_64;
    if (v67 != NULL) {
        v67->f0x2bc_f32 = v18;
        *(float_u *)(a3->f0x68_64 + 704) = v19;
        if ((this->f0xf8_8 & 4) != 0) {
            v68 = 0;
        } else {
            v68 = 0x461c4000;
        }
        *(uint32_u *)(a3->f0x68_64 + 480) = v68;
    }
    a3->f0x60_32 = a2;
    return;
}
