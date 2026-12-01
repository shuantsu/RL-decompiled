/* class_141c45698::vf18 @ 0x1406236a0
 * name: class_141c45698::vf18 (vtable); C name class_141c45698__vf18
 * 1131 bytes, 71 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406236bd sub_1405c0cc0
 *   0x1406236e1 sub_140607720
 *   0x1406236eb sub_140628610
 *   0x14062374a sub_14038f5c0
 *   0x1406237bf class_141b5e8a8::class_141b5e8a8
 *   0x1406237e6 sub_1403ad9a0
 *   0x1406237f2 sub_1403ae6f0
 *   0x140623805 sub_1406281b0
 *   0x140623813 sub_14033a060
 *   0x140623846 sub_140629170
 *   0x1406238a2 sub_140608090
 *   0x1406238f0 sub_140324820
 *   0x1406238fe sub_140607870
 *   0x140623958 sub_140608090
 *   0x140623997 sub_140324820
 *   0x1406239be sub_140607870
 * structure: 47 ifs, 0 switches, 8 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c3edea u"AmbientSoundSplineMultiCue"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb348 g_1424fb348 read|write 8
 * class: class_141c45698 (slot 18, overrides class_141c44958::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c45698 vtable_141c45698 [code]
 * interface:
 *   signature: void class_141c45698__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c45698; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x278_64, f0x2a0_32 */

struct s_1406236a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406236a0_33 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64; /* struct s_1406236a0_35 * */
    uint8_t _pad_0xa8[624];
    union { uint32_t f0x318_32; float f0x318_f32; };
    uint8_t _pad_0x31c[48];
    union { uint32_t f0x34c_32; float f0x34c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_32) == 848, "");

struct s_140607720_0; /* likely: accessed elsewhere (types.h) */

struct s_1406236a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406236a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_33) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406236a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406236a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_34) == 136, "");

struct s_1406236a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140608090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_35) == 120, "");

struct s_140608090_1; /* likely: accessed elsewhere (types.h) */

struct s_1406236a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_36) == 144, "");

struct s_1406236a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[20];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_37) == 828, "");

struct s_1406236a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140608090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_38) == 120, "");

struct s_1406236a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_39) == 144, "");

struct s_1406236a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[632];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406236a0_40) == 828, "");

// 0x1406236a0 class_141c45698__vf18 (1131 bytes)
// likely: that there is no result (heuristic)
void class_141c45698__vf18(struct class_141c45698 *this, void *a2)
{
    struct s_1406236a0_32 *v1;
    void *v2, *v12, *v14, *v24, *v26, *v42, *v47, *v59;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5, v7, v15, v19, v27, v31, v39, v41, v44, v52, v53, v57;
    struct s_1406236a0_34 *v6;
    struct s_1406236a0_33 *v8, *v32;
    struct s_1406236a0_35 *v9;
    struct s_140608090_1 *v10;
    float v11, v20;
    int32_t v13, v21, v25, v29, v34, v35, v36, v37, v38, v40, v43, v45, v46, v48, v50, v51, v54, v55,
        v56, v58, v60, v61;
    struct s_1406236a0_36 *v16;
    struct s_1406236a0_37 *v17;
    uint32_t v18, v30, v49;
    struct s_1406236a0_38 *v22;
    struct s_140608090_1 *v23;
    struct s_1406236a0_39 *v28;
    struct s_1406236a0_40 *v33;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    if (this != NULL) {
        v1 = (struct s_1406236a0_32 *)this->f0x278_64;
        if (v1 != NULL) {
            if (sub_140607720(this) == 0) {
                v2 = *(ptr_u *)&g_1424fb348;
                if (v2 == NULL) {
                    v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_0 = (uint64_t)v3;
                    if (v3 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 680, 0, 0, u"AmbientSoundSplineMultiCue", u"Engine", u"Engine", 0x408408400004000, class_141c45698__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fb348 = v4;
                    v5 = *(uint64_u *)&g_142471e78;
                    if (v5 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v5 = *(uint64_u *)&g_142471e78;
                        v4 = *(ptr_u *)&g_1424fb348;
                    }
                    sub_14033a060(sub_1406281b0(), v4, v5);
                    v2 = *(ptr_u *)&g_1424fb348;
                    if (v2 == NULL) goto L_b35;
                }
                v6 = (struct s_1406236a0_34 *)this->f0x50_64;
                while (v6 != NULL) {
                    if (v6 == v2) goto L_b35;
                    v6 = (struct s_1406236a0_34 *)v6->f0x80_64;
                }
                v7 = sub_140629170();
                if (v7 != 0) {
                    v8 = (struct s_1406236a0_33 *)v1->f0x50_64;
                    if (v8 == NULL) goto L_b49;
                    while ((uint64_t)v8 != v7) {
                        v8 = (struct s_1406236a0_33 *)v8->f0x80_64;
                        if (v8 == NULL) goto L_b49;
                    }
                }
                v9 = (struct s_1406236a0_35 *)v1->f0xa0_64;
                if (v9 == NULL) goto L_b49;
                v10 = (struct s_140608090_1 *)v9->f0x70_64;
                if (v10 == NULL) goto L_b49;
                local_38 = 0;
                *(uint64_u *)local_30 = 0;
                sub_140608090(v9, v10, &local_38);
                v11 = v1->f0x318_f32;
                v12 = (void *)local_38;
                v13 = *(uint32_u *)local_30;
                if (v13 >= 1) {
                    v14 = v12;
                    v15 = (uint32_t)v13;
                    do {
                        v16 = *(ptr_u *)v14;
                        if (v16 != NULL) {
                            v11 = f32_max_x86(v11, v16->f0x8c_f32);
                        }
                        v14 = v14 + 8;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                }
                v1->f0x318_f32 = v11;
                *(uint64_u *)local_30 = 0;
                if (v12 != NULL) {
                    sub_140324820(v12) /* likely */;
                }
                goto L_b49;
            L_b35:
                v17 = (struct s_1406236a0_37 *)sub_140607870(v1);
                if (v17 != NULL) {
                    v18 = v17->f0x318_32;
                    if ((int32_t)v17->f0x338_32 < 1) {
                        v17->f0x318_32 = v18;
                    } else {
                        v19 = 0;
                        v20 = as_f32(v18);
                        v21 = 0;
                        do {
                            v22 = *(ptr_u *)(v19 + v17->f0x330_64);
                            if (v22 == NULL) goto continue_b47;
                            v23 = (struct s_140608090_1 *)v22->f0x70_64;
                            if (v23 == NULL) goto continue_b47;
                            local_38 = 0;
                            *(uint64_u *)local_30 = 0;
                            sub_140608090(v22, v23, &local_38);
                            v24 = (void *)local_38;
                            v25 = *(uint32_u *)local_30;
                            if (v25 >= 1) {
                                v26 = v24;
                                v27 = (uint32_t)v25;
                                do {
                                    v28 = *(ptr_u *)v26;
                                    if (v28 != NULL) {
                                        v20 = f32_max_x86(v20, v28->f0x8c_f32);
                                    }
                                    v26 = v26 + 8;
                                    v27 = v27 - 1;
                                } while (v27 != 0);
                            }
                            *(uint64_u *)local_30 = 0;
                            if (v24 != NULL) {
                                sub_140324820(v24) /* likely */;
                                local_38 = 0;
                            }
                        continue_b47:
                            v29 = v21 + 1;
                            v19 = v19 + 56;
                            v21 = v29;
                        } while (v21 < (int32_t)v17->f0x338_32);
                        v30 = as_u32(v20);
                        v17->f0x318_32 = v30;
                    }
                }
            } else {
                v31 = sub_140628610();
                if (v31 == 0) {
                    v1->f0x318_f32 = f32_max_x86(v1->f0x34c_f32, v1->f0x318_f32);
                } else {
                    v32 = (struct s_1406236a0_33 *)v1->f0x50_64;
                    if (v32 != NULL) {
                        while ((uint64_t)v32 != v31) {
                            v32 = (struct s_1406236a0_33 *)v32->f0x80_64;
                            if (v32 == NULL) goto L_b49;
                        }
                        v1->f0x318_f32 = f32_max_x86(v1->f0x34c_f32, v1->f0x318_f32);
                    }
                }
            }
        }
    }
L_b49:
    v33 = (struct s_1406236a0_40 *)sub_140607870(this->f0x278_64);
    if (v33 == NULL) {
        return;
    }
    v34 = this->f0x2a0_32;
    v35 = v33->f0x338_32 - 1;
    v36 = v35 <= v34 ? v35 : v34;
    this->f0x2a0_32 = v36 < 1 ? 0 : v36;
    v37 = v33->f0x328_32;
    if (v37 < 3) {
        return;
    }
    v38 = v37 - 1;
    if ((int32_t)v33->f0x338_32 >= 1) {
        v39 = 0;
        v40 = 0;
        do {
            v41 = v33->f0x330_64 + v39;
            v42 = (void *)(v41 + 20);
            v43 = *(uint32_u *)v42;
            if (v43 < 0) {
                v44 = (uint32_t)v43;
            } else {
                v45 = v43 <= v38 ? v43 : v38;
                v46 = v45 < 2 ? 1 : v45;
                *(uint32_u *)v42 = v46;
                v44 = (uint32_t)v46;
            }
            v47 = (void *)(v41 + 16);
            v48 = *(uint32_u *)v47;
            if (v48 < 0) {
                v49 = v48;
            } else {
                v50 = v37 - 2;
                v51 = v48 <= v50 ? v48 : v50;
                *(uint32_u *)v47 = v51;
                v49 = v51;
            }
            if ((int32_t)v44 < 0) goto continue_b63;
            if ((int32_t)v49 < 0) goto continue_b63;
            v52 = v49;
            if ((int32_t)v44 < (int32_t)v49) {
                *(uint32_u *)v47 = v44;
                *(uint32_u *)v42 = v49;
                v53 = v52;
                v52 = (uint32_t)v44;
                v44 = v53;
            }
            if ((uint32_t)v44 == (uint32_t)v52) {
                v54 = v52 - 1;
                *(uint32_u *)v47 = v54 > -1 ? v54 : 0;
                v55 = v44 + 1;
                *(uint32_u *)v42 = v55 <= v38 ? v55 : v38;
            }
        continue_b63:
            v56 = v40 + 1;
            v39 = v39 + 56;
            v40 = v56;
        } while (v40 < (int32_t)v33->f0x338_32);
    }
    v57 = v33->f0xa0_64;
    if (v57 == 0) {
        return;
    }
    v58 = v33->f0x338_32;
    if (v58 >= 1) {
        v59 = (void *)v33->f0x330_64;
        v60 = 0;
        do {
            if (v57 == *(uint64_u *)v59) {
                return;
            }
            v61 = v60 + 1;
            v59 = v59 + 56;
            v60 = v61;
        } while (v60 < v58);
    }
    v33->f0xa0_64 = 0;
    v33->f0xa8_64 = 0;
    return;
}
