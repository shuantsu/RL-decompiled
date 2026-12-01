/* class_141d39b60::vf28 @ 0x140ae29d0
 * name: class_141d39b60::vf28 (vtable); C name class_141d39b60__vf28
 * 3369 bytes, 84 blocks, 728 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae2a9b sqrt (import)
 *   0x140ae2ad6 (indirect)
 *   0x140ae2d98 sub_14038b0e0
 *   0x140ae2db8 sub_14036c3a0
 *   0x140ae2dc4 sub_1403886e0
 *   0x140ae3093 (indirect)
 *   0x140ae31c3 (indirect)
 *   0x140ae3221 (indirect)
 *   0x140ae3253 (indirect)
 *   0x140ae3403 sub_1403963c0
 *   0x140ae34ae (indirect)
 *   0x140ae3526 sqrt (import)
 * structure: 35 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * strings:
 *   0x141d388b0 u"BAD SPAWN TIME! Curr %8.6f, Start %8.6f"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x142508cc0 g_142508cc0 read|write 4
 * class: class_141d39b60 (slot 28, overrides class_141d30380::vf28) [likely]
 * vtable slots:
 *   slot 28 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: f32@xmm0 class_141d39b60__vf28(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf9 at 0x140ace27d, through class_141d30380::vf28
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x1c0_32, f0x1d0_64, f0x200_64, f0x218_64, … (29 in all) */

struct s_140ae29d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_32) == 128, "");

struct s_140ae29d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_33) == 180, "");

struct s_140ae29d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_34) == 28, "");

struct s_140ae29d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_35) == 132, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae29d0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_36) == 100, "");

struct s_140ae29d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ae29d0_38 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_37) == 97, "");

struct s_140ae29d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_38) == 632, "");

struct s_140ae29d0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae29d0_39) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ae29d0 class_141d39b60__vf28 (3369 bytes)
// likely: the result (heuristic)
float class_141d39b60__vf28(struct class_141d39b60 *this, uint128_t a2)
{
    int32_t v1, v6, v13, v22, v23, v61, v86, v88, v101, v108, v140, v142, v145;
    float v2, v4, v7, v24, v27, v28, v30, v35, v37, v38, v39, v40, v41, v45, v46, v47, v48, v49, v50,
        v51, v52, v58, v60, v63, v66, v122, v126, v127, v132, v133, v134, v136;
    struct s_140ae29d0_33 *v3;
    uint32_t v5, v16, v19, v20, v44, v55, v59, v91, v92, v93, v94, v95, v96, v97, v99, v103, v115, v116,
        v117, v119, v121, v123, v125, v128, v139, v144;
    uint128_t v8, v9, v29, v31, v36, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v84, v137;
    double v10, v138;
    uint64_t v11, v12, v17, v32, v33, v34, v42, v43, v53, v54, v56, v85, v89, v90, v98, v104, v105, v106,
        v107, v112, v113, v114, v118, v120, v129, v130, v141, v143;
    struct s_140ae29d0_34 *v14, *v62;
    void *v15, *v18, *v21, *v25, *v26, *v57, *v65, *v83, *v100, *v102, *v109, *v110, *v111, *v131, *v135;
    struct s_140ae29d0_36 *v64;
    struct s_140ae29d0_37 *v87;
    struct s_140ae29d0_39 *v124;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = this->f0x2f0_32;
    if (v1 > 0) {
        v2 = this->f0x12c_f32;
        v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
        v4 = as_f32((uint32_t)a2) * 0.0f + v2;
        v5 = (int32_t)f32_to_i32_nearest(v4 + v4 - 0.5f) >> 1;
        v6 = this->f0x124_32 + v1 + v5;
        v7 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)v5));
        this->f0x12c_f32 = v7;
        if (v6 >= (int32_t)this->f0x128_32) {
            v8 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v6));
            if (0.0 > as_f64((uint64_t)v8)) {
                sqrt(v5, (uint32_t)v1, insert128(a2, as_u32(v7), 0, 32), 0.0, /*out xmm0*/ &v9) /* likely */;
                v10 = as_f64((uint64_t)v9);
            } else {
                v10 = as_f64((uint64_t)v_fsqrt64x2(v8));
            }
            v11 = (uint64_t)this->vt->vf6;
            if (!(0.25f > as_f32((uint32_t)a2))) {
                v12 = 0;
            } else {
                v12 = 1;
            }
            if ((uint32_t)((fn_t)v11)(this, f32_to_i32_trunc((float)v10) + 1 + v6, v12) /* likely */ == 0) {
                return v2;
            }
        }
        v13 = this->f0x124_32;
        shadow_0 = 0xffffffff;
        local_238 = 0;
        if (v13 < 1) {
            v14 = NULL;
        } else {
            v15 = (void *)this->f0x58_64;
            v16 = this->f0x120_32;
            v17 = (int32_t)this->f0x28_32;
            v18 = (void *)this->f0x60_64;
            v19 = 0;
            for (;;) {
                v20 = *(uint16_u *)v18;
                v14 = v15 + (int32_t)(v20 * v16);
                v21 = (void *)v14 + v17;
                if (*(uint32_u *)(v21 + 4) == 0 && (*(uint32_u *)v21 & 0xf0000000) == 0x40000000) {
                    shadow_0 = v20;
                    local_238 = (uint64_t)v21;
                    break;
                }
                v22 = v19 + 1;
                if (v22 >= v13) {
                    v14 = NULL;
                    break;
                }
                v18 = v18 + 2;
                v19 = v22;
            }
        }
        v23 = this->f0x2f0_32;
        local_240 = v14 == NULL;
        local_1f8 = !(1e-8f > as_f32(*(uint32_u *)(this->f0x218_64 + 128) & 0x7fffffff));
        if (v23 >= 1 && this->f0x358_32 == 0) {
            v24 = this->f0x1c0_f32;
            v25 = (void *)this->f0x1d0_64;
            local_204 = as_u32(v24);
            v26 = (void *)this->f0x10_64;
            local_230 = as_u32(v24 - *(float_u *)v25);
            local_244 = 0;
            local_1e8 = 0;
            v27 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v23));
            v28 = 1.0f / v27;
            v29 = *(uint128_u *)(v26 + 208);
            local_22c = as_u32(as_f32((uint32_t)a2) / v27);
            v30 = this->f0x350_f32 - this->f0x320_f32;
            local_128 = v29;
            local_118 = *(uint128_u *)(v26 + 224);
            local_108 = *(uint128_u *)(v26 + 240);
            v31 = *(uint128_u *)(v26 + 256);
            local_1f4 = as_u32(v30);
            local_1f0 = as_u32(v28);
            local_f8 = v31;
            v32 = 0;
            v33 = 0;
            do {
                v34 = this->f0x2e0_64;
                local_180 = v34;
                v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32));
                local_248 = as_u32(v35);
                shadow_2 = as_u32(v28 * v35);
                if (!(v30 > 0.0f)) {
                    v36 = 0;
                } else {
                    v36 = (uint128_t)as_u32((*(float_u *)(v34 + v33 + 8) - this->f0x320_f32) / v30);
                }
                v37 = this->f0x300_f32;
                v38 = this->f0x304_f32;
                v39 = this->f0x308_f32;
                v40 = (this->f0x334_f32 - v38) * as_f32((uint32_t)v36) + v38;
                v41 = (this->f0x338_f32 - v39) * as_f32((uint32_t)v36) + v39;
                local_228 = as_u32((this->f0x330_f32 - v37) * as_f32((uint32_t)v36) + v37);
                sub_14038b0e0(local_138, (void *)this + 784, (void *)this + 832, v36);
                local_1e0 = 0;
                local_1d8 = 0;
                sub_1403886e0(sub_14036c3a0(local_1c8, local_138, &local_1e0), local_148);
                v42 = local_140;
                v43 = *(uint64_u *)local_148;
                v44 = *(uint32_u *)&local_148[4];
                *(uint32_u *)&local_1c8[12] = 0;
                *(uint32_u *)&local_1b8[12] = 0;
                v45 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v42 >> 2) & 0x3fff) << 2));
                v46 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v43 >> 2) & 0x3fff) << 2));
                v47 = v46 * v45;
                v48 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)v44 >> 2) & 0x3fff) << 2));
                v49 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v42 + 0x4000) >> 2) & 0x3fff) << 2));
                v50 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v43 + 0x4000) >> 2) & 0x3fff) << 2));
                v51 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(v44 + 0x4000) >> 2) & 0x3fff) << 2));
                v52 = v49 * v46;
                v53 = v34 + v33;
                v54 = (int32_t)this->f0x124_32;
                local_1fc = *(uint32_u *)(v53 + 72);
                local_208 = *(uint32_u *)(v53 + 84);
                v55 = *(uint32_u *)(v53 + 24);
                local_150 = *(uint64_u *)(v53 + 64);
                local_158 = *(uint64_u *)(v53 + 76);
                local_178 = *(uint64_u *)(v53 + 16);
                local_170 = *(uint64_u *)(v53 + 28);
                local_168 = *(uint64_u *)(v53 + 40);
                local_160 = *(uint64_u *)(v53 + 52);
                local_218 = v55;
                local_214 = *(uint32_u *)(v53 + 36);
                local_210 = *(uint32_u *)(v53 + 48);
                v56 = (int32_t)this->f0x28_32;
                local_20c = *(uint32_u *)(v53 + 60);
                v57 = (void *)this->f0x60_64;
                *(uint32_u *)&local_1a8[12] = 0;
                v58 = as_f32(shadow_2);
                v59 = *(uint16_u *)(v57 + (v54 << 1));
                v60 = v58 * as_f32(local_230);
                shadow_3 = v59;
                v61 = v59 * this->f0x120_32;
                *(uint32_u *)&local_198[12] = 0x3f800000;
                v62 = (struct s_140ae29d0_34 *)(v61 + this->f0x58_64);
                v63 = as_f32(shadow_1);
                v64 = (void *)v62 + v56;
                v65 = (void *)this->f0x10_64;
                local_200 = as_u32((1.0f - v58) * as_f32(local_230));
                v66 = as_f32(local_248) * as_f32(local_22c);
                local_188 = (uint64_t)v64;
                shadow_2 = as_u32(v60);
                v67 = insert128(*(uint128_u *)local_1c8, as_u32(v51 * v50), 0, 32);
                v68 = insert128(v_shuffle32x4(v67, v67, 1, 0, 6, 7), as_u32(v50 * v48), 0, 32);
                v69 = insert128(v_shuffle32x4(v68, v68, 2, 1, 4, 7), as_u32(v46), 0, 32);
                local_248 = as_u32(v63 - v66);
                v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                v71 = insert128(*(uint128_u *)local_1b8, as_u32(v47 * v51 - v49 * v48), 0, 32);
                *(uint128_u *)(v65 + 208) = v70;
                *(uint128_u *)local_1c8 = v70;
                v72 = insert128(*(uint128_u *)local_1a8, as_u32(v52 * v51 + v48 * v45) ^ 0x80000000, 0, 32);
                v73 = insert128(v_shuffle32x4(v71, v71, 1, 0, 6, 7), as_u32(v51 * v49 + v47 * v48), 0, 32);
                v74 = insert128(v_shuffle32x4(v72, v72, 1, 0, 6, 7), as_u32(v51 * v45 - v52 * v48), 0, 32);
                v75 = insert128(v_shuffle32x4(v73, v73, 2, 1, 4, 7), as_u32(as_f32(as_u32(v45) ^ 0x80000000) * v50), 0, 32);
                v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                v77 = insert128(v_shuffle32x4(v74, v74, 2, 1, 4, 7), as_u32(v50 * v49), 0, 32);
                *(uint128_u *)local_1b8 = v76;
                *(uint128_u *)(v65 + 224) = v76;
                v78 = insert128(*(uint128_u *)local_198, local_228, 0, 32);
                v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                v80 = insert128(v_shuffle32x4(v78, v78, 1, 0, 6, 7), as_u32(v40), 0, 32);
                *(uint128_u *)local_1a8 = v79;
                *(uint128_u *)(v65 + 240) = v79;
                v81 = insert128(v_shuffle32x4(v80, v80, 2, 1, 4, 7), as_u32(v41), 0, 32);
                v82 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                *(uint128_u *)(v65 + 256) = v82;
                v83 = (void *)(uint64_t)this->vt;
                *(uint128_u *)local_198 = v82;
                ((struct class_141d39b60_vtbl *)v83)->vf30(this, v62) /* likely */;
                v84 = local_248;
                if ((int32_t)v3->f0xb0_32 >= 1) {
                    v85 = 0;
                    v86 = 0;
                    do {
                        v87 = *(ptr_u *)(v85 + v3->f0xa8_64);
                        if (v87 == NULL || (v87->f0x60_8 & 0x40) == 0) goto continue_b38;
                        v88 = this->f0xb0_32;
                        if (v88 == 0) {
                            v89 = *(uint64_u *)(v87->f0x0_64 + 624);
                            v90 = 0;
                        } else {
                            v91 = ((uint32_t)(uint64_t)v87 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v87);
                            v92 = -(uint32_t)((uint64_t)v87 + v91) ^ (v91 >> 13);
                            v93 = ((uint32_t)(uint64_t)v87 - v92 - v91) ^ (v92 >> 12);
                            v94 = (v91 - v93 - v92) ^ (v93 << 16);
                            v95 = (v92 - v94 - v93) ^ (v94 >> 5);
                            v96 = (v93 - v95 - v94) ^ (v95 >> 3);
                            v97 = (v96 << 10) ^ (v94 - v96 - v95);
                            v98 = this->f0xa8_64;
                            v99 = *(uint32_u *)(((v98 == 0 ? (uint64_t)this + 160 : 0) | v98) + ((((int32_t)(v95 - v97 - v96) ^ ((uint64_t)v97 >> 15)) & ((int64_t)v88 - 1)) << 2));
                            if (v99 != -1) {
                                v100 = (void *)this->f0x68_64;
                                v101 = v99;
                                for (;;) {
                                    v102 = v100 + (int64_t)v101 * 24;
                                    if (*(uint64_u *)v102 == (uint64_t)v87) break;
                                    v103 = *(uint32_u *)(v102 + 16);
                                    if (v103 == -1) {
                                        v89 = *(uint64_u *)(v87->f0x0_64 + 624);
                                        v90 = 0;
                                        goto L_b37;
                                    }
                                    v101 = v103;
                                }
                                v104 = v102 == NULL ? 0 : (uint64_t)v102 + 8;
                                v105 = *(uint64_u *)(v87->f0x0_64 + 624);
                                if (v104 == 0) {
                                    v106 = 0;
                                    ((fn_t)v105)(v87, this, v106, v105) /* likely */;
                                    goto continue_b38;
                                }
                                v107 = *(uint32_u *)v104;
                                ((fn_t)v105)(v87, this, v107, v105) /* likely */;
                                goto continue_b38;
                            }
                            v89 = *(uint64_u *)(v87->f0x0_64 + 624);
                            v90 = 0;
                        }
                    L_b37:
                        ((fn_t)v89)(v87, this, v90, v89) /* likely */;
                    continue_b38:
                        v108 = v86 + 1;
                        v85 = v85 + 8;
                        v86 = v108;
                    } while (v86 < (int32_t)v3->f0xb0_32);
                    v32 = local_244;
                    v64 = (struct s_140ae29d0_36 *)local_188;
                }
                v109 = (void *)v62 + 28;
                if (0.001f > 1.0f / *(float_u *)v109) {
                    *(uint32_u *)v109 = 0x4479ffff;
                }
                v110 = (void *)v3->f0x80_64;
                if (v110 != NULL) {
                    VCALL(v110, 78)(v110, this, this->f0x28_32, v84) /* likely */;
                }
                this->vt->vf32(this, v62, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v32 + 1))) / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x2f0_32))), 0, 32), v84) /* likely */;
                v111 = (void *)this->f0x10_64;
                v112 = local_150;
                v113 = local_1e8;
                *(uint128_u *)(v111 + 208) = local_128;
                *(uint128_u *)(v111 + 224) = local_118;
                *(uint128_u *)(v111 + 240) = local_108;
                *(uint128_u *)(v111 + 256) = local_f8;
                v114 = local_178;
                v115 = shadow_2;
                v116 = *(uint32_u *)(local_180 + v113 + 8);
                v64->f0x0_32 = v64->f0x0_32 | 0xfffffff;
                v117 = local_218;
                v64->f0x28_64 = v114;
                v64->f0x34_64 = local_170;
                v64->f0x40_64 = local_168;
                v118 = local_160;
                v64->f0x30_32 = v117;
                v119 = local_214;
                v64->f0x4c_64 = v118;
                v120 = local_158;
                v64->f0x3c_32 = v119;
                v121 = local_210;
                v64->f0x58_64 = v120;
                v122 = as_f32(local_204) - as_f32(local_200);
                v64->f0x48_32 = v121;
                v64->f0x54_32 = local_20c;
                v64->f0x60_32 = local_208;
                v123 = local_1fc;
                v64->f0xc_f32 = v122;
                v64->f0x10_32 = v115;
                v64->f0x4_32 = 0;
                *(uint64_u *)&v62->f0x10_32 = v112;
                *(uint64_u *)v62 = v112;
                v62->f0x18_32 = v123;
                *(uint32_u *)((void *)v62 + 8) = v123;
                v64->f0x24_32 = v64->f0x24_32 & 0xfffffffe;
                v64->f0x18_32 = 1;
                if (local_240 == 0) {
                    if (v14 == NULL) goto continue_b67;
                    v124 = (struct s_140ae29d0_39 *)local_238;
                    v125 = v124->f0x0_32;
                    if ((v125 & 0xf0000000) != 0x40000000 || (v125 & 0x3fff) != 0x3fff) {
                        v124->f0x0_32 = ((v125 & 0x3fff) | 0x20000000) ^ ((shadow_3 << 14) & 0xfffc000);
                    } else {
                        v126 = v124->f0xc_f32;
                        v124->f0x0_32 = ((shadow_3 << 14) & 0xfffc000) ^ 0x80003fff;
                        v127 = v64->f0xc_f32;
                        if (v126 > v127) {
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"BAD SPAWN TIME! Curr %8.6f, Start %8.6f", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v127)), (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v126))) /* likely */;
                            v124 = (struct s_140ae29d0_39 *)local_238;
                        }
                    }
                    v64->f0x0_32 = ((((v64->f0x0_32 & 0xffffc000) | 0xfffc000) ^ (shadow_0 & 0x3fff)) & 0xfffffff) | 0x40000000;
                    if (((uint8_t)*(uint32_u *)(this->f0x218_64 + 124) & 0xc) == 4) {
                        v128 = v124->f0x0_32 & 0x3fff;
                        if (v128 == 0x3fff) {
                            v129 = 0;
                            v130 = 0;
                        } else {
                            v130 = (int32_t)(v128 * this->f0x120_32) + this->f0x58_64;
                            v129 = (int32_t)this->f0x28_32 + v130;
                        }
                        this->vt->vf60(this, v62, v64, v14, v124, v130, v129) /* likely */;
                    }
                } else {
                    v64->f0x0_32 = v64->f0x0_32 & 0xfffffff;
                    v64->f0x0_32 = v64->f0x0_32 | 0x40000000;
                    v131 = (void *)this->f0x200_64;
                    local_240 = 0;
                    *(uint32_u *)v131 = 0;
                    v64->f0x14_32 = 0;
                }
                if (local_1f8 == 1) {
                    if (v14 != NULL) {
                        v132 = v62->f0x14_f32 - v14->f0x14_f32;
                        v133 = v62->f0x10_f32 - v14->f0x10_f32;
                        v134 = v62->f0x18_f32 - v14->f0x18_f32;
                        v135 = (void *)this->f0x200_64;
                        v136 = v132 * v132 + v133 * v133 + v134 * v134;
                        v137 = v_fconvert32to64x2((uint64_t)as_u32(v136));
                        if (0.0 > as_f64((uint64_t)v137)) {
                            v138 = as_f64((uint64_t)sqrt(v137, v137, v136) /* likely */);
                        } else {
                            v138 = as_f64((uint64_t)v_fsqrt64x2(v137));
                        }
                        *(float_u *)v135 = (float)v138 + *(float_u *)v135;
                        v32 = local_244;
                        v64->f0x14_f32 = *(float_u *)this->f0x200_64 / *(float_u *)(this->f0x218_64 + 128);
                    } else {
                        v64->f0x14_32 = 0;
                    }
                }
                v139 = shadow_3;
                this->f0x124_32 = this->f0x124_32 + 1;
                shadow_0 = v139;
                local_238 = (uint64_t)v64;
                v14 = v62;
            continue_b67:
                v30 = as_f32(local_1f4);
                v28 = as_f32(local_1f0);
                v140 = (uint32_t)v32 + 1;
                v33 = v113 + 88;
                local_244 = v140;
                local_1e8 = v33;
                v32 = (uint32_t)v140;
            } while (v140 < (int32_t)this->f0x2f0_32);
            *(uint32_u *)this->f0x1d0_64 = this->f0x1c0_32;
            this->f0x320_32 = this->f0x350_32;
            this->f0x2dc_32 = v116;
            this->f0x2f0_32 = 0;
        }
        if (this->f0x354_32 != 1) {
            *(uint32_u *)&g_142508cc0 = *(uint32_u *)&g_142508cc0 + 1;
            return this->f0x12c_f32;
        }
        if ((int32_t)this->f0x124_32 >= 1) {
            v141 = 0;
            v142 = 0;
            do {
                v143 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v141) * this->f0x120_32) + (int64_t)(int32_t)this->f0x28_32 + this->f0x58_64;
                if (*(uint32_u *)(v143 + 4) != 0) goto continue_b75;
                v144 = *(uint32_u *)v143;
                if ((v144 & 0xf0000000) == 0x40000000) {
                    *(uint32_u *)v143 = (v144 & 0xfffffff) | 0x10000000;
                }
            continue_b75:
                v145 = v142 + 1;
                v141 = v141 + 2;
                v142 = v145;
            } while (v142 < (int32_t)this->f0x124_32);
        }
        this->f0x354_32 = 0;
        *(uint32_u *)&g_142508cc0 = *(uint32_u *)&g_142508cc0 + 1;
        return this->f0x12c_f32;
    }
    return this->f0x12c_f32;
}
