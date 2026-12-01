/* class_141d39b60::vf62 @ 0x140aeb240
 * name: class_141d39b60::vf62 (vtable); C name class_141d39b60__vf62
 * 3125 bytes, 59 blocks, 672 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbc20, unwind sub_1419dbc50
 * calls:
 *   0x140aeb315 sub_1403c4d50
 *   0x140aeb347 sub_1408db9d0
 *   0x140aeb3a5 sqrt (import)
 *   0x140aeb3f0 sqrt (import)
 *   0x140aeb43b sqrt (import)
 *   0x140aeb4ad sub_1403886e0
 *   0x140aeb4c5 sub_14036c520
 *   0x140aeb736 sub_1408bf520
 *   0x140aeb78b sub_1405d3d90
 *   0x140aeb93a sub_14038b0e0
 *   0x140aeb947 sub_140377940
 *   0x140aeb95b sub_14036c520
 *   0x140aebd02 sub_1403c4d50
 *   0x140aebd34 sub_1403963c0
 *   0x140aebd58 sub_140324820
 *   0x140aebdf3 sub_1403963c0
 *   0x140aebe0d sub_140324820
 *   0x140aebe1d __security_check_cookie
 * structure: 25 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * strings:
 *   0x141d38c70 u"Unknown anim sequence"
 *   0x141d38ca0 u"TrailsNotify_UpdateData: ABORTING!!! NO skeletal mesh for %s"
 *   0x141d38d90 u"Unknown anim sequence"
 *   0x141d38dc0 u"Bad TrailSampleData B in %s?"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7980 g_1423e7980 arg
 * class: class_141d39b60 (slot 62, introduced)
 * vtable slots:
 *   slot 62 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39b60__vf62(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39b60::vf53 at 0x140aeb20b, through class_141d39b60::vf62
 * virtual caller (likely): class_141d39b60::vf52 at 0x140aeb233, through class_141d39b60::vf62
 */
struct s_140aeb240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[8];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint64_t f0xd0_64; /* struct s_140aeb240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeb240_1) == 216, "");

struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x218_64, f0x2d8_32, f0x2e0_64, f0x2e8_32, f0x2f0_32, f0x2f4_32, f0x300_32, f0x300_64, f0x304_32, f0x308_32, f0x330_32, f0x330_64, f0x334_32, f0x338_32, f0x350_32 */

struct s_140aeb240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeb240_32) == 120, "");

struct s_140aeb240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408db9d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeb240_33) == 144, "");

struct s_1408db9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aeb240_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeb240_34) == 12, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_140aeb240_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeb240_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140aeb240 class_141d39b60__vf62 (3125 bytes)
// likely: that there is no result (heuristic)
void class_141d39b60__vf62(struct class_141d39b60 *this, struct s_140aeb240_1 *a2)
{
    struct s_140aeb240_33 *v1, *v93;
    uint64_t v2, v43, v44, v45, v46, v47, v50, v73, v91, v94, v98, v122;
    uint8_t v3;
    struct s_1408db9d0_0 *v4;
    float v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v38, v39, v40, v41, v48, v49, v51, v52, v62, v78, v79, v80, v81, v102, v103,
        v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    uint128_t v10, v17, v24, v37, v53, v54, v55, v56, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74,
        v77, v83, v84, v85, v86, v87, v88, v89, v90, v105, v119;
    double v11, v18, v25;
    uint32_t v26, v27, v61, v75, v96, v97, v99, v120;
    bool v42;
    void *v57, *v63, *v100, *v101;
    int32_t v58, v59, v60, v76, v92;
    struct s_14036c520_0 *v82;
    struct s_140aeb240_35 *v95;
    struct s_140aeb240_34 *v121;
    uint8_t local_368[32];
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint8_t local_338[16];
    uint32_t local_328;
    uint8_t local_318[16];
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint8_t local_2c8[32];
    uint8_t local_2a8[16];
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    local_344 = 0;
    if (a2->f0x84_64 != *(uint64_u *)(this->f0x218_64 + 112)) {
        return;
    }
    if ((int32_t)this->f0x2f4_32 >= (int32_t)a2->f0xc0_32) {
        return;
    }
    v1 = (struct s_140aeb240_33 *)a2->f0xd0_64;
    if (v1 == NULL) {
        v2 = (uint64_t)u"Unknown anim sequence";
        v3 = 0;
    } else {
        v4 = (struct s_1408db9d0_0 *)v1->f0x88_64;
        if (v4 != NULL) {
            sub_1408db9d0(v4, &local_288);
            v5 = as_f32(local_288);
            v6 = as_f32(local_284);
            v7 = as_f32(local_280);
            v8 = v5 * v5 + v6 * v6 + v7 * v7;
            if (!(v8 > 1e-8f)) {
                v9 = 1.0f;
            } else {
                v10 = v_fconvert32to64x2((uint64_t)as_u32(v8));
                if (0.0 > as_f64((uint64_t)v10)) {
                    v11 = as_f64((uint64_t)sqrt(v10, v10, v8) /* likely */);
                } else {
                    v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
                }
                v9 = (float)v11;
            }
            v12 = as_f32(local_278);
            v13 = as_f32(local_274);
            v14 = as_f32(local_270);
            v15 = v12 * v12 + v13 * v13 + v14 * v14;
            if (!(v15 > 1e-8f)) {
                v16 = 1.0f;
            } else {
                v17 = v_fconvert32to64x2((uint64_t)as_u32(v15));
                if (0.0 > as_f64((uint64_t)v17)) {
                    v18 = as_f64((uint64_t)sqrt(v17, v17, v15) /* likely */);
                } else {
                    v18 = as_f64((uint64_t)v_fsqrt64x2(v17));
                }
                v16 = (float)v18;
            }
            v19 = as_f32(local_268);
            v20 = as_f32(local_264);
            v21 = as_f32(local_260);
            v22 = v19 * v19 + v20 * v20 + v21 * v21;
            if (!(v22 > 1e-8f)) {
                v23 = 1.0f;
            } else {
                v24 = v_fconvert32to64x2((uint64_t)as_u32(v22));
                if (0.0 > as_f64((uint64_t)v24)) {
                    v25 = as_f64((uint64_t)sqrt(v24, v24, v22) /* likely */);
                } else {
                    v25 = as_f64((uint64_t)v_fsqrt64x2(v24));
                }
                v23 = (float)v25;
            }
            *(float_u *)local_2c8 = v9;
            *(uint64_u *)&local_2c8[4] = 0;
            *(uint64_u *)&local_2c8[12] = 0;
            *(float_u *)&local_2c8[20] = v16;
            *(uint64_u *)&local_2c8[24] = 0;
            *(uint64_u *)local_2a8 = 0;
            *(float_u *)&local_2a8[8] = v23;
            *(uint32_u *)&local_2a8[12] = 0;
            v26 = local_250;
            v27 = local_254;
            this->f0x330_32 = local_258;
            this->f0x334_32 = v27;
            this->f0x338_32 = v26;
            sub_1403886e0(&local_288, &local_f8);
            sub_14036c520(&local_308, &local_f8, &g_1423e7980);
            v28 = as_f32(local_308);
            v29 = as_f32(local_2e0);
            v30 = as_f32(local_2e4);
            v31 = as_f32(local_2e8);
            v32 = as_f32(local_2f0);
            v33 = as_f32(local_2f4);
            v34 = as_f32(local_2f8);
            v35 = as_f32(local_300);
            v36 = as_f32(local_304);
            if (0.0001f > as_f32(as_u32(v28) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v36) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v35) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v34) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v33) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v32) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v31) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v30) & 0x7fffffff)) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v37 = *(uint32_u *)&g_1422b4be0;
                    v38 = *(float_u *)&g_1422b4be4;
                    v39 = *(float_u *)&g_1422b4be8;
                    v40 = *(float_u *)&g_1422b4bec;
                    goto L_b35;
                }
            }
            v41 = v33 + v28 + v29;
            if (!(v41 > 0.0f)) {
                v42 = v33 > v28;
                v43 = v29 > *(float_u *)(local_368 + (uint64_t)v42 * 20 + 96) ? 2 : (uint32_t)v42;
                v44 = v43 << 2;
                v45 = *(int32_u *)(g_141b62688 + v44);
                v46 = v45 << 2;
                v47 = *(int32_u *)(g_141b62688 + v46);
                v48 = 1.0f / f32_sqrt(*(float_u *)(local_368 + v43 * 20 + 96) - *(float_u *)(local_368 + v45 * 20 + 96) - *(float_u *)(local_368 + v47 * 20 + 96) + 1.0f);
                *(float_u *)((void *)&local_268 + v44 + 368) = 0.5f / v48;
                v49 = v48 * 0.5f;
                v50 = v47 << 2;
                local_ec = as_u32((*(float_u *)(local_368 + ((v47 + v46) << 2) + 96) - *(float_u *)(local_368 + ((v45 + v50) << 2) + 96)) * v49);
                *(float_u *)((void *)&local_268 + v46 + 368) = (*(float_u *)(local_368 + ((v45 + v44) << 2) + 96) + *(float_u *)(local_368 + ((v43 + v46) << 2) + 96)) * v49;
                *(float_u *)((void *)&local_268 + v50 + 368) = (*(float_u *)(local_368 + ((v43 + v50) << 2) + 96) + *(float_u *)(local_368 + ((v47 + v44) << 2) + 96)) * v49;
                v37 = local_f8;
                v38 = as_f32(local_f4);
                v39 = as_f32(local_f0);
                v40 = as_f32(local_ec);
            } else {
                v51 = 1.0f / f32_sqrt(v41 + 1.0f);
                v52 = v51 * 0.5f;
                v37 = (uint128_t)as_u32((v32 - v30) * v52);
                v38 = (v31 - v35) * v52;
                v39 = (v36 - v34) * v52;
                v40 = 0.5f / v51;
            }
        L_b35:
            v53 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v38), 0, 32);
            v54 = insert128(v_shuffle32x4(v53, v53, 2, 1, 4, 7), as_u32(v39), 0, 32);
            v55 = insert128(v_shuffle32x4(v54, v54, 3, 1, 6, 4), as_u32(v40), 0, 32);
            v56 = v_shuffle32x4(v55, v55, 1, 2, 7, 4);
            *(uint128_u *)local_338 = v56;
            v57 = (void *)this + 832;
            *(uint128_u *)v57 = v56;
            v58 = this->f0x2f4_32;
            if (v58 < 0) {
                return;
            }
            v59 = (uint32_t)sub_1408bf520(a2, (uint32_t)v58);
            if (v59 < 1) {
                return;
            }
            local_328 = as_u32(a2->f0xc8_f32 + a2->f0xcc_f32);
            v60 = this->f0x2e8_32;
            v61 = this->f0x2f0_32;
            v62 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59));
            local_340 = as_u32(v62);
            if (v60 >= (int32_t)(v59 + v61)) {
                local_340 = as_u32(v62);
            } else {
                sub_1405d3d90((void *)this + 736, v61 - v60 + v59);
            }
            local_348 = 0;
            v63 = (void *)this + 784;
            v64 = *(uint128_u *)local_2c8;
            v65 = v_shuffle32x4(v64, v64, 0, 0, 4, 4);
            local_108 = v65;
            v66 = v_shuffle32x4(v64, v64, 1, 1, 5, 5);
            local_138 = v66;
            v67 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
            local_128 = v67;
            v68 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
            local_118 = v68;
            v69 = *(uint128_u *)&local_2c8[16];
            local_1f8 = v_shuffle32x4(v69, v69, 0, 0, 4, 4);
            local_1e8 = v_shuffle32x4(v69, v69, 1, 1, 5, 5);
            local_1d8 = v_shuffle32x4(v69, v69, 2, 2, 6, 6);
            v70 = v_shuffle32x4(v69, v69, 3, 3, 7, 7);
            local_168 = v70;
            v71 = *(uint128_u *)local_2a8;
            local_1c8 = v_shuffle32x4(v71, v71, 0, 0, 4, 4);
            local_1b8 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
            local_1a8 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
            v72 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
            local_158 = v72;
            local_198 = 0;
            local_188 = 0;
            local_178 = 0;
            local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v73 = 0;
            v74 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v75 = 0;
            do {
                v76 = v73 + 1;
                v77 = v_sitof32x4((uint128_t)(uint32_t)v76);
                v78 = as_f32((uint32_t)v77) * v62;
                v79 = this->f0x308_f32;
                v80 = this->f0x304_f32;
                v81 = this->f0x300_f32;
                local_f8 = as_u32((this->f0x330_f32 - v81) * v78 + v81);
                local_f4 = as_u32((this->f0x334_f32 - v80) * v78 + v80);
                local_f0 = as_u32((this->f0x338_f32 - v79) * v78 + v79);
                sub_14038b0e0(local_208, v63, v57, insert128(v77, as_u32(v78), 0, 32));
                sub_140377940(local_218, local_208);
                v82 = (struct s_14036c520_0 *)sub_14036c520(local_2c8, local_218, &local_f8);
                v83 = *(uint128_u *)((void *)v82 + 16);
                v84 = *(uint128_u *)((void *)v82 + 32);
                v85 = *(uint128_u *)((void *)v82 + 48);
                v86 = *(uint128_u *)v82;
                v87 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v86, v65), v_fmul32x4(v83, v66)), v_fmul32x4(v84, v67)), v_fmul32x4(v85, v68));
                local_238 = v87;
                v88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v86, local_1f8), v_fmul32x4(v83, local_1e8)), v_fmul32x4(v84, local_1d8)), v_fmul32x4(v85, v70));
                *(uint128_u *)local_248 = v88;
                v89 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v86, local_1c8), v_fmul32x4(v83, local_1b8)), v_fmul32x4(v84, local_1a8)), v_fmul32x4(v85, v72));
                *(uint128_u *)local_318 = v89;
                v90 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v86, local_198), v_fmul32x4(v83, local_188)), v_fmul32x4(v84, local_178)), v_fmul32x4(v85, v74));
                *(uint128_u *)local_228 = v90;
                v91 = (int64_t)(int32_t)(this->f0x2f0_32 + (uint32_t)v73) * 88 + this->f0x2e0_64;
                *(uint32_u *)(v91 + 4) = a2->f0xcc_32;
                v92 = this->f0x2f4_32 + (uint32_t)v73;
                if (v92 + 1 >= (int32_t)a2->f0xc0_32) {
                    v93 = (struct s_140aeb240_33 *)a2->f0xd0_64;
                    if (v93 == NULL) {
                        v94 = (uint64_t)u"Unknown anim sequence";
                    } else {
                        v95 = (struct s_140aeb240_35 *)sub_1403c4d50((void *)v93 + 304, local_338);
                        v96 = v75 | 2;
                        local_344 = v96;
                        if (v95->f0x8_32 == 0) {
                            v94 = (uint64_t)&g_141a682c0;
                            v75 = v96;
                        } else {
                            v94 = v95->f0x0_64;
                            v75 = v96;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Bad TrailSampleData B in %s\?", v94) /* likely */;
                    if (((uint8_t)v75 & 2) != 0) {
                        v97 = v75 & 0xfffffffd;
                        local_344 = v97;
                        *(uint64_u *)&local_338[8] = 0;
                        v98 = *(uint64_u *)local_338;
                        if (v98 == 0) {
                            v75 = v97;
                        } else {
                            sub_140324820(v98) /* likely */;
                            *(uint64_u *)local_338 = 0;
                            v75 = v97;
                        }
                    }
                    v99 = local_348;
                } else {
                    v100 = (void *)a2->f0xb8_64;
                    *(uint32_u *)(v91 + 8) = a2->f0xc8_32;
                    v101 = v100 + ((int64_t)v92 + 1) * 40;
                    *(uint32_u *)v91 = *(uint32_u *)v101;
                    v102 = *(float_u *)(v101 + 16);
                    v103 = *(float_u *)(v101 + 20);
                    v104 = *(float_u *)(v101 + 24);
                    v105 = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
                    v106 = as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 5, 5));
                    v107 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 5, 5));
                    v108 = as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 5, 5));
                    v109 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 2, 2, 6, 6));
                    v110 = as_f32((uint32_t)v_shuffle32x4(v87, v87, 2, 2, 6, 6));
                    v111 = *(float_u *)&local_318[8];
                    v112 = as_f32((uint32_t)v_shuffle32x4(v90, v90, 2, 2, 6, 6));
                    *(uint64_u *)(v91 + 64) = v_shuffle32x4(insert128(v88, as_u32(as_f32((uint32_t)v88) * v103 + as_f32((uint32_t)v87) * v102 + as_f32((uint32_t)v89) * v104 + as_f32((uint32_t)v90)), 0, 32), insert128(v105, as_u32(as_f32((uint32_t)v105) * v103 + v106 * v102 + v107 * v104 + v108), 0, 32), 0, 4, 1, 5);
                    *(float_u *)(v91 + 72) = v109 * v103 + v110 * v102 + v111 * v104 + v112;
                    *(uint64_u *)(v91 + 76) = 0;
                    *(uint32_u *)(v91 + 84) = 0;
                    v113 = *(float_u *)(v101 + 4);
                    v114 = *(float_u *)(v101 + 8);
                    v115 = *(float_u *)(v101 + 12);
                    *(uint64_u *)(v91 + 16) = v_shuffle32x4((uint128_t)as_u32(*(float_u *)local_248 * v114 + as_f32((uint32_t)local_238) * v113 + *(float_u *)local_318 * v115 + *(float_u *)local_228), insert128(v105, as_u32(as_f32((uint32_t)v105) * v114 + v106 * v113 + v107 * v115 + v108), 0, 32), 0, 4, 1, 5);
                    *(float_u *)(v91 + 24) = v109 * v114 + v110 * v113 + v111 * v115 + v112;
                    *(uint64_u *)(v91 + 28) = 0;
                    *(uint32_u *)(v91 + 36) = 0;
                    v116 = *(float_u *)(v101 + 28);
                    v117 = *(float_u *)(v101 + 32);
                    v118 = *(float_u *)(v101 + 36);
                    v119 = *(uint128_u *)local_248;
                    *(uint64_u *)(v91 + 40) = v_shuffle32x4(insert128(v119, as_u32(as_f32((uint32_t)v119) * v117 + as_f32((uint32_t)local_238) * v116 + as_f32((uint32_t)*(uint128_u *)local_318) * v118 + *(float_u *)local_228), 0, 32), insert128(v105, as_u32(as_f32((uint32_t)v105) * v117 + v106 * v116 + v107 * v118 + v108), 0, 32), 0, 4, 1, 5);
                    *(float_u *)(v91 + 48) = v109 * v117 + v110 * v116 + v111 * v118 + v112;
                    *(uint64_u *)(v91 + 52) = 0;
                    *(uint32_u *)(v91 + 60) = 0;
                    *(float_u *)(v91 + 12) = a2->f0x94_f32 + *(float_u *)v101;
                    v120 = local_348 + 1;
                    local_348 = v120;
                    v62 = as_f32(local_340);
                    v66 = local_138;
                    v67 = local_128;
                    v70 = local_168;
                    v72 = local_158;
                    v74 = local_148;
                    v99 = v120;
                }
                v73 = (uint32_t)v76;
                v65 = local_108;
                v68 = local_118;
            } while (v76 < v59);
            this->f0x2f4_32 = this->f0x2f4_32 + v99;
            this->f0x2d8_32 = local_328;
            this->f0x2f0_32 = this->f0x2f0_32 + v99;
            this->f0x300_64 = this->f0x330_64;
            this->f0x308_32 = this->f0x338_32;
            *(uint128_u *)v63 = *(uint128_u *)v57;
            this->f0x350_32 = a2->f0xc8_32;
            return;
        }
        v121 = (struct s_140aeb240_34 *)sub_1403c4d50((void *)v1 + 304, local_318);
        local_344 = 1;
        if (v121->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
            v3 = 1;
        } else {
            v2 = v121->f0x0_64;
            v3 = 1;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"TrailsNotify_UpdateData: ABORTING!!! NO skeletal mesh for %s", v2) /* likely */;
    if ((v3 & 1) != 0) {
        *(uint64_u *)&local_318[8] = 0;
        v122 = *(uint64_u *)local_318;
        if (v122 != 0) {
            sub_140324820(v122) /* likely */;
        }
    }
    return;
}
