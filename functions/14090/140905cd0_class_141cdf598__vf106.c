/* class_141cdf598::vf106 @ 0x140905cd0
 * name: class_141cdf598::vf106 (vtable); C name class_141cdf598__vf106
 * 3458 bytes, 106 blocks, 737 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140905ed9 sub_1409054b0
 *   0x140906072 sub_140906ef0
 *   0x1409060a8 sub_1408da9c0
 *   0x1409060e3 sub_140385720
 *   0x14090618a sub_1408eb8b0
 *   0x1409061b3 sub_1406e8270
 *   0x1409061f8 sub_140905780
 *   0x140906228 sub_1408eb510
 *   0x1409062bf sub_1406e8270
 *   0x1409062fd sub_1408f85f0
 *   0x14090631a sub_1404649f0
 *   0x14090641a sub_140417690
 *   0x140906590 sqrt (import)
 *   0x1409066ad sub_140977880
 *   0x140906735 sqrt (import)
 *   0x1409068dd sub_140968210
 *   0x1409069d0 sub_140980920
 * structure: 52 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141cdf598 (slot 106, overrides sub_14028edf0; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 106 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 106 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 106 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 106 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 106 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 106 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 106 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 106 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i32@rax class_141cdf598__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x280_64, f0x2f0_64, f0x4ec_8, f0x4f0_32, f0x4f4_32, f0x4f8_32, f0x4fc_8, f0x5a0_64, f0x680_64, … (17 in all) */

struct s_140905cd0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905cd0_3) == 12, "");

struct s_140905cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct class_1612 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905cd0_1) == 104, "");

struct s_140905cd0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905cd0_2) == 12, "");

struct s_140905cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[256];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[20];
    uint64_t f0x1f0_64; /* pointer */
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[340];
    uint8_t f0x358_8;
    uint8_t _pad_0x359[351];
    uint8_t f0x4b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905cd0_32) == 1209, "");

struct s_140905cd0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140905cd0_33) == 12, "");

struct s_1408eb8b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1408eb510_3; /* likely: accessed elsewhere (types.h) */

struct s_140977880_0; /* likely: accessed elsewhere (types.h) */

// 0x140905cd0 class_141cdf598__vf106 (3458 bytes)
// likely: the result (heuristic)
int32_t class_141cdf598__vf106(struct class_141cdf598 *this, struct s_140905cd0_1 *a2, struct s_140905cd0_2 *a3, struct s_140905cd0_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_140905cd0_32 *v1, *v12, *v93, *v101;
    struct s_140905cd0_33 *v2;
    float v3, v5, v6, v20, v21, v22, v25, v26, v28, v29, v30, v41, v42, v43, v44, v45, v46, v47, v49,
        v51, v61, v62, v63, v64, v65, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v82, v83,
        v84, v85, v86, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123;
    uint32_t v4, v8, v9, v10, v11, v31, v37, v60;
    uint8_t v7;
    uint64_t v13, v14, v15, v16, v17, v18, v23, v32, v33, v34, v35, v38, v39, v57, v58, v92, v94, v100,
        v102, v108, v129;
    struct s_1408eb8b0_2 *v19;
    void *v24, *v27, *v36, *v40;
    uint128_t v48, v50, v52, v53, v54, v55, v56, v66, v80, v87, v88, v89, v90, v91, v95, v96, v97, v98,
        v99, v103, v104, v105, v106, v107, v124, v125, v126, v127, v128;
    int32_t v59;
    double v67, v81;
    struct s_140977880_0 *v73;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint8_t local_3c8[16];
    uint8_t local_3b8[32];
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[8];
    uint8_t local_358[8];
    uint32_t local_350;
    uint8_t local_348[8];
    uint32_t local_340;
    uint8_t local_338[8];
    uint32_t local_330;
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint8_t local_2c8[8];
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint8_t local_2a8[16];
    uint8_t local_298[8];
    uint64_t local_288;
    uint32_t local_280;
    uint8_t local_278[4];
    uint8_t local_274[12];
    uint64_t local_268;
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint64_t local_1c8;
    uint8_t local_1a8[108];
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;

    *(ptr_u *)local_2b8 = a4;
    v1 = (struct s_140905cd0_32 *)this->f0x280_64;
    v2 = (struct s_140905cd0_33 *)a5;
    *(ptr_u *)local_358 = a3;
    *(ptr_u *)local_338 = v2;
    if (v1 == NULL) {
        return 1;
    }
    if ((this->f0x4ec_8 & 0x20) == 0) {
        v3 = v2->f0x0_f32;
        if (f32_unordered(v3, 0.0f)) {
            v4 = 0;
        } else if (f32_lessgreater(v3, 0.0f)) {
            v4 = 0;
        } else {
            v5 = v2->f0x4_f32;
            if (f32_unordered(v5, 0.0f)) {
                v4 = 0;
            } else if (f32_lessgreater(v5, 0.0f)) {
                v4 = 0;
            } else {
                v6 = v2->f0x8_f32;
                if (f32_unordered(v6, 0.0f)) {
                    v4 = 0;
                } else if (!f32_lessgreater(v6, 0.0f)) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
            }
        }
        v7 = v1->f0x200_32;
        local_3d0 = v4;
        if (((v7 & 4) != 0 && v4 == 0) || ((v7 & 2) != 0 && v4 != 0)) {
            v8 = a6;
            if (!((v8 >> 17) & 1) || (int32_t)v1->f0x1d8_32 < 1) {
                v9 = 0;
                v10 = v8;
                v11 = 1;
                goto L_b62;
            }
        }
        a2->f0x28_32 = 0x3f800000;
        v12 = (struct s_140905cd0_32 *)this->f0x280_64;
        local_3d8 = 0;
        local_3d4 = 0;
        if ((int32_t)v12->f0x1f8_32 < 1) {
            v10 = a6;
            v11 = 1;
            v9 = 1;
            v2 = *(ptr_u *)local_338;
        } else {
            *(uint64_u *)local_348 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(uint64_u *)(v13 + v12->f0x1d0_64);
                v16 = sub_140906ef0(v12, v15);
                if ((uint32_t)v16 != -1) {
                    local_258 = local_3d4;
                    local_268 = (uint64_t)this;
                    local_260 = (uint64_t)v12;
                    local_254 = v16;
                    v17 = sub_1408da9c0(this, local_328, (uint32_t)v16);
                    local_248 = *(uint128_u *)v17;
                    local_238 = *(uint128_u *)(v17 + 16);
                    local_228 = *(uint128_u *)(v17 + 32);
                    local_218 = *(uint128_u *)(v17 + 48);
                    v18 = sub_140385720(&local_248, local_328);
                    v19 = *(ptr_u *)local_358;
                    local_208 = *(uint128_u *)v18;
                    local_1f8 = *(uint128_u *)(v18 + 16);
                    local_1e8 = *(uint128_u *)(v18 + 32);
                    local_1d8 = *(uint128_u *)(v18 + 48);
                    *(uint128_u *)local_3b8 = 0;
                    local_388 = 0;
                    *(uint128_u *)local_3c8 = 0;
                    *(uint64_u *)&local_3b8[16] = 0;
                    *(uint32_u *)&local_3b8[24] = 0x3f800000;
                    *(uint32_u *)&local_3b8[28] = 0xffffffff;
                    local_398 = 0;
                    *(uint64_u *)local_378 = 0;
                    *(uint64_u *)&local_378[8] = 0;
                    *(uint32_u *)local_368 = 0xffffffff;
                    *(uint32_u *)&local_368[4] = 0;
                    if (local_3d0 == 0) {
                        sub_1408eb510(&local_1c8, a4, v19, *(uint64_u *)local_338, a6, &local_268, local_3c8);
                        v20 = as_f32(local_110);
                        v21 = as_f32(local_10c);
                        v22 = as_f32(local_108);
                        v23 = *(uint64_u *)(this->f0x280_64 + 496) + v14;
                        v24 = (void *)(v23 + 32);
                        v25 = v20 + *(float_u *)(v23 + 44);
                        v26 = *(float_u *)(v23 + 36) - v21;
                        v27 = (void *)(v23 + 48);
                        v28 = v21 + *(float_u *)v27;
                        *(float_u *)local_2a8 = *(float_u *)v24 - v20;
                        v29 = *(float_u *)(v23 + 40) - v22;
                        *(float_u *)&local_2a8[4] = v26;
                        v30 = v22 + *(float_u *)(v23 + 52);
                        *(float_u *)&local_2a8[12] = v25;
                        *(float_u *)local_298 = v28;
                        *(float_u *)&local_2a8[8] = v29;
                        *(float_u *)&local_298[4] = v30;
                        if ((uint32_t)sub_1406e8270(local_2a8, local_1a8, local_274) == 0) goto L_b41;
                        v31 = *(uint32_u *)(v23 + 24);
                        v32 = *(uint64_u *)v27;
                        v33 = *(uint64_u *)v23;
                        *(uint128_u *)local_328 = *(uint128_u *)v24;
                        *(uint64_u *)local_318 = v32;
                        *(uint64_u *)local_308 = 0;
                        *(uint32_u *)&local_308[8] = v31;
                        v34 = sub_1408f85f0(v33, local_328, &local_1c8);
                    } else {
                        sub_1408eb8b0(&local_1c8, a4, v19, a6, &local_268, local_3c8);
                        v35 = *(uint64_u *)(this->f0x280_64 + 496) + v14;
                        v36 = (void *)(v35 + 32);
                        if ((uint32_t)sub_1406e8270(v36, local_1a8, local_278) == 0) goto L_b41;
                        v37 = *(uint32_u *)(v35 + 24);
                        v38 = *(uint64_u *)(v35 + 48);
                        v39 = *(uint64_u *)v35;
                        *(uint128_u *)local_2a8 = *(uint128_u *)v36;
                        *(uint64_u *)local_298 = v38;
                        local_288 = 0;
                        local_280 = v37;
                        v34 = sub_140905780(v39, local_2a8, &local_1c8);
                    }
                    if ((uint32_t)v34 != 0) {
                        v40 = (void *)(local_1c8 + 32);
                        sub_1404649f0(v40, local_328);
                        v41 = as_f32(local_138);
                        v42 = as_f32(local_134);
                        v43 = as_f32(local_13c);
                        v44 = v41 * *(float_u *)local_318 + v43 * *(float_u *)local_328 + v42 * *(float_u *)local_308 + *(float_u *)local_2f8 * 0.0f;
                        v45 = v41 * *(float_u *)&local_318[4] + v43 * *(float_u *)&local_328[4] + v42 * *(float_u *)&local_308[4] + *(float_u *)&local_2f8[4] * 0.0f;
                        v46 = v41 * *(float_u *)&local_318[8] + v43 * *(float_u *)&local_328[8] + v42 * *(float_u *)&local_308[8] + *(float_u *)&local_2f8[8] * 0.0f;
                        v47 = v45 * v45 + v44 * v44 + v46 * v46;
                        if (!(v47 > 1e-8f)) {
                            v48 = 0;
                            v49 = 0.0f;
                            v50 = 0;
                        } else {
                            v51 = 1.0f / f32_sqrt(v47);
                            v48 = insert128(0x3f800000, as_u32(v51 * v44), 0, 32);
                            v49 = v51 * v46;
                            v50 = insert128(0x3f800000, as_u32(v51 * v45), 0, 32);
                        }
                        if (0.0f > as_f32((uint32_t)sub_140417690(v40))) {
                            v48 = v48 ^ 0x80000000;
                            v49 = as_f32(as_u32(v49) ^ 0x80000000);
                            v50 = v50 ^ 0x80000000;
                        }
                        *(float_u *)&local_3b8[20] = v49;
                        *(uint64_u *)&local_3b8[12] = v_shuffle32x4(v48, v50, 0, 4, 1, 5);
                    }
                L_b41:
                    a4 = *(ptr_u *)local_2b8;
                    if (a2->f0x28_f32 > *(float_u *)&local_3b8[24]) {
                        v52 = *(uint128_u *)local_3b8;
                        *(uint128_u *)a2 = *(uint128_u *)local_3c8;
                        local_3d8 = 1;
                        v53 = *(uint128_u *)&local_3b8[16];
                        *(uint128_u *)&a2->f0x10_32 = v52;
                        v54 = local_398;
                        *(uint128_u *)((void *)a2 + 32) = v53;
                        v55 = local_388;
                        *(uint128_u *)((void *)a2 + 48) = v54;
                        v56 = *(uint128_u *)local_378;
                        *(uint128_u *)&a2->f0x40_64 = v55;
                        v57 = *(uint64_u *)local_368;
                        *(uint128_u *)&a2->f0x50_64 = v56;
                        a2->f0x60_64 = v57;
                        a2->f0x50_64 = v15;
                        v58 = 1;
                        goto continue_b44;
                    }
                }
                v58 = local_3d8;
            continue_b44:
                v59 = local_3d4 + 1;
                v12 = (struct s_140905cd0_32 *)this->f0x280_64;
                v13 = *(uint64_u *)local_348 + 8;
                local_3d4 = v59;
                *(uint64_u *)local_348 = v13;
                v14 = v14 + 80;
            } while (v59 < (int32_t)v12->f0x1f8_32);
            if ((uint32_t)v58 == 0) {
                a3 = *(ptr_u *)local_358;
                v10 = a6;
                v11 = 1;
            } else {
                v60 = a6;
                a2->f0x8_64 = this->f0x90_64;
                a2->f0x40_64 = (uint64_t)this;
                if ((v60 >> 19) & 1) {
                    v61 = a2->f0x28_f32;
                    if (!(0.0f > v61)) {
                        v62 = f32_min_x86(v61, 1.0f);
                        a3 = *(ptr_u *)local_358;
                    } else {
                        v62 = 0.0f;
                        a3 = *(ptr_u *)local_358;
                    }
                } else {
                    a3 = *(ptr_u *)local_358;
                    v63 = a3->f0x4_f32 - a4->f0x4_f32;
                    v64 = a3->f0x0_f32 - a4->f0x0_f32;
                    v65 = a3->f0x8_f32 - a4->f0x8_f32;
                    v66 = v_fconvert32to64x2((uint64_t)as_u32(v63 * v63 + v64 * v64 + v65 * v65));
                    if (0.0 > as_f64((uint64_t)v66)) {
                        v67 = as_f64((uint64_t)sqrt(v13, v58) /* likely */);
                    } else {
                        v67 = as_f64((uint64_t)v_fsqrt64x2(v66));
                    }
                    v68 = (float)v67;
                    v69 = 0.1f / v68;
                    if (!(v69 > 0.1f)) {
                        v69 = f32_min_x86(0.1f, 4.0f / v68);
                    }
                    v70 = a2->f0x28_f32 - v69;
                    if (!(0.0f > v70)) {
                        v62 = f32_min_x86(v70, 1.0f);
                    } else {
                        v62 = 0.0f;
                    }
                }
                a2->f0x28_f32 = v62;
                v71 = (a3->f0x4_f32 - a4->f0x4_f32) * v62 + a4->f0x4_f32;
                v72 = (a3->f0x8_f32 - a4->f0x8_f32) * v62 + a4->f0x8_f32;
                a2->f0x10_f32 = (a3->f0x0_f32 - a4->f0x0_f32) * v62 + a4->f0x0_f32;
                a2->f0x14_f32 = v71;
                a2->f0x18_f32 = v72;
                v10 = v60;
                v11 = 0;
            }
            v9 = 1;
            v2 = *(ptr_u *)local_338;
        }
    L_b62:
        v73 = (struct s_140977880_0 *)this->f0x2f0_64;
        if (v73 != NULL) {
            *(uint128_u *)local_328 = 0;
            *(uint128_u *)local_318 = 0;
            *(uint64_u *)local_308 = 0;
            *(uint32_u *)&local_308[8] = 0x3f800000;
            *(uint32_u *)&local_308[12] = 0xffffffff;
            *(uint128_u *)local_2f8 = 0;
            local_2e8 = 0;
            *(uint64_u *)local_2d8 = 0;
            *(uint64_u *)&local_2d8[8] = 0;
            *(uint32_u *)local_2c8 = 0xffffffff;
            *(uint32_u *)&local_2c8[4] = 0;
            if ((uint32_t)sub_140977880(v73, local_328, this, a4, a3, v2, v9) == 0) {
                if (local_3d0 != 0) {
                    v74 = *(float_u *)&local_308[8];
                } else {
                    if ((v10 >> 19) & 1) {
                        v74 = *(float_u *)&local_308[8];
                        if (0.0f > v74) {
                            v75 = 0.0f;
                        } else {
                            v75 = f32_min_x86(v74, 1.0f);
                        }
                        a2->f0x28_f32 = v75;
                    } else {
                        v76 = a3->f0x4_f32 - a4->f0x4_f32;
                        v77 = a3->f0x0_f32 - a4->f0x0_f32;
                        v78 = a3->f0x8_f32 - a4->f0x8_f32;
                        v79 = v76 * v76 + v77 * v77 + v78 * v78;
                        v80 = v_fconvert32to64x2((uint64_t)as_u32(v79));
                        if (0.0 > as_f64((uint64_t)v80)) {
                            v81 = as_f64((uint64_t)sqrt(v80, v79) /* likely */);
                        } else {
                            v81 = as_f64((uint64_t)v_fsqrt64x2(v80));
                        }
                        v82 = (float)v81;
                        v83 = 0.1f / v82;
                        if (!(v83 > 0.1f)) {
                            v83 = f32_min_x86(0.1f, 4.0f / v82);
                        }
                        v84 = *(float_u *)&local_308[8] - v83;
                        if (!(0.0f > v84)) {
                            v74 = f32_min_x86(v84, 1.0f);
                        } else {
                            v74 = 0.0f;
                        }
                        *(float_u *)&local_308[8] = v74;
                    }
                    v85 = (a3->f0x4_f32 - a4->f0x4_f32) * v74 + a4->f0x4_f32;
                    *(float_u *)local_318 = (a3->f0x0_f32 - a4->f0x0_f32) * v74 + a4->f0x0_f32;
                    v86 = a3->f0x8_f32 - a4->f0x8_f32;
                    *(float_u *)&local_318[4] = v85;
                    *(float_u *)&local_318[8] = v86 * v74 + a4->f0x8_f32;
                }
                if (v11 == 0) {
                    if (!(a2->f0x28_f32 > v74)) goto L_b83;
                }
                v87 = *(uint128_u *)local_318;
                *(uint128_u *)a2 = *(uint128_u *)local_328;
                v88 = *(uint128_u *)local_308;
                *(uint128_u *)&a2->f0x10_32 = v87;
                v89 = *(uint128_u *)local_2f8;
                *(uint128_u *)((void *)a2 + 32) = v88;
                v90 = local_2e8;
                *(uint128_u *)((void *)a2 + 48) = v89;
                v91 = *(uint128_u *)local_2d8;
                *(uint128_u *)&a2->f0x40_64 = v90;
                v92 = *(uint64_u *)local_2c8;
                *(uint128_u *)&a2->f0x50_64 = v91;
                a2->f0x60_64 = v92;
                v11 = 0;
            }
        }
    L_b83:
        if (this->f0x5a0_64 != 0) {
            if ((this->f0x4fc_8 & 1) != 0) {
                v93 = (struct s_140905cd0_32 *)this->f0x280_64;
                if (v93 != NULL && (v93->f0x358_8 & 1) != 0 && (v10 >> 17) & 1) {
                    v94 = *(uint64_u *)local_338;
                    *(uint128_u *)local_3b8 = 0;
                    local_398 = 0;
                    local_388 = 0;
                    *(uint64_u *)&local_3c8[8] = 0;
                    *(uint64_u *)&local_3b8[16] = 0;
                    *(uint32_u *)&local_3b8[24] = 0;
                    *(uint32_u *)&local_3b8[28] = 0xffffffff;
                    *(uint64_u *)local_378 = 0;
                    *(uint64_u *)&local_378[8] = 0;
                    *(uint32_u *)local_368 = 0xffffffff;
                    *(uint32_u *)&local_368[4] = 0;
                    if ((uint32_t)sub_140968210(this, local_3c8, a3, a4, v94, v10) /* likely */ == 0) {
                        if (v11 == 0) {
                            if (!(a2->f0x28_f32 > *(float_u *)&local_3b8[24])) goto L_b92;
                        }
                        v95 = *(uint128_u *)local_3b8;
                        *(uint128_u *)a2 = *(uint128_u *)local_3c8;
                        v96 = *(uint128_u *)&local_3b8[16];
                        *(uint128_u *)&a2->f0x10_32 = v95;
                        v97 = local_398;
                        *(uint128_u *)((void *)a2 + 32) = v96;
                        v98 = local_388;
                        *(uint128_u *)((void *)a2 + 48) = v97;
                        v99 = *(uint128_u *)local_378;
                        *(uint128_u *)&a2->f0x40_64 = v98;
                        v100 = *(uint64_u *)local_368;
                        *(uint128_u *)&a2->f0x50_64 = v99;
                        a2->f0x60_64 = v100;
                        v11 = 0;
                    }
                }
            }
        }
    L_b92:
        if (this->f0x680_64 == 0) {
            return v11;
        }
        if ((this->f0x68c_8 & 1) == 0) {
            return v11;
        }
        v101 = (struct s_140905cd0_32 *)this->f0x280_64;
        if (v101 == NULL || (v101->f0x4b8_8 & 1) == 0 || !((v10 >> 17) & 1)) {
            return v11;
        }
        v102 = *(uint64_u *)local_338;
        *(uint128_u *)local_3b8 = 0;
        local_398 = 0;
        local_388 = 0;
        *(uint64_u *)&local_3c8[8] = 0;
        *(uint64_u *)&local_3b8[16] = 0;
        *(uint32_u *)&local_3b8[24] = 0;
        *(uint32_u *)&local_3b8[28] = 0xffffffff;
        *(uint64_u *)local_378 = 0;
        *(uint64_u *)&local_378[8] = 0;
        *(uint32_u *)local_368 = 0xffffffff;
        *(uint32_u *)&local_368[4] = 0;
        if ((uint32_t)sub_140980920(this, local_3c8, a3, a4, v102, v10) /* likely */ == 0) {
            if (v11 == 0) {
                if (!(a2->f0x28_f32 > *(float_u *)&local_3b8[24])) {
                    return v11;
                }
            }
            v103 = *(uint128_u *)local_3b8;
            *(uint128_u *)a2 = *(uint128_u *)local_3c8;
            v104 = *(uint128_u *)&local_3b8[16];
            *(uint128_u *)&a2->f0x10_32 = v103;
            v105 = local_398;
            *(uint128_u *)((void *)a2 + 32) = v104;
            v106 = local_388;
            *(uint128_u *)((void *)a2 + 48) = v105;
            v107 = *(uint128_u *)local_378;
            *(uint128_u *)&a2->f0x40_64 = v106;
            v108 = *(uint64_u *)local_368;
            *(uint128_u *)&a2->f0x50_64 = v107;
            a2->f0x60_64 = v108;
            v11 = 0;
        }
    } else {
        v109 = a3->f0x0_f32 - a4->f0x0_f32;
        v110 = a3->f0x4_f32 - a4->f0x4_f32;
        v111 = a3->f0x8_f32 - a4->f0x8_f32;
        *(float_u *)local_2b8 = v109;
        *(float_u *)&local_2b8[4] = v110;
        local_2b0 = as_u32(v111);
        if (!(v109 * v109 > 9.9999994e-11f)) {
            *(uint32_u *)local_348 = 0;
        } else {
            *(float_u *)local_348 = 1.0f / v109;
        }
        if (!(v110 * v110 > 9.9999994e-11f)) {
            *(uint32_u *)&local_348[4] = 0;
        } else {
            *(float_u *)&local_348[4] = 1.0f / v110;
        }
        if (!(v111 * v111 > 9.9999994e-11f)) {
            local_340 = 0;
        } else {
            local_340 = as_u32(1.0f / v111);
        }
        v112 = this->f0xb8_f32;
        *(uint128_u *)local_3c8 = 0;
        local_398 = 0;
        v113 = this->f0xb0_f32 * this->f0x4f0_f32;
        *(uint128_u *)local_3b8 = 0;
        v114 = v112 * this->f0x4f8_f32;
        *(uint64_u *)&local_3b8[16] = 0;
        v115 = v113 + v2->f0x0_f32;
        local_388 = 0;
        v116 = v112 - v114;
        v117 = v114 + v2->f0x8_f32;
        v118 = this->f0xb4_f32 * this->f0x4f4_f32;
        *(uint32_u *)&local_3b8[24] = 0x3f800000;
        *(float_u *)local_338 = v115;
        v119 = this->f0xa4_f32;
        v120 = v118 + v2->f0x4_f32;
        local_330 = as_u32(v117);
        *(uint32_u *)&local_3b8[28] = 0xffffffff;
        v121 = v116 * 0.0f;
        *(uint64_u *)local_378 = 0;
        *(float_u *)&local_338[4] = v120;
        v122 = this->f0xa8_f32;
        *(uint64_u *)&local_378[8] = 0;
        *(uint32_u *)local_368 = 0xffffffff;
        *(uint32_u *)&local_368[4] = 0;
        *(float_u *)local_358 = v119 - v121;
        v123 = this->f0xac_f32 - v116;
        *(float_u *)&local_358[4] = v122 - v121;
        local_350 = as_u32(v123);
        if ((uint32_t)sub_1409054b0(local_358, local_338, a4, local_2b8, local_348, local_3c8) == 0) {
            v11 = 1;
        } else {
            v124 = *(uint128_u *)local_3b8;
            *(uint128_u *)a2 = *(uint128_u *)local_3c8;
            v125 = *(uint128_u *)&local_3b8[16];
            *(uint128_u *)&a2->f0x10_32 = v124;
            v126 = local_398;
            *(uint128_u *)((void *)a2 + 32) = v125;
            v127 = local_388;
            *(uint128_u *)((void *)a2 + 48) = v126;
            v128 = *(uint128_u *)local_378;
            *(uint128_u *)&a2->f0x40_64 = v127;
            v129 = *(uint64_u *)local_368;
            *(uint128_u *)&a2->f0x50_64 = v128;
            a2->f0x60_64 = v129;
            a2->f0x8_64 = this->f0x90_64;
            a2->f0x40_64 = (uint64_t)this;
            a2->f0x50_64 = *(uint64_u *)*(uint64_u *)(this->f0x280_64 + 200);
            v11 = 0;
        }
    }
    return v11;
}
