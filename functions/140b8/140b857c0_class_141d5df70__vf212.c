/* class_141d5df70::vf212 @ 0x140b857c0
 * name: class_141d5df70::vf212 (vtable); C name class_141d5df70__vf212
 * 2267 bytes, 102 blocks, 494 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8584a sub_14038f5c0
 *   0x140b858a9 class_141b5e8a8::class_141b5e8a8
 *   0x140b858d0 sub_1403ad9a0
 *   0x140b858dc sub_1403ae6f0
 *   0x140b858fe sub_14058f990
 *   0x140b8590a sub_140593970
 *   0x140b8591c sub_14033a060
 *   0x140b85933 sub_1403ada40
 *   0x140b85964 sub_1403b9410
 *   0x140b859ae sub_1402d7bd0
 *   0x140b859d6 sub_140324c10
 *   0x140b85a27 sub_1402d7bd0
 *   0x140b85a56 sub_140324c10
 *   0x140b85aa4 sub_1402d7bd0
 *   0x140b85ad3 sub_140324c10
 *   0x140b85b24 sub_1402d7bd0
 *   0x140b85b4c sub_140324c10
 *   0x140b85b71 sub_140b85650
 *   0x140b85b86 sub_140b85650
 *   0x140b85bb3 sub_140591930
 *   0x140b85bda sub_1402d7bd0
 *   0x140b85c03 sub_140324c10
 *   0x140b85c61 sub_1405969d0
 *   0x140b85c66 sub_14054d3e0
 *   0x140b85c79 sub_140b85650
 *   0x140b85c8e sub_140b85650
 *   0x140b85cbb sub_140591930
 *   0x140b85ce9 sub_140324c10
 *   0x140b85d36 sub_1402d7bd0
 *   0x140b85d5e sub_140324c10
 *   0x140b85daf sub_1402d7bd0
 *   0x140b85dde sub_140324c10
 *   0x140b85e2c sub_1402d7bd0
 *   0x140b85e5b sub_140324c10
 *   0x140b85eac sub_1402d7bd0
 *   0x140b85ed4 sub_140324c10
 *   0x140b85f5e sub_14033cb60
 *   0x140b86014 memset (import)
 *   0x140b86056 sub_1403488b0
 *   0x140b86061 (indirect)
 * structure: 51 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d5cc5a u"TerrainWeightMapTexture"
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1425098b8 g_1425098b8 read|write 8
 * class: class_141d5df70 (slot 212, introduced)
 * vtable slots:
 *   slot 212 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf212(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d5df70::vf18 at 0x140b807db, through class_141d5df70::vf212
 * virtual caller (likely): class_141d5df70::vf18 at 0x140b80a10, through class_141d5df70::vf212
 * virtual caller (likely): class_141d5df70::vf8 at 0x140b81950, through class_141d5df70::vf212
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64, f0x2e0_32, f0x2e8_64, f0x2f0_32, f0x2f4_32, f0x330_32, f0x334_32 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b857c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[448];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[88];
    uint64_t f0x280_64; /* struct class_2271 * */
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b857c0_32) == 664, "");

struct s_140b857c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[180];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[208];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[44];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[88];
    uint64_t f0x280_64; /* struct class_2271 * */
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b857c0_33) == 664, "");

struct s_140b857c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[152];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[140];
    uint64_t f0x280_64; /* struct s_140b857c0_36 * */
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b857c0_34) == 660, "");

struct s_140b857c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b857c0_35) == 92, "");

struct s_140b857c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b857c0_36) == 824, "");

struct s_140b857c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b857c0_37) == 16, "");

// 0x140b857c0 class_141d5df70__vf212 (2267 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf212(struct class_141d5df70 *this)
{
    int32_t v1, v3, v8, v10, v11, v12, v15, v17, v18, v19, v23, v24, v25, v28, v30, v31, v32, v42, v44,
        v45, v46, v49, v51, v52, v53, v57, v58, v59, v62, v64, v65, v66, v71, v72, v73, v77, v82, v84,
        v87, v91, v93, v94, v95, v96;
    uint64_t v2, v7, v9, v13, v14, v16, v20, v21, v22, v26, v27, v29, v33, v34, v38, v43, v47, v48, v50,
        v54, v55, v56, v60, v61, v63, v67, v68, v74, v75, v76, v78, v85, v89;
    struct s_140b857c0_33 *v4;
    int64_t v5, v6, v69, v70;
    struct s_1403b9410_0 *v35;
    struct class_141b5e8a8 *v36;
    struct class_141b5e8a8 *v37;
    void *v39, *v81, *v86, *v90;
    struct class_141d5df70 *v40;
    struct s_140b857c0_32 *v41;
    struct s_140b857c0_34 *v79;
    struct s_140b857c0_35 *v80;
    struct s_140b857c0_36 *v83;
    uint32_t v88;
    struct s_140b857c0_37 *v92;

    if (*(uint32_u *)&g_1423b8e04 == 1) {
        return;
    }
    if ((int32_t)this->f0x2e0_32 >= 1) {
        v1 = 0;
        v2 = 2;
        for (;;) {
            v3 = v1 / 4;
            if (v3 < (int32_t)this->f0x2f0_32) {
                v4 = *(ptr_u *)(this->f0x2e8_64 + ((int64_t)v3 << 3));
                if (v4->f0x1f0_32 == this->f0x330_32) {
                    if (v4->f0x1f4_32 == this->f0x334_32) {
                        v4->f0x280_64 = (uint64_t)this;
                        goto L_b50;
                    }
                }
                if (v4->f0x118_64 != 0) {
                    sub_1405969d0(v4);
                    sub_14054d3e0();
                }
                v4->f0x280_64 = (uint64_t)this;
                v5 = sub_140b85650(this->f0x330_32);
                v6 = sub_140b85650(*(uint32_u *)(v4->f0x280_64 + 820));
                v4->f0x224_32 = 1;
                v4->f0x60_32 = (v4->f0x60_32 & 0xfffffffe) | 0x110;
                sub_140591930(v4, (uint32_t)v5, (uint32_t)v6, 2);
            L_b50:
                v4->f0x290_32 = 0;
                if (v4->f0x294_32 != 0) {
                    v4->f0x294_32 = 0;
                    v7 = v4->f0x288_64;
                    if (v7 != 0) {
                        v4->f0x288_64 = sub_140324c10(v7, 0, 8) /* likely */;
                    }
                }
                v8 = v2 - 2;
                if (v8 < (int32_t)this->f0x2e0_32) {
                    v9 = this->f0x2d8_64 + (int64_t)v8 * 72;
                    v10 = v4->f0x290_32;
                    v11 = v10 + 1;
                    v4->f0x290_32 = v11;
                    v12 = v4->f0x294_32;
                    if (v11 > v12) {
                        v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
                        v4->f0x294_32 = v13;
                        v14 = v4->f0x288_64;
                        if (v14 != 0 || (int32_t)v13 >= 1) {
                            v4->f0x288_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v4->f0x288_64 + ((int64_t)v10 << 3)) = v9;
                }
                v15 = v2 - 1;
                if (v15 < (int32_t)this->f0x2e0_32) {
                    v16 = this->f0x2d8_64 + (int64_t)v15 * 72;
                    v17 = v4->f0x290_32;
                    v18 = v17 + 1;
                    v4->f0x290_32 = v18;
                    v19 = v4->f0x294_32;
                    if (v18 > v19) {
                        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                        v4->f0x294_32 = v20;
                        v21 = v4->f0x288_64;
                        if (v21 != 0 || (int32_t)v20 >= 1) {
                            v4->f0x288_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v4->f0x288_64 + ((int64_t)v17 << 3)) = v16;
                }
                if ((int32_t)v2 < (int32_t)this->f0x2e0_32) {
                    v22 = this->f0x2d8_64 + (int64_t)(int32_t)v2 * 72;
                    v23 = v4->f0x290_32;
                    v24 = v23 + 1;
                    v4->f0x290_32 = v24;
                    v25 = v4->f0x294_32;
                    if (v24 > v25) {
                        v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
                        v4->f0x294_32 = v26;
                        v27 = v4->f0x288_64;
                        if (v27 != 0 || (int32_t)v26 >= 1) {
                            v4->f0x288_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v4->f0x288_64 + ((int64_t)v23 << 3)) = v22;
                }
                v28 = v2 + 1;
                if (v28 >= (int32_t)this->f0x2e0_32) goto continue_b77;
                v29 = this->f0x2d8_64 + (int64_t)v28 * 72;
                v30 = v4->f0x290_32;
                v31 = v30 + 1;
                v4->f0x290_32 = v31;
                v32 = v4->f0x294_32;
                if (v31 > v32) {
                    v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 8);
                    v4->f0x294_32 = v33;
                    v34 = v4->f0x288_64;
                    if (v34 != 0 || (int32_t)v33 >= 1) {
                        v4->f0x288_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(v4->f0x288_64 + ((int64_t)v30 << 3)) = v29;
            } else {
                v35 = *(ptr_u *)&g_1425098b8;
                if (v35 == NULL) {
                    v36 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    if (v36 == NULL) {
                        v37 = NULL;
                    } else {
                        v37 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v36, 0, 664, 0, 0, u"TerrainWeightMapTexture", u"Engine", u"Engine", 0x408408400004000, class_141d5eb78__ctor, AK__TempAlloc__DumpTempAllocsToFile, sub_1405938e0);
                    }
                    *(ptr_u *)&g_1425098b8 = v37;
                    v38 = *(uint64_u *)&g_142471e78;
                    if (v38 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v38 = *(uint64_u *)&g_142471e78;
                        v37 = *(ptr_u *)&g_1425098b8;
                    }
                    v39 = *(ptr_u *)&g_1424f7a50;
                    if (v39 == NULL) {
                        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                        sub_140593970();
                        v39 = *(ptr_u *)&g_1424f7a50;
                    }
                    sub_14033a060(v39, v37, v38);
                    v35 = *(ptr_u *)&g_1425098b8;
                }
                if ((uint64_t)this != 0xffffffffffffffff) {
                    v40 = this;
                } else {
                    v40 = (struct class_141d5df70 *)sub_1403ada40();
                }
                v41 = (struct s_140b857c0_32 *)sub_1403b9410(v35, v40, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                v42 = v2 - 2;
                if (v42 < (int32_t)this->f0x2e0_32) {
                    v43 = this->f0x2d8_64 + (int64_t)v42 * 72;
                    v44 = v41->f0x290_32;
                    v45 = v44 + 1;
                    v41->f0x290_32 = v45;
                    v46 = v41->f0x294_32;
                    if (v45 > v46) {
                        v47 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 8);
                        v41->f0x294_32 = v47;
                        v48 = v41->f0x288_64;
                        if (v48 != 0 || (int32_t)v47 >= 1) {
                            v41->f0x288_64 = sub_140324c10(v48, (uint32_t)(v47 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v41->f0x288_64 + ((int64_t)v44 << 3)) = v43;
                }
                v49 = v2 - 1;
                if (v49 < (int32_t)this->f0x2e0_32) {
                    v50 = this->f0x2d8_64 + (int64_t)v49 * 72;
                    v51 = v41->f0x290_32;
                    v52 = v51 + 1;
                    v41->f0x290_32 = v52;
                    v53 = v41->f0x294_32;
                    if (v52 > v53) {
                        v54 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 8);
                        v41->f0x294_32 = v54;
                        v55 = v41->f0x288_64;
                        if (v55 != 0 || (int32_t)v54 >= 1) {
                            v41->f0x288_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v41->f0x288_64 + ((int64_t)v51 << 3)) = v50;
                }
                if ((int32_t)v2 < (int32_t)this->f0x2e0_32) {
                    v56 = this->f0x2d8_64 + (int64_t)(int32_t)v2 * 72;
                    v57 = v41->f0x290_32;
                    v58 = v57 + 1;
                    v41->f0x290_32 = v58;
                    v59 = v41->f0x294_32;
                    if (v58 > v59) {
                        v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 8);
                        v41->f0x294_32 = v60;
                        v61 = v41->f0x288_64;
                        if (v61 != 0 || (int32_t)v60 >= 1) {
                            v41->f0x288_64 = sub_140324c10(v61, (uint32_t)(v60 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v41->f0x288_64 + ((int64_t)v57 << 3)) = v56;
                }
                v62 = v2 + 1;
                if (v62 < (int32_t)this->f0x2e0_32) {
                    v63 = this->f0x2d8_64 + (int64_t)v62 * 72;
                    v64 = v41->f0x290_32;
                    v65 = v64 + 1;
                    v41->f0x290_32 = v65;
                    v66 = v41->f0x294_32;
                    if (v65 > v66) {
                        v67 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 8);
                        v41->f0x294_32 = v67;
                        v68 = v41->f0x288_64;
                        if (v68 != 0 || (int32_t)v67 >= 1) {
                            v41->f0x288_64 = sub_140324c10(v68, (uint32_t)(v67 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(v41->f0x288_64 + ((int64_t)v64 << 3)) = v63;
                }
                v41->f0x280_64 = (uint64_t)this;
                v69 = sub_140b85650(this->f0x330_32);
                v70 = sub_140b85650(*(uint32_u *)(v41->f0x280_64 + 820));
                v41->f0x224_32 = 1;
                v41->f0x60_32 = (v41->f0x60_32 & 0xfffffffe) | 0x110;
                sub_140591930(v41, (uint32_t)v69, (uint32_t)v70, 2);
                v71 = this->f0x2f0_32;
                v72 = v71 + 1;
                this->f0x2f0_32 = v72;
                v73 = this->f0x2f4_32;
                if (v72 > v73) {
                    v74 = sub_1402d7bd0((uint32_t)v72, (uint32_t)v73, 8);
                    this->f0x2f4_32 = v74;
                    v75 = this->f0x2e8_64;
                    if (v75 != 0 || (int32_t)v74 >= 1) {
                        this->f0x2e8_64 = sub_140324c10(v75, (uint32_t)(v74 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(this->f0x2e8_64 + ((int64_t)v71 << 3)) = v41;
            }
        continue_b77:
            if ((int32_t)((uint32_t)v2 + 2) < (int32_t)this->f0x2e0_32) {
                v1 = v1 + 4;
                v2 = (uint32_t)v2 + 4;
            } else {
                break;
            }
        }
    }
    if ((int32_t)this->f0x2f0_32 < 1) {
        return;
    }
    v76 = 0;
    v77 = 0;
    v78 = 0;
    do {
        v79 = *(ptr_u *)(v76 + this->f0x2e8_64);
        if (v79 == NULL) goto continue_b96;
        v80 = *(ptr_u *)v79->f0x150_64;
        v81 = (void *)sub_14033cb60(v80, 2);
        v82 = v80->f0x58_32 << 2;
        v83 = (struct s_140b857c0_36 *)v79->f0x280_64;
        if ((int32_t)v83->f0x334_32 >= 1) {
            v84 = 0;
            do {
                if ((int32_t)v83->f0x330_32 < 1) goto continue_b93;
                v85 = 0;
                v86 = v81;
                do {
                    v87 = v85 << 2;
                    if ((int32_t)v79->f0x290_32 < 1) {
                        v88 = 0;
                    } else {
                        v89 = 0;
                        v90 = v86;
                        v91 = 0;
                        do {
                            v92 = *(ptr_u *)(v89 + v79->f0x288_64);
                            if (v92 != NULL) {
                                v92 = (struct s_140b857c0_37 *)(uint64_t)*(uint8_t *)((int32_t)(v84 * v79->f0x1f0_32 + (uint32_t)v85) + v92->f0x8_64);
                            }
                            *(uint8_t *)v90 = (uint8_t)(uint64_t)v92;
                            v87 = v87 + 1;
                            v93 = v91 + 1;
                            v89 = v89 + 8;
                            v90 = v90 + 1;
                            v91 = v93;
                        } while (v91 < (int32_t)v79->f0x290_32);
                        if (v93 > 3) goto continue_b92;
                        v88 = v93;
                    }
                    memset(v81 + v87, 0, 4 - v88) /* likely */;
                continue_b92:
                    v94 = (uint32_t)v85 + 1;
                    v83 = (struct s_140b857c0_36 *)v79->f0x280_64;
                    v85 = (uint32_t)v94;
                    v86 = v86 + 4;
                } while (v94 < (int32_t)v83->f0x330_32);
            continue_b93:
                v95 = v84 + 1;
                v81 = v81 + v82;
                v84 = v95;
            } while (v84 < (int32_t)v83->f0x334_32);
            v76 = v78;
        }
        sub_1403488b0(v80);
        VCALL(v79, 82)(v79) /* likely */;
    continue_b96:
        v96 = v77 + 1;
        v76 = v76 + 8;
        v77 = v96;
        v78 = v76;
    } while (v77 < (int32_t)this->f0x2f0_32);
    return;
}
