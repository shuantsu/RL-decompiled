/* class_141c44ff8::vf18 @ 0x140622f00
 * name: class_141c44ff8::vf18 (vtable); C name class_141c44ff8__vf18
 * 1120 bytes, 71 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140622f1d sub_1405c0cc0
 *   0x140622f41 sub_140607720
 *   0x140622f4b sub_140628610
 *   0x140622faa sub_14038f5c0
 *   0x14062301f class_141b5e8a8::class_141b5e8a8
 *   0x140623046 sub_1403ad9a0
 *   0x140623052 sub_1403ae6f0
 *   0x140623065 sub_1406281b0
 *   0x140623073 sub_14033a060
 *   0x1406230a6 sub_140629170
 *   0x140623102 sub_140608090
 *   0x140623150 sub_140324820
 *   0x14062315e sub_140607870
 *   0x1406231b8 sub_140608090
 *   0x1406231f7 sub_140324820
 *   0x140623227 sub_140628610
 * structure: 47 ifs, 0 switches, 8 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c3edea u"AmbientSoundSplineMultiCue"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb348 g_1424fb348 read|write 8
 * class: class_141c44ff8 (slot 18, overrides class_141c44958::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c44ff8 vtable_141c44ff8 [code]
 * interface:
 *   signature: void class_141c44ff8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c44ff8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x278_64, f0x2a0_32 */

struct s_140622f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140622f00_33 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64; /* struct s_140622f00_35 * */
    uint8_t _pad_0xa8[624];
    union { uint32_t f0x318_32; float f0x318_f32; };
    uint8_t _pad_0x31c[12];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[32];
    union { uint32_t f0x34c_32; float f0x34c_f32; };
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_32) == 860, "");

struct s_140607720_0; /* likely: accessed elsewhere (types.h) */

struct s_140622f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140622f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_33) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140622f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140622f00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_34) == 136, "");

struct s_140622f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140608090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_35) == 120, "");

struct s_140608090_1; /* likely: accessed elsewhere (types.h) */

struct s_140622f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_36) == 144, "");

struct s_140622f00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[20];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_37) == 828, "");

struct s_140622f00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140608090_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_38) == 120, "");

struct s_140622f00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622f00_39) == 144, "");

// 0x140622f00 class_141c44ff8__vf18 (1120 bytes)
// likely: that there is no result (heuristic)
void class_141c44ff8__vf18(struct class_141c44ff8 *this, void *a2)
{
    struct s_140622f00_32 *v1, *v33;
    void *v2, *v12, *v14, *v24, *v26, *v44, *v49;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5, v7, v15, v19, v27, v31, v34, v41, v43, v46, v54, v55;
    struct s_140622f00_34 *v6;
    struct s_140622f00_33 *v8, *v32, *v35;
    struct s_140622f00_35 *v9;
    struct s_140608090_1 *v10;
    float v11, v20;
    int32_t v13, v21, v25, v29, v36, v37, v38, v39, v40, v42, v45, v47, v48, v50, v52, v53, v56, v57,
        v58;
    struct s_140622f00_36 *v16;
    struct s_140622f00_37 *v17;
    uint32_t v18, v30, v51;
    struct s_140622f00_38 *v22;
    struct s_140608090_1 *v23;
    struct s_140622f00_39 *v28;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    if (this != NULL) {
        v1 = (struct s_140622f00_32 *)this->f0x278_64;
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
                v6 = (struct s_140622f00_34 *)this->f0x50_64;
                while (v6 != NULL) {
                    if (v6 == v2) goto L_b35;
                    v6 = (struct s_140622f00_34 *)v6->f0x80_64;
                }
                v7 = sub_140629170();
                if (v7 != 0) {
                    v8 = (struct s_140622f00_33 *)v1->f0x50_64;
                    if (v8 == NULL) goto L_b49;
                    while ((uint64_t)v8 != v7) {
                        v8 = (struct s_140622f00_33 *)v8->f0x80_64;
                        if (v8 == NULL) goto L_b49;
                    }
                }
                v9 = (struct s_140622f00_35 *)v1->f0xa0_64;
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
                v17 = (struct s_140622f00_37 *)sub_140607870(v1);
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
                    v32 = (struct s_140622f00_33 *)v1->f0x50_64;
                    if (v32 != NULL) {
                        while ((uint64_t)v32 != v31) {
                            v32 = (struct s_140622f00_33 *)v32->f0x80_64;
                            if (v32 == NULL) goto L_b49;
                        }
                        v1->f0x318_f32 = f32_max_x86(v1->f0x34c_f32, v1->f0x318_f32);
                    }
                }
            }
        }
    }
L_b49:
    v33 = (struct s_140622f00_32 *)this->f0x278_64;
    if (v33 == NULL) {
        return;
    }
    v34 = sub_140628610();
    if (v34 != 0) {
        v35 = (struct s_140622f00_33 *)v33->f0x50_64;
        if (v35 == NULL) {
            return;
        }
        while ((uint64_t)v35 != v34) {
            v35 = (struct s_140622f00_33 *)v35->f0x80_64;
            if (v35 == NULL) {
                return;
            }
        }
    }
    v36 = this->f0x2a0_32;
    v37 = v33->f0x358_32 - 1;
    v38 = v37 <= v36 ? v37 : v36;
    this->f0x2a0_32 = v38 < 1 ? 0 : v38;
    v39 = v33->f0x328_32;
    if (v39 < 3) {
        return;
    }
    v40 = v39 - 1;
    if ((int32_t)v33->f0x358_32 < 1) {
        return;
    }
    v41 = 0;
    v42 = 0;
    do {
        v43 = v33->f0x350_64 + v41;
        v44 = (void *)(v43 + 20);
        v45 = *(uint32_u *)v44;
        if (v45 < 0) {
            v46 = (uint32_t)v45;
        } else {
            v47 = v45 <= v40 ? v45 : v40;
            v48 = v47 < 2 ? 1 : v47;
            *(uint32_u *)v44 = v48;
            v46 = (uint32_t)v48;
        }
        v49 = (void *)(v43 + 16);
        v50 = *(uint32_u *)v49;
        if (v50 < 0) {
            v51 = v50;
        } else {
            v52 = v39 - 2;
            v53 = v50 <= v52 ? v50 : v52;
            *(uint32_u *)v49 = v53;
            v51 = v53;
        }
        if ((int32_t)v46 < 0) goto continue_b69;
        if ((int32_t)v51 < 0) goto continue_b69;
        v54 = v51;
        if ((int32_t)v46 < (int32_t)v51) {
            *(uint32_u *)v49 = v46;
            *(uint32_u *)v44 = v51;
            v55 = v54;
            v54 = (uint32_t)v46;
            v46 = v55;
        }
        if ((uint32_t)v46 == (uint32_t)v54) {
            v56 = v54 - 1;
            *(uint32_u *)v49 = v56 > -1 ? v56 : 0;
            v57 = v46 + 1;
            *(uint32_u *)v44 = v57 <= v40 ? v57 : v40;
        }
    continue_b69:
        v58 = v42 + 1;
        v41 = v41 + 56;
        v42 = v58;
    } while (v42 < (int32_t)v33->f0x358_32);
    return;
}
