/* class_141ba7550::vf8 @ 0x14049bdb0
 * name: class_141ba7550::vf8 (vtable); C name class_141ba7550__vf8
 * 3639 bytes, 170 blocks, 916 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1db0
 * calls:
 *   0x14049bdf2 sub_1405c1700
 *   0x14049be28 sub_14032b190
 *   0x14049bed3 sub_1402d86e0
 *   0x14049bee2 sub_14048f690
 *   0x14049bf21 sub_14032b190
 *   0x14049bfdb sub_14048f370
 *   0x14049c056 sub_14038f5c0
 *   0x14049c0c6 class_141b5e8a8::class_141b5e8a8
 *   0x14049c0ed sub_1403ad9a0
 *   0x14049c0f9 sub_1403ae6f0
 *   0x14049c11b sub_1403ad9a0
 *   0x14049c127 sub_1403ae6f0
 *   0x14049c139 sub_14033a060
 *   0x14049c150 sub_1403ada40
 *   0x14049c17e sub_1403b9410
 *   0x14049c1a5 sub_1402d86e0
 *   0x14049c1b4 sub_14048f690
 *   0x14049c1d8 sub_14032b190
 *   0x14049c29b sub_14048f370
 *   0x14049c351 sub_1402d7bd0
 *   0x14049c37c sub_140324c10
 *   0x14049c3ed sub_140498850
 *   0x14049c400 sub_140492990
 *   0x14049c56a sub_1405b61e0
 *   0x14049c576 sub_1405ba710
 *   0x14049c649 sub_14048e430
 *   0x14049c65f sub_140492b60
 *   0x14049c678 sub_140324820
 *   0x14049c68b sub_1402d3ad0
 *   0x14049c6ad sub_140324820
 *   0x14049c6d5 sub_140324c10
 *   0x14049c6fa sub_1402dae00
 *   0x14049c709 sub_140324820
 *   0x14049c723 sub_140324820
 *   0x14049c734 sub_140492d60
 *   0x14049c84c sub_14036e700
 *   0x14049c956 sub_1402d86e0
 *   0x14049c9e4 sub_14049d050
 *   0x14049ca2e sub_1402d86e0
 *   0x14049caa7 sub_1402d7bd0
 *   0x14049cad0 sub_140324c10
 *   0x14049cb10 sub_1402d86e0
 *   0x14049cbac sub_14049d050
 *   0x14049cbbc __security_check_cookie
 * structure: 86 ifs, 0 switches, 14 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ba0692 u"InstancedFoliageSettings"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f4ba0 g_1424f4ba0 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141ba7550 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141ba7550__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba7550; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x290_32, f0x2c0_64, f0x2c8_32, f0x2cc_32 */

struct s_14049bdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_32) == 508, "");

struct s_14049bdb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_33) == 28, "");

struct s_14049bdb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_34) == 400, "");

struct s_14049bdb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_35) == 28, "");

struct s_14049bdb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_36) == 76, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14049bdb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_37) == 200, "");

struct s_14049bdb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_38) == 28, "");

struct s_14049bdb0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_39) == 76, "");

struct s_140492990_0; /* likely: accessed elsewhere (types.h) */

struct s_14049bdb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14049bdb0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_40) == 72, "");

struct s_14049bdb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_41) == 124, "");

struct s_14049bdb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14049bdb0_43 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_42) == 184, "");

struct s_14049bdb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14049bdb0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_43) == 136, "");

struct s_14049bdb0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_44) == 12, "");

struct s_14049bdb0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_45) == 400, "");

struct s_14049bdb0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_46) == 400, "");

struct s_14049bdb0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_47) == 876, "");

struct s_14049bdb0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_48) == 76, "");

struct s_14049bdb0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_49) == 28, "");

struct s_14049bdb0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049bdb0_50) == 76, "");

// 0x14049bdb0 class_141ba7550__vf8 (3639 bytes)
// likely: that there is no result (heuristic)
void class_141ba7550__vf8(struct class_141ba7550 *this)
{
    struct s_14049bdb0_32 *v1, *v15, *v108;
    int32_t v2, v6, v11, v12, v14, v17, v34, v38, v40, v45, v52, v63, v81, v82, v84, v88, v93, v95, v100,
        v101, v103, v107, v111, v116, v124, v128, v132, v134, v136, v140, v142, v143, v144, v147, v150,
        v152;
    uint64_t v3, v5, v8, v10, v13, v18, v19, v30, v32, v37, v39, v41, v42, v44, v46, v60, v75, v76, v77,
        v78, v79, v85, v92, v94, v96, v97, v98, v104, v106, v110, v113, v114, v115, v120, v122, v127,
        v129, v137, v139, v145, v146;
    void *v4, *v7, *v9, *v23, *v24, *v29, *v31, *v43, *v47, *v62, *v68, *v74, *v87, *v89, *v99, *v102,
        *v105, *v109, *v112, *v119, *v121, *v135, *v138, *v141;
    uint32_t v16, v28, v33, v35, v36, v53, v54, v55, v56, v57, v58, v59, v61, v65, v66, v70, v83, v86,
        v90, v91, v118, v123, v125, v126, v131, v133, v149, v151;
    struct s_1403b9410_0 *v20;
    struct class_141b5e8a8 *v21;
    struct class_141b5e8a8 *v22;
    struct class_141ba7550 *v25;
    struct s_14049bdb0_37 *v26;
    struct s_14049bdb0_36 *v27;
    float v48, v50, v71, v72, v73;
    uint8_t v49;
    struct s_14049bdb0_40 *v51;
    struct s_14049bdb0_41 *v64;
    struct s_14049bdb0_42 *v67;
    struct s_14049bdb0_43 *v69;
    struct s_14049bdb0_44 *v80;
    struct s_14049bdb0_39 *v117;
    struct s_14049bdb0_48 *v130;
    struct s_14049bdb0_50 *v148;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_168;
    uint8_t local_164[4];
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[12];
    uint32_t local_134;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[16];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b4;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[64];
    uint64_t local_58;
    uint32_t local_50;

    local_160 = (uint64_t)this;
    sub_1405c1700((struct class_141b7eaa0 *)this);
    v1 = (struct s_14049bdb0_32 *)this->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 829) {
        sub_14032b190(&local_1b8, (void *)this + 616, 0, 0);
        for (;;) {
            v2 = local_19c;
            if (v2 < 0 || v2 >= *(int32_u *)(local_1a8 + 24)) break;
            v3 = (int64_t)v2 * 176 + *(uint64_u *)local_1b8;
            v4 = (void *)(v3 + 16);
            if (*(int32_u *)v4 < 1) goto continue_14049bec5;
            v5 = 0;
            v6 = 0;
            do {
                v7 = (void *)(v3 + 8);
                v8 = v5 + *(uint64_u *)v7;
                v9 = (void *)(v8 + 48);
                if (*(int32_u *)v9 < 1) goto continue_14049bea6;
                v10 = 0;
                v11 = 0;
                do {
                    *(uint32_u *)(*(uint64_u *)(v3 + 24) + (int64_t)*(int32_u *)(*(uint64_u *)(v8 + 40) + v10) * 72 + 64) = v6;
                    v12 = v11 + 1;
                    v10 = v10 + 4;
                    v11 = v12;
                } while (v11 < *(int32_u *)v9);
            continue_14049bea6:
                v13 = *(uint64_u *)(v5 + *(uint64_u *)v7) + 396;
                *(uint32_u *)v13 = *(uint32_u *)v13 & 0xffffefff;
                v14 = v6 + 1;
                v5 = v5 + 56;
                v6 = v14;
            } while (v6 < *(int32_u *)v4);
        continue_14049bec5:
            local_1a0 = local_1a0 & ~local_1ac;
            sub_1402d86e0(&local_1b0);
        }
        sub_14048f690(&local_1b8);
    }
    v15 = (struct s_14049bdb0_32 *)this->f0x28_64;
    if (v15 != NULL && (int32_t)v15->f0x1f8_32 <= 832) {
        sub_14032b190(&local_1b8, (void *)this + 616, 0, 0);
        v16 = 0;
        for (;;) {
            v17 = local_19c;
            if (v17 < 0 || v17 >= *(int32_u *)(local_1a8 + 24)) break;
            v18 = (int64_t)v17 * 176;
            v19 = v18 + *(uint64_u *)local_1b8;
            if (*(uint64_u *)v19 != 0) {
                local_1c0 = 0;
                v20 = *(ptr_u *)&g_1424f4ba0;
                if (v20 == NULL) {
                    v21 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_178 = (uint64_t)v21;
                    if (v21 == NULL) {
                        v22 = NULL;
                    } else {
                        v22 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v21, 0, 200, 0, 0, u"InstancedFoliageSettings", u"Engine", u"Engine", 0x408408400004000, class_141ba7be8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424f4ba0 = v22;
                    v23 = *(ptr_u *)&g_142471e78;
                    if (v23 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v23 = *(ptr_u *)&g_142471e78;
                        v22 = *(ptr_u *)&g_1424f4ba0;
                    }
                    if (v23 != NULL) {
                        v24 = v23;
                    } else {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v24 = *(ptr_u *)&g_142471e78;
                    }
                    sub_14033a060(v24, v22, v23);
                    v20 = *(ptr_u *)&g_1424f4ba0;
                }
                if ((uint64_t)this != 0xffffffffffffffff) {
                    v25 = this;
                } else {
                    v25 = (struct class_141ba7550 *)sub_1403ada40();
                }
                v26 = (struct s_14049bdb0_37 *)sub_1403b9410(v20, v25, local_1c0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                *(ptr_u *)(v19 + 160) = v26;
                v26->f0xc4_32 = v16;
                v16 = v16 + 1;
            } else {
                v27 = (struct s_14049bdb0_36 *)local_190;
                v28 = v27->f0x48_32;
                if (v28 != 0) {
                    v29 = (void *)v27->f0x0_64;
                    v30 = v27->f0x40_64;
                    v31 = v29 + v18;
                    v32 = ((v30 == 0 ? (uint64_t)v27 + 56 : 0) | v30) + (((int32_t)(v28 - 1) & (int64_t)*(int32_u *)(v31 + 172)) << 2);
                    v33 = *(uint32_u *)v32;
                    if (v33 != -1) {
                        v34 = v33;
                        for (;;) {
                            if (v34 == v17) break;
                            v32 = (int64_t)v34 * 176 + 168 + (uint64_t)v29;
                            v35 = *(uint32_u *)v32;
                            if (v35 == -1) goto L_b25;
                            v34 = v35;
                        }
                        *(uint32_u *)v32 = *(uint32_u *)(v31 + 168);
                    }
                }
            L_b25:
                sub_14048f370(v27->f0x0_64 + 8 + v18);
                if ((int32_t)v27->f0x34_32 < 1) {
                    v36 = 0xffffffff;
                } else {
                    v36 = v27->f0x30_32;
                }
                *(uint32_u *)(v18 + v27->f0x0_64) = v36;
                v27->f0x30_32 = v17;
                v27->f0x34_32 = v27->f0x34_32 + 1;
                v37 = v27->f0x20_64;
                if (v17 > -1) {
                    v38 = v17;
                } else {
                    v38 = v17 + 31;
                }
                v39 = ((v37 == 0 ? (uint64_t)v27 + 16 : 0) | v37) + ((int64_t)(v38 >> 5) << 2);
                *(uint32_u *)v39 = *(uint32_u *)v39 & ~shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
                *(uint32_u *)local_180 = 1;
            }
            local_1a0 = local_1a0 & ~local_1ac;
            sub_1402d86e0(&local_1b0);
        }
        sub_14048f690(&local_1b8);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_14032b190(&local_1b8, (void *)this + 616, 0, 0);
        for (;;) {
            v40 = local_19c;
            if (v40 < 0) break;
            if (v40 >= *(int32_u *)(local_1a8 + 24)) break;
            v41 = (int64_t)v40 * 176;
            v42 = v41 + *(uint64_u *)local_1b8;
            if (*(uint64_u *)v42 != 0) {
                local_1c8 = 0;
                v43 = (void *)(v42 + 32);
                if (*(int32_u *)v43 >= 1) {
                    local_1c0 = 0;
                    v44 = 0;
                    v45 = 0;
                    do {
                        v46 = *(uint64_u *)(v42 + 24) + v44;
                        if (*(uint32_u *)(v46 + 64) != -1) {
                            v47 = *(ptr_u *)(v42 + 40);
                            local_170 = v45;
                            v48 = *(float_u *)(v46 + 4);
                            v49 = (uint8_t)*(uint32_u *)v47 & 0x1f;
                            v50 = *(float_u *)v46;
                            local_178 = ((uint64_t)ashr32((uint32_t)((int32_t)f32_to_i32_nearest(v50 + v50 - 0.5f) >> 1), v49) << 32) | ashr32((uint32_t)((int32_t)f32_to_i32_nearest(v48 + v48 - 0.5f) >> 1), v49);
                            sub_140492990(sub_140498850(v47 + 8, &local_178), local_164, &local_170, 0);
                            v51 = *(ptr_u *)(v46 + 56);
                            v52 = *(uint32_u *)(v42 + 120);
                            if (v52 != 0) {
                                v53 = (0x9e3779b9 - (uint32_t)(uint64_t)v51) ^ ((uint32_t)(uint64_t)v51 << 8);
                                v54 = -(uint32_t)(v53 + (uint64_t)v51) ^ (v53 >> 13);
                                v55 = ((uint32_t)(uint64_t)v51 - v54 - v53) ^ (v54 >> 12);
                                v56 = (v53 - v55 - v54) ^ (v55 << 16);
                                v57 = (v54 - v56 - v55) ^ (v56 >> 5);
                                v58 = (v55 - v57 - v56) ^ (v57 >> 3);
                                v59 = (v58 << 10) ^ (v56 - v58 - v57);
                                v60 = *(uint64_u *)(v42 + 112);
                                v61 = *(uint32_u *)(((v60 == 0 ? v42 + 104 : 0) | v60) + ((((int32_t)(v57 - v59 - v58) ^ ((uint64_t)v59 >> 15)) & ((int64_t)v52 - 1)) << 2));
                                if (v61 != -1) {
                                    v62 = *(ptr_u *)(v42 + 48);
                                    v63 = v61;
                                    for (;;) {
                                        v64 = v62 + (int64_t)v63 * 136;
                                        if (*(uint64_u *)v64 == (uint64_t)v51) break;
                                        v65 = *(uint32_u *)((void *)v64 + 128);
                                        if (v65 == -1) goto L_b77;
                                        v63 = v65;
                                    }
                                    if (v64 != NULL) goto L_b99;
                                }
                            }
                        L_b77:
                            local_148 = 0;
                            *(uint64_u *)local_140 = 0;
                            *(uint32_u *)&local_140[8] = 0;
                            local_134 = 0;
                            *(uint64_u *)local_130 = 0;
                            local_128 = 0;
                            local_178 = (uint64_t)&local_120;
                            local_120 = 0;
                            *(uint64_u *)local_118 = 0;
                            local_100 = 0;
                            *(uint64_u *)local_f8 = 0;
                            local_f0 = 0;
                            local_e0 = 0;
                            local_d8 = 0;
                            if (v51 == NULL) {
                                v66 = 0;
                            } else {
                                v67 = (struct s_14049bdb0_42 *)v51->f0x40_64;
                                if (v67 == NULL) {
                                    v66 = 0;
                                } else {
                                    v68 = *(ptr_u *)&g_1424f7ea8;
                                    if (v68 != NULL) {
                                        v66 = 0;
                                    } else {
                                        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                                        sub_1405ba710();
                                        v68 = *(ptr_u *)&g_1424f7ea8;
                                        if (v68 == NULL) goto L_b85;
                                        v66 = local_134;
                                    }
                                    v69 = (struct s_14049bdb0_43 *)v67->f0x50_64;
                                    if (v69 == NULL) goto L_b86;
                                    while (v69 != v68) {
                                        v69 = (struct s_14049bdb0_43 *)v69->f0x80_64;
                                        if (v69 == NULL) goto L_b86;
                                    }
                                L_b85:
                                    local_148 = v67->f0x90_64;
                                    *(uint32_u *)local_140 = v67->f0x98_32;
                                    *(uint64_u *)&local_140[4] = v67->f0x9c_64;
                                    v70 = v67->f0xa4_32;
                                    local_134 = v70;
                                    v71 = v67->f0xa8_f32;
                                    v72 = v71 * v67->f0xb4_f32;
                                    v73 = v71 * v67->f0xb0_f32;
                                    *(float_u *)local_130 = v71 * v67->f0xac_f32;
                                    *(float_u *)&local_130[4] = v73;
                                    local_128 = as_u32(v72);
                                    v66 = v70;
                                }
                            }
                        L_b86:
                            local_c8 = (uint64_t)v51;
                            local_c0 = local_148;
                            local_b8 = *(uint32_u *)local_140;
                            local_b4 = *(uint64_u *)&local_140[4];
                            local_ac = v66;
                            local_a8 = *(uint64_u *)local_130;
                            local_a0 = local_128;
                            sub_14048e430(local_98, &local_120);
                            v74 = (void *)(v42 + 48);
                            sub_140492b60(v74, &local_168, &local_c8, 0);
                            local_50 = 0;
                            v75 = local_58;
                            if (v75 != 0) {
                                sub_140324820(v75) /* likely */;
                                local_58 = 0;
                            }
                            sub_1402d3ad0(local_98);
                            v64 = (struct s_14049bdb0_41 *)((int64_t)(int32_t)local_168 * 136 + *(uint64_u *)v74);
                            local_d8 = 0;
                            v76 = local_e0;
                            if (v76 != 0) {
                                sub_140324820(v76) /* likely */;
                                local_e0 = 0;
                            }
                            *(uint32_u *)local_118 = 0;
                            if (*(uint32_u *)&local_118[4] != 0) {
                                *(uint32_u *)&local_118[4] = 0;
                                v77 = local_120;
                                if (v77 != 0) {
                                    local_120 = sub_140324c10(v77, 0, 8) /* likely */;
                                }
                            }
                            local_f0 = 0;
                            *(uint32_u *)local_f8 = 0;
                            if (*(uint32_u *)&local_f8[4] != 0) {
                                *(uint32_u *)&local_f8[4] = 0;
                                sub_1402dae00(local_110, 0);
                            }
                            v78 = local_100;
                            if (v78 != 0) {
                                sub_140324820(v78) /* likely */;
                                local_100 = 0;
                            }
                            *(uint64_u *)local_118 = 0;
                            v79 = local_120;
                            if (v79 != 0) {
                                sub_140324820(v79) /* likely */;
                                local_120 = 0;
                            }
                        L_b99:
                            sub_140492d60((void *)v64 + 48, &local_158);
                            v80 = (struct s_14049bdb0_44 *)local_150;
                            if (v80 != NULL) {
                                v80->f0x0_32 = local_1c8;
                                v80->f0x4_32 = 0xffffffff;
                            }
                            v81 = local_158;
                            v82 = v80->f0x0_32;
                            if (v64->f0x38_32 - v64->f0x64_32 == 1) {
                                v83 = v81;
                            } else {
                                v84 = v64->f0x78_32;
                                if (v84 == 0) {
                                    v83 = v81;
                                } else {
                                    v85 = v64->f0x70_64;
                                    v86 = *(uint32_u *)(((v85 == 0 ? (uint64_t)v64 + 104 : 0) | v85) + ((((int64_t)v84 - 1) & v82) << 2));
                                    if (v86 == -1) {
                                        v83 = v81;
                                    } else {
                                        v87 = (void *)v64->f0x30_64;
                                        v88 = v86;
                                        for (;;) {
                                            v89 = v87 + (int64_t)v88 * 12;
                                            if (*(uint32_u *)v89 == (uint32_t)v82) break;
                                            v90 = *(uint32_u *)(v89 + 4);
                                            if (v90 == -1) {
                                                v83 = v81;
                                                goto L_b117;
                                            }
                                            v88 = v90;
                                        }
                                        if (v88 == -1) {
                                            v83 = v81;
                                        } else {
                                            *(uint32_u *)v89 = v82;
                                            if ((int32_t)v64->f0x64_32 < 1) {
                                                v91 = 0xffffffff;
                                            } else {
                                                v91 = v64->f0x60_32;
                                            }
                                            *(uint32_u *)(v64->f0x30_64 + (int64_t)v81 * 12) = v91;
                                            v64->f0x60_32 = v81;
                                            v64->f0x64_32 = v64->f0x64_32 + 1;
                                            v92 = v64->f0x50_64;
                                            if (v81 > -1) {
                                                v93 = v81;
                                            } else {
                                                v93 = v81 + 31;
                                            }
                                            v94 = ((v92 == 0 ? (uint64_t)v64 + 64 : 0) | v92) + ((int64_t)(v93 >> 5) << 2);
                                            *(uint32_u *)v94 = *(uint32_u *)v94 & ~shl32(1, (uint8_t)((uint32_t)v81 & 0x1f));
                                            v83 = v88;
                                        }
                                        if (v88 != -1) {
                                            v44 = local_1c0;
                                            goto continue_b121;
                                        }
                                    }
                                }
                            }
                        L_b117:
                            if ((uint32_t)sub_14036e700((void *)v64 + 48, v64->f0x38_32 - v64->f0x64_32, 0) == 0) {
                                v95 = (v64->f0x78_32 - 1) & v82;
                                v80->f0x8_32 = v95;
                                v96 = (uint64_t)v64 + 104;
                                v97 = v64->f0x70_64;
                                v80->f0x4_32 = *(uint32_u *)(((v97 == 0 ? v96 : 0) | v97) + ((((int64_t)(int32_t)v64->f0x78_32 - 1) & v95) << 2));
                                v98 = v64->f0x70_64;
                                *(uint32_u *)(((v98 == 0 ? v96 : 0) | v98) + ((((int64_t)(int32_t)v64->f0x78_32 - 1) & v95) << 2)) = v83;
                            }
                            v44 = local_1c0;
                        } else {
                            v99 = (void *)(v42 + 136);
                            v100 = *(uint32_u *)v99;
                            v101 = v100 + 1;
                            *(uint32_u *)v99 = v101;
                            v102 = (void *)(v42 + 140);
                            v103 = *(uint32_u *)v102;
                            if (v101 > v103) {
                                v104 = sub_1402d7bd0((uint32_t)v101, (uint32_t)v103, 4);
                                *(uint32_u *)v102 = v104;
                                v105 = (void *)(v42 + 128);
                                v106 = *(uint64_u *)v105;
                                if (v106 != 0 || (int32_t)v104 >= 1) {
                                    *(uint64_u *)v105 = sub_140324c10(v106, (uint32_t)(v104 << 2), 8) /* likely */;
                                }
                            }
                            *(uint32_u *)(*(uint64_u *)(v42 + 128) + ((int64_t)v100 << 2)) = local_1c8;
                            *(uint64_u *)(v46 + 56) = 0;
                        }
                    continue_b121:
                        v107 = local_1c8 + 1;
                        local_1c8 = v107;
                        v44 = v44 + 72;
                        local_1c0 = v44;
                        v45 = v107;
                    } while (v45 < *(int32_u *)v43);
                    this = (struct class_141ba7550 *)local_160;
                }
                v108 = (struct s_14049bdb0_32 *)this->f0x28_64;
                if (v108 == NULL || (int32_t)v108->f0x1f8_32 > 846) goto continue_b128;
                v109 = (void *)(v42 + 16);
                if (*(int32_u *)v109 < 1) goto continue_b128;
                v110 = 0;
                v111 = 0;
                do {
                    v112 = (void *)(v42 + 8);
                    v113 = *(uint64_u *)(*(uint64_u *)v112 + v110) + 396;
                    *(uint32_u *)v113 = *(uint32_u *)v113 | 0x1000;
                    v114 = *(uint64_u *)(*(uint64_u *)v112 + v110) + 396;
                    *(uint32_u *)v114 = *(uint32_u *)v114 | 0x40000;
                    v115 = *(uint64_u *)(*(uint64_u *)v112 + v110) + 872;
                    *(uint32_u *)v115 = *(uint32_u *)v115 | 1;
                    v116 = v111 + 1;
                    v110 = v110 + 56;
                    v111 = v116;
                } while (v111 < *(int32_u *)v109);
            } else {
                v117 = (struct s_14049bdb0_39 *)local_190;
                v118 = v117->f0x48_32;
                if (v118 != 0) {
                    v119 = (void *)v117->f0x0_64;
                    v120 = v117->f0x40_64;
                    v121 = v119 + v41;
                    v122 = ((v120 == 0 ? (uint64_t)v117 + 56 : 0) | v120) + ((*(int32_u *)(v121 + 172) & (int64_t)(int32_t)(v118 - 1)) << 2);
                    v123 = *(uint32_u *)v122;
                    if (v123 != -1) {
                        v124 = v123;
                        for (;;) {
                            if (v124 == v40) break;
                            v122 = (int64_t)v124 * 176 + 168 + (uint64_t)v119;
                            v125 = *(uint32_u *)v122;
                            if (v125 == -1) goto L_b56;
                            v124 = v125;
                        }
                        *(uint32_u *)v122 = *(uint32_u *)(v121 + 168);
                    }
                }
            L_b56:
                sub_14048f370(v117->f0x0_64 + 8 + v41);
                if ((int32_t)v117->f0x34_32 < 1) {
                    v126 = 0xffffffff;
                } else {
                    v126 = v117->f0x30_32;
                }
                *(uint32_u *)(v41 + v117->f0x0_64) = v126;
                v117->f0x30_32 = v40;
                v117->f0x34_32 = v117->f0x34_32 + 1;
                v127 = v117->f0x20_64;
                if (v40 > -1) {
                    v128 = v40;
                } else {
                    v128 = v40 + 31;
                }
                v129 = ((v127 == 0 ? (uint64_t)v117 + 16 : 0) | v127) + ((int64_t)(v128 >> 5) << 2);
                *(uint32_u *)v129 = *(uint32_u *)v129 & ~shl32(1, (uint8_t)((uint32_t)v40 & 0x1f));
                *(uint32_u *)local_180 = 1;
            }
        continue_b128:
            local_1a0 = local_1a0 & ~local_1ac;
            sub_1402d86e0(&local_1b0);
        }
        if (*(uint32_u *)local_180 != 0 && *(uint32_u *)&local_180[4] != 0) {
            v130 = (struct s_14049bdb0_48 *)local_188;
            v131 = v130->f0x8_32 - v130->f0x34_32;
            if (v131 < 4) {
                v132 = 1;
            } else {
                v133 = v131 >> 1;
                v132 = (uint32_t)1 << ((uint8_t)((32 - clz32(v133 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v133 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v131 >= 1) {
                v134 = v130->f0x48_32;
                if (v134 != 0) {
                    if (v134 >= v132 && v134 <= v132) goto L_b139;
                }
                v130->f0x48_32 = v132;
                sub_14049d050(v130);
            }
        }
    }
L_b139:
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    v135 = (void *)this + 616;
    local_1b8 = (uint64_t)v135;
    local_1b0 = 0;
    local_1ac = 1;
    local_1a8 = (uint64_t)this + 632;
    local_1a0 = 0xffffffff;
    local_19c = 0;
    local_198 = 0;
    if (this->f0x290_32 == 0) {
        v136 = 0;
    } else {
        sub_1402d86e0(&local_1b0);
        v136 = local_19c;
    }
    local_190 = (uint64_t)v135;
    local_188 = (uint64_t)v135;
    *(uint64_u *)local_180 = 0;
    for (;;) {
        if (v136 < 0) break;
        if (v136 >= *(int32_u *)(local_1a8 + 24)) break;
        v137 = (int64_t)v136 * 176 + *(uint64_u *)local_1b8;
        v138 = (void *)(v137 + 16);
        if (*(int32_u *)v138 < 1) goto continue_b152;
        v139 = 0;
        v140 = 0;
        do {
            v141 = *(ptr_u *)(v137 + 8);
            v142 = this->f0x2c8_32;
            v143 = v142 + 1;
            this->f0x2c8_32 = v143;
            v144 = this->f0x2cc_32;
            if (v143 <= v144) goto continue_b151;
            v145 = sub_1402d7bd0((uint32_t)v143, (uint32_t)v144, 8);
            this->f0x2cc_32 = v145;
            v146 = this->f0x2c0_64;
            if (v146 != 0 || (int32_t)v145 >= 1) {
                this->f0x2c0_64 = sub_140324c10(v146, (uint32_t)(v145 << 3), 8) /* likely */;
            }
        continue_b151:
            *(uint64_u *)(this->f0x2c0_64 + ((int64_t)v142 << 3)) = *(uint64_u *)(v141 + v139);
            v147 = v140 + 1;
            v139 = v139 + 56;
            v140 = v147;
        } while (v140 < *(int32_u *)v138);
    continue_b152:
        *(uint64_u *)(v137 + 160) = 0;
        local_1a0 = local_1a0 & ~local_1ac;
        sub_1402d86e0(&local_1b0);
        v136 = local_19c;
    }
    if (*(uint32_u *)local_180 == 0 || *(uint32_u *)&local_180[4] == 0) {
        return;
    }
    v148 = (struct s_14049bdb0_50 *)local_188;
    v149 = v148->f0x8_32 - v148->f0x34_32;
    if (v149 < 4) {
        v150 = 1;
    } else {
        v151 = v149 >> 1;
        v150 = (uint32_t)1 << ((uint8_t)((32 - clz32(v151 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v151 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v149 < 1) {
        return;
    }
    v152 = v148->f0x48_32;
    if (v152 != 0) {
        if (v152 >= v150 && v152 <= v150) {
            return;
        }
    }
    v148->f0x48_32 = v150;
    sub_14049d050(v148);
    return;
}
