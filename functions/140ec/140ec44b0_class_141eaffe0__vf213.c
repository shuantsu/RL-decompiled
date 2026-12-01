/* class_141eaffe0::vf213 @ 0x140ec44b0
 * name: class_141eaffe0::vf213 (vtable); C name class_141eaffe0__vf213
 * 2395 bytes, 92 blocks, 535 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec4585 sub_1403747c0
 *   0x140ec4626 sub_14094d1d0
 *   0x140ec4654 sub_140f49350
 *   0x140ec46a8 sub_14038f5c0
 *   0x140ec4714 class_141b5e8a8::class_141b5e8a8
 *   0x140ec4736 sub_1403ad9a0
 *   0x140ec4742 sub_1403ae6f0
 *   0x140ec4755 sub_140f49350
 *   0x140ec4763 sub_14033a060
 *   0x140ec478b sub_140f4a310
 *   0x140ec47df (indirect)
 *   0x140ec47f5 (indirect)
 *   0x140ec4846 sqrt (import)
 *   0x140ec4890 sub_140f47a30
 *   0x140ec4952 sub_14036f8c0
 *   0x140ec4976 sub_14036f8c0
 *   0x140ec49da sqrt (import)
 *   0x140ec49f5 sub_14036f8c0
 *   0x140ec4abc sub_140ebc2c0
 *   0x140ec4b58 sub_14098cc90
 *   0x140ec4b95 sub_140f4a310
 *   0x140ec4bc5 sub_140f47a30
 *   0x140ec4c87 sub_140da70d0
 *   0x140ec4cb1 sub_1402d7bd0
 *   0x140ec4cd3 sub_140324c10
 *   0x140ec4d6b sub_140324c10
 *   0x140ec4d80 memcpy (import)
 *   0x140ec4da2 sub_140324c10
 *   0x140ec4db2 sub_140324820
 * structure: 56 ifs, 0 switches, 8 loops, 13 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b8c778 u"Game"
 *   0x141e86c62 u"Ball_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515d60 g_142515d60 read|write 8
 * class: class_141eaffe0 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141eaffe0 vtable_141eaffe0 [code]
 * interface:
 *   signature: void class_141eaffe0__vf213(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eaffe0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x3b8_32, f0x3bc_32, f0x3c0_32, f0x3c4_32, f0x3c8_32, f0x3e8_32, f0x420_32, f0x4ac_32, f0x4b8_64, f0x4c0_64, f0x510_64, f0x518_32 */

struct s_140ec44b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1512];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec44b0_32) == 1544, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ec44b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140ec44b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec44b0_33) == 1616, "");

struct s_140ec44b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ec44b0_35 * */
    uint8_t _pad_0x58[432];
    uint64_t f0x208_64; /* struct s_14098cc90_0 * */
    uint8_t _pad_0x210[152];
    uint64_t f0x2a8_64; /* struct s_140ec44b0_34 * */
    uint8_t _pad_0x2b0[832];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[644];
    uint32_t f0x880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec44b0_34) == 2180, "");

struct s_140ec44b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec44b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec44b0_35) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ec44b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec44b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec44b0_36) == 136, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

struct s_140da70d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ec44b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec44b0_37) == 16, "");

// 0x140ec44b0 class_141eaffe0__vf213 (2395 bytes)
// likely: that there is no result (heuristic)
void class_141eaffe0__vf213(struct class_141eaffe0 *this)
{
    struct s_140ec44b0_32 *v1, *v25, *v52;
    float v2, v3, v4, v5, v6, v7, v9, v14, v27, v28, v29, v30, v33, v34, v35, v36, v37, v39, v41, v42,
        v43, v46, v47, v48, v49, v51, v53, v54, v55, v56, v59, v62, v63, v64, v65, v66, v67, v68;
    uint128_t v8, v31, v32, v44, v45, v50, v57, v60, v61;
    struct s_140ec44b0_34 *v10;
    struct s_140ec44b0_37 *v11;
    int64_t v12, v72;
    void *v13, *v17, *v21, *v71;
    uint64_t v15, v20, v23, v38, v73, v75, v78, v79, v81, v82, v83, v86, v88;
    struct s_140ec44b0_35 *v16, *v22;
    struct class_141b5e8a8 *v18;
    struct class_141b5e8a8 *v19;
    struct s_140ec44b0_36 *v24, *v40, *v74, *v76;
    uint8_t v26;
    double v58;
    struct s_14098cc90_0 *v69;
    int32_t v70, v84, v85;
    struct s_140da70d0_1 *v77, *v80;
    uint32_t v87;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140ec44b0_32 *)this->f0x288_64;
    v2 = this->f0x3c8_f32 + v1->f0x5f8_f32;
    local_1ac = as_u32(v2);
    v3 = this->f0x3c4_f32 + v1->f0x5f4_f32;
    shadow_3 = as_u32(v3);
    v4 = v1->f0x5f0_f32 + this->f0x3c0_f32;
    local_1b0 = as_u32(v4);
    local_188 = 0x3f800000;
    local_180 = 0;
    sub_1403747c0((void *)v1 + 1504, local_198, &local_188);
    *(uint32_u *)local_e8 = 0;
    v5 = *(float_u *)&local_198[4];
    shadow_2 = as_u32(v5);
    v6 = *(float_u *)local_198;
    shadow_0 = as_u32(v6);
    v7 = v5 * v5 + v6 * v6 + 0.0f;
    if (!(v7 > 1e-8f)) {
        v8 = (uint128_t)as_u32(v3);
    } else {
        v9 = 1.0f / f32_sqrt(v7);
        shadow_0 = as_u32(v6 * v9);
        shadow_2 = as_u32(v5 * v9);
        *(uint128_u *)local_e8 = insert128(0x3f800000, as_u32(v9 * 0.0f), 0, 32);
        v8 = shadow_3;
    }
    local_1a8 = 0;
    *(uint64_u *)local_1a0 = 0;
    v10 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1608);
    if (v10 == NULL) {
        v11 = (void *)this + 1296;
        v12 = 0;
        v13 = NULL;
    } else {
        *(ptr_u *)local_198 = (void *)this + 1296;
        v14 = v4;
        v12 = 0;
        v13 = NULL;
        do {
            v15 = sub_140f49350();
            if (v15 != 0) {
                v16 = (struct s_140ec44b0_35 *)v10->f0x50_64;
                if (v16 == NULL) goto continue_b78;
                while ((uint64_t)v16 != v15) {
                    v16 = (struct s_140ec44b0_35 *)v16->f0x80_64;
                    if (v16 == NULL) goto continue_b78;
                }
            }
            if ((uint64_t)v10 == this->f0x288_64) goto continue_b78;
            v17 = *(ptr_u *)&g_142515d60;
            if (v17 == NULL) {
                v18 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_188 = (uint64_t)v18;
                if (v18 == NULL) {
                    v19 = NULL;
                } else {
                    v19 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v18, 0, 3024, 4, 0, u"Ball_TA", u"TAGame", u"Game", 0x408408400004000, sub_140f17410, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_142515d60 = v19;
                v20 = *(uint64_u *)&g_142471e78;
                if (v20 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v20 = *(uint64_u *)&g_142471e78;
                    v19 = *(ptr_u *)&g_142515d60;
                }
                sub_14033a060(sub_140f49350(), v19, v20);
                v17 = *(ptr_u *)&g_142515d60;
                if (v17 == NULL) {
                    v21 = (void *)v10 + 80;
                    goto L_b18;
                }
            }
            v22 = (struct s_140ec44b0_35 *)v10->f0x50_64;
            if (v22 == NULL) {
                v21 = (void *)v10 + 80;
            } else {
                while (v22 != v17) {
                    v22 = (struct s_140ec44b0_35 *)v22->f0x80_64;
                    if (v22 == NULL) {
                        v21 = (void *)v10 + 80;
                        goto L_b19;
                    }
                }
                v21 = (void *)v10 + 80;
            L_b18:
                if ((v10->f0x880_32 & 0x100) != 0) goto continue_b78;
            }
        L_b19:
            v23 = sub_140f4a310();
            if (v23 != 0) {
                v24 = *(ptr_u *)v21;
                if (v24 == NULL) goto L_b30;
                while ((uint64_t)v24 != v23) {
                    v24 = (struct s_140ec44b0_36 *)v24->f0x80_64;
                    if (v24 == NULL) goto L_b30;
                }
            }
            v25 = (struct s_140ec44b0_32 *)this->f0x288_64;
            v26 = (uint8_t)VCALL(v25, 84)(v25) /* likely */;
            if ((uint8_t)VCALL(v10, 84)(v10) /* likely */ == v26) goto continue_b78;
        L_b30:
            v27 = v10->f0x5f8_f32 - v2;
            v28 = v10->f0x5f4_f32 - as_f32((uint32_t)v8);
            v29 = v10->f0x5f0_f32 - v14;
            v30 = v28 * v28;
            v31 = v_fconvert32to64x2((uint64_t)as_u32(v29 * v29 + v30));
            if (0.0 > as_f64((uint64_t)v31)) {
                v32 = sqrt(v31, v30) /* likely */;
            } else {
                v32 = v_fsqrt64x2(v31);
            }
            v33 = (float)as_f64((uint64_t)v32);
            if (v27 > 0.0f) {
                v34 = this->f0x3b8_f32;
                if (v34 > v27) {
                    v35 = this->f0x3bc_f32;
                    if (v35 > v33) {
                        v36 = v27 / v34;
                        v37 = v33 / v35;
                        v38 = sub_140f47a30();
                        if (v38 == 0) {
                            v39 = as_f32(this->f0x4ac_32);
                        } else {
                            v40 = *(ptr_u *)v21;
                            if (v40 == NULL) {
                                v39 = 1.0f;
                            } else {
                                while ((uint64_t)v40 != v38) {
                                    v40 = (struct s_140ec44b0_36 *)v40->f0x80_64;
                                    if (v40 == NULL) {
                                        v39 = 1.0f;
                                        goto L_b42;
                                    }
                                }
                                v39 = as_f32(this->f0x4ac_32);
                            }
                        }
                    L_b42:
                        v41 = as_f32((uint32_t)v8) - v10->f0x5f4_f32;
                        v42 = v14 - v10->f0x5f0_f32;
                        v43 = v41 * v41 + v42 * v42 + 0.0f;
                        if (!(v43 > 1e-8f)) {
                            v44 = 0;
                            v45 = insert128(v8, as_u32(v41), 0, 32);
                            v46 = v42;
                        } else {
                            v47 = 1.0f / f32_sqrt(v43);
                            v44 = (uint128_t)as_u32(v47 * 0.0f);
                            v45 = (uint128_t)as_u32(v47 * v41);
                            v46 = v42 * v47;
                        }
                        v48 = as_f32((uint32_t)v44) * 0.0f;
                        v49 = this->f0x3e8_f32;
                        local_1b8 = 0;
                        v50 = sub_14036f8c0((void *)this + 1008, v37, &local_1b8, 0);
                        local_1b8 = 0;
                        local_1b4 = (uint32_t)sub_14036f8c0((void *)this + 976, v36, &local_1b8, 0);
                        v51 = v39 * 0.0f;
                        local_1b8 = 0;
                        v52 = (struct s_140ec44b0_32 *)this->f0x288_64;
                        v53 = v52->f0x604_f32;
                        v54 = v52->f0x5fc_f32;
                        v55 = v52->f0x600_f32;
                        v56 = v55 * v55 + v54 * v54 + v53 * v53;
                        v57 = v_fconvert32to64x2((uint64_t)as_u32(v56));
                        if (0.0 > as_f64((uint64_t)v57)) {
                            v58 = as_f64((uint64_t)sqrt(v57, v57, v56, 0) /* likely */);
                        } else {
                            v58 = as_f64((uint64_t)v_fsqrt64x2(v57));
                        }
                        v59 = as_f32((uint32_t)sub_14036f8c0((void *)this + 1032, (float)v58, &local_1b8, 0));
                        v60 = insert128(v45, as_u32((as_f32((uint32_t)v45) - v48) * v49 + v51 + v46 * as_f32((uint32_t)v50) + as_f32(shadow_0) * v59), 0, 32);
                        v61 = insert128(v44, as_u32((v48 - v46) * v49 + v51 + as_f32((uint32_t)v45) * as_f32((uint32_t)v50) + as_f32(shadow_2) * v59), 0, 32);
                        v62 = (v46 * 0.0f - as_f32((uint32_t)v45) * 0.0f) * v49 + as_f32(local_1b4) * v39 + as_f32((uint32_t)v44) * as_f32((uint32_t)v50) + v59 * *(float_u *)local_e8;
                        local_170 = 0;
                        local_168 = 0;
                        local_148 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
                        local_140 = as_u32(v62);
                        sub_140ebc2c0(v10, &local_148, 2);
                        local_168 = 0;
                        v63 = this->f0x420_f32;
                        v64 = as_f32(as_u32(v63) ^ 0x80000000);
                        v65 = v63 - v64;
                        v66 = v65 * v36 + v64;
                        v67 = v65 * v37 + v64;
                        local_160 = 0;
                        local_158 = 0;
                        v68 = as_f32((uint32_t)((uint128_t)as_u32(v66) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        if (0.0001f > v68) {
                            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v67) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                if (0.0001f > v68) goto L_b52;
                            }
                        }
                        v69 = (struct s_14098cc90_0 *)v10->f0x208_64;
                        if (v69 != NULL) {
                            local_178 = 0;
                            local_138 = ((uint64_t)as_u32(v67) << 32) | as_u32(v66);
                            local_130 = as_u32(v66);
                            sub_14098cc90(v69, &local_138, 0, 2);
                        }
                    L_b52:
                        local_158 = 0;
                        v70 = this->f0x518_32;
                        if (v70 >= 1) {
                            v71 = (void *)this->f0x510_64;
                            v72 = 0;
                            do {
                                if (*(uint64_u *)v71 == (uint64_t)v10) goto L_b72;
                                v72 = v72 + 1;
                                v71 = v71 + 8;
                            } while (v72 < v70);
                        }
                        v73 = sub_140f4a310();
                        if (v73 != 0) {
                            v74 = *(ptr_u *)v21;
                            while (v74 != NULL) {
                                if ((uint64_t)v74 == v73) goto L_140ec4c40;
                                v74 = (struct s_140ec44b0_36 *)v74->f0x80_64;
                            }
                            v75 = sub_140f47a30();
                            if (v75 != 0) {
                                v76 = *(ptr_u *)v21;
                                if (v76 == NULL) goto L_b72;
                                while ((uint64_t)v76 != v75) {
                                    v76 = (struct s_140ec44b0_36 *)v76->f0x80_64;
                                    if (v76 == NULL) goto L_b72;
                                }
                            }
                            if (*(uint32_u *)&g_1423b8e30 != 0) goto L_b72;
                            local_128 = *(uint64_u *)&g_1423e7920;
                            local_120 = *(uint32_u *)&g_1423e7928;
                            local_118 = *(uint64_u *)&g_1423e7980;
                            local_110 = *(uint32_u *)&g_1423e7988;
                            v77 = (struct s_140da70d0_1 *)this->f0x4b8_64;
                            v78 = (uint64_t)&local_118;
                            v79 = (uint64_t)&local_128;
                            sub_140da70d0(v10, v77, v78, v79);
                            goto L_b72;
                        }
                    L_140ec4c40:
                        if (*(uint32_u *)&g_1423b8e30 == 0) {
                            local_108 = *(uint64_u *)&g_1423e7920;
                            local_100 = *(uint32_u *)&g_1423e7928;
                            local_f8 = *(uint64_u *)&g_1423e7980;
                            local_f0 = *(uint32_u *)&g_1423e7988;
                            v80 = (struct s_140da70d0_1 *)this->f0x4c0_64;
                            v81 = (uint64_t)&local_f8;
                            v82 = (uint64_t)&local_108;
                            sub_140da70d0(v10, v80, v81, v82);
                        }
                    L_b72:
                        v83 = (int32_t)v12;
                        v84 = (uint32_t)v12 + 1;
                        *(uint32_u *)local_1a0 = v84;
                        v85 = *(uint32_u *)&local_1a0[4];
                        if (v84 <= v85) {
                            *(ptr_u *)(v13 + (v83 << 3)) = v10;
                            v2 = as_f32(local_1ac);
                            v14 = as_f32(local_1b0);
                            v12 = (uint32_t)v84;
                        } else {
                            v86 = sub_1402d7bd0((uint32_t)v84, (uint32_t)v85, 8);
                            *(uint32_u *)&local_1a0[4] = v86;
                            if (v13 != NULL || (int32_t)v86 >= 1) {
                                v13 = (void *)sub_140324c10(v13, (uint32_t)(v86 << 3), 8) /* likely */;
                                local_1a8 = (uint64_t)v13;
                                *(ptr_u *)(v13 + (v83 << 3)) = v10;
                                v2 = as_f32(local_1ac);
                                v14 = as_f32(local_1b0);
                                v12 = (uint32_t)v84;
                            } else {
                                *(ptr_u *)(v13 + (v83 << 3)) = v10;
                                v2 = as_f32(local_1ac);
                                v14 = as_f32(local_1b0);
                                v12 = (uint32_t)v84;
                            }
                        }
                    }
                }
            }
        continue_b78:
            v10 = (struct s_140ec44b0_34 *)v10->f0x2a8_64;
            v8 = shadow_3;
        } while (v10 != NULL);
        v11 = *(ptr_u *)local_198;
    }
    if ((void *)v11 != &local_1a8) {
        v11->f0x8_32 = 0;
        v87 = v11->f0xc_32;
        if ((int32_t)v12 < 1) {
            if (v87 != 0) {
                v11->f0xc_32 = 0;
                v88 = v11->f0x0_64;
                if (v88 != 0) {
                    v11->f0x0_64 = sub_140324c10(v88, 0, 8) /* likely */;
                }
            }
        } else {
            if (v87 != (uint32_t)v12) {
                v11->f0xc_32 = v12;
                v11->f0x0_64 = sub_140324c10(v11->f0x0_64, (uint32_t)(v12 << 3), 8) /* likely */;
            }
            memcpy(v11->f0x0_64, v13, (int64_t)(int32_t)v12 << 3) /* likely */;
            v11->f0x8_32 = v12;
        }
    }
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
