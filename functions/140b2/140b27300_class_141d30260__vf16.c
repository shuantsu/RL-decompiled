/* class_141d30260::vf16 @ 0x140b27300
 * name: class_141d30260::vf16 (vtable); C name class_141d30260__vf16
 * 3740 bytes, 75 blocks, 804 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b27a02 sub_140375a70
 *   0x140b27d2f sub_140375a70
 *   0x140b27eae sub_140b41d00
 * structure: 29 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x141d46240 g_141d46240 read|addr|indexed 4
 *   0x141d46244 g_141d46244 read|addr|indexed 4
 *   0x141d46248 g_141d46248 read|addr|indexed 4
 *   0x141d4624c g_141d4624c read|addr|indexed 4
 *   0x1422fc530 g_1422fc530 read|addr|indexed 4
 *   0x1422fc534 g_1422fc534 read|addr|indexed 4
 * class: class_141d30260 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141d30260 vtable_141d30260 [code]
 * interface:
 *   signature: i32@rax class_141d30260__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30260; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa8_8, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xdc_32, f0xe0_32, f0xe8_64, f0xf8_64, f0x118_32, f0x11c_32, … (25 in all) */

struct s_140b27300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27300_1) == 84, "");

struct s_140b27300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27300_32) == 72, "");

struct s_140b27300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27300_33) == 92, "");

struct s_140b27300_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27300_34) == 12, "");

// 0x140b27300 class_141d30260__vf16 (3740 bytes)
// likely: the result (heuristic)
int32_t class_141d30260__vf16(struct class_141d30260 *this, struct s_140b27300_1 *a2, uint64_t a3, void *a4)
{
    int32_t v1, v2, v3, v4, v17, v22, v33, v56, v116, v141, v142;
    uint8_t v5, v18;
    uint32_t v6, v10, v15, v19, v20, v21, v24, v29, v30, v31, v41, v44, v58, v75, v76, v117, v121, v137,
        v140;
    float v7, v11, v12, v13, v25, v26, v27, v35, v36, v37, v38, v39, v40, v42, v46, v47, v48, v50, v51,
        v52, v54, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79,
        v80, v81, v82, v83, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113;
    void *v8, *v9, *v16, *v119, *v125, *v128, *v131, *v134;
    uint64_t v14, v23, v28, v32, v34, v45, v53, v55, v57, v118, v120, v122, v123, v124, v126, v127, v129,
        v130, v132, v133, v135;
    struct s_140b27300_32 *v43;
    struct s_140b27300_33 *v49, *v59, *v85;
    bool v60, v86;
    uint128_t v84, v114, v115;
    struct s_140b27300_34 *v136;
    uint16_t v138, v139;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;

    v1 = this->f0xdc_32;
    v2 = this->f0x158_32;
    local_108 = (uint64_t)a4;
    local_120 = a3;
    local_164 = v1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = v1 > v2 ? v2 : v1;
        local_164 = v4;
        v3 = v4;
    }
    v5 = this->f0x140_8;
    local_14c = this->f0x148_32;
    local_1d8 = v5;
    if (v5 != 0 || this->f0x14c_32 != 1) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    v7 = this->f0xc0_f32;
    v8 = (void *)this->f0xe8_64;
    v9 = (void *)this->f0xf8_64;
    v10 = ((this->f0xa8_32 & 1) << 4) + 68;
    local_160 = v6;
    *(uint64_u *)local_198 = 0;
    local_13c = as_u32(v7 * v7);
    v11 = this->f0xc4_f32;
    local_190 = 0;
    local_100 = (uint64_t)v8;
    local_f8 = (uint64_t)v9;
    local_140 = as_u32(v11 * v11);
    v12 = this->f0xc8_f32;
    local_19c = 0;
    local_148 = as_u32(v12 * v12);
    v13 = this->f0xcc_f32;
    local_144 = as_u32(v13 * v13);
    local_1b4 = 0x3f800000;
    local_150 = 0x3f800000;
    local_1b0 = 0x3f800000;
    local_1ac = 0x3f800000;
    if (v3 < 1) {
        return 1;
    }
    v14 = *(uint64_u *)local_198;
    v15 = local_190;
    local_110 = v10;
    local_118 = (uint64_t)a4;
    local_1a0 = v15;
    local_138 = v14;
    v16 = a4;
    v17 = 0;
    v18 = v5;
    v19 = 0x3f800000;
    v20 = 0x3f800000;
    v21 = 0x3f800000;
    do {
        if (a4 == NULL) {
            v22 = v17;
        } else {
            v22 = *(uint32_u *)v16;
        }
        v23 = (int32_t)(*(uint16_u *)(v9 + ((int64_t)v22 << 1)) * this->f0xe0_32) + (uint64_t)v8;
        v24 = local_14c;
        v25 = *(float_u *)(v23 + 80) * this->f0x118_f32;
        v26 = *(float_u *)(v23 + 84) * this->f0x11c_f32;
        v27 = *(float_u *)(v23 + 88) * this->f0x120_f32;
        *(float_u *)local_188 = v25;
        *(float_u *)&local_188[4] = v26;
        local_180 = as_u32(v27);
        if (v24 != 1) {
            if (v18 != 0) {
                v28 = 0;
            } else {
                v29 = as_u32(v25);
                v28 = 0;
                *(uint32_u *)&local_188[4] = v29;
            }
        } else {
            if (v6 == 0) {
                v30 = 0.0f > v26;
            } else {
                v30 = 0.0f > v25;
            }
            if (!(0.0f > v25)) {
                v28 = (uint32_t)-(int32_t)(v30 != 0) & 2;
            } else {
                v28 = v30 != 0 ? (uint32_t)3 : 1;
            }
            v31 = (uint128_t)as_u32(v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint32_u *)local_188 = v31;
            if (v18 == 0) {
                *(uint32_u *)&local_188[4] = v31;
            } else {
                *(uint32_u *)&local_188[4] = as_u32(v26) & 0x7fffffff;
            }
        }
        v32 = *(uint64_u *)v23;
        v33 = this->f0x160_32;
        v34 = *(uint64_u *)(v23 + 16);
        v35 = *(float_u *)(v23 + 24);
        v36 = *(float_u *)(v23 + 8);
        *(uint64_u *)local_1e8 = v34;
        local_1e0 = as_u32(v35);
        local_130 = v32;
        *(uint64_u *)local_1c8 = v32;
        local_1c0 = as_u32(v36);
        if (v33 == 0) {
            v37 = *(float_u *)local_1c8;
            v38 = *(float_u *)&local_1c8[4];
            v39 = *(float_u *)local_1e8;
            v40 = *(float_u *)&local_1e8[4];
            v41 = as_u32(v35);
            v42 = v36;
            v43 = NULL;
        } else {
            v44 = this->f0x144_32;
            v43 = (struct s_140b27300_32 *)(v23 + v33);
            v45 = *(uint64_u *)((void *)v43 + 12);
            v46 = *(float_u *)((void *)v43 + 20);
            local_138 = v45;
            *(uint64_u *)local_198 = v45;
            local_1a0 = as_u32(v46);
            local_190 = as_u32(v46);
            if (v44 != 0) {
                v47 = *(float_u *)local_198;
                v48 = *(float_u *)&local_198[4];
            } else {
                v49 = (struct s_140b27300_33 *)this->f0x10_64;
                v50 = *(float_u *)&local_198[4];
                v51 = *(float_u *)local_198;
                v52 = as_f32(local_190);
                v48 = v50 * v49->f0x34_f32 + v51 * v49->f0x24_f32 + v52 * v49->f0x44_f32 + v49->f0x54_f32 * 0.0f;
                v46 = v50 * v49->f0x38_f32 + v51 * v49->f0x28_f32 + v52 * v49->f0x48_f32 + v49->f0x58_f32 * 0.0f;
                v47 = v50 * v49->f0x30_f32 + v51 * v49->f0x20_f32 + v52 * v49->f0x40_f32 + v49->f0x50_f32 * 0.0f;
                local_1a0 = as_u32(v46);
                local_138 = ((uint64_t)as_u32(v48) << 32) | as_u32(v47);
            }
            v53 = v43->f0x3c_64;
            v39 = *(float_u *)local_1e8 + v47;
            v37 = *(float_u *)local_1c8 + as_f32((uint32_t)v53);
            v54 = *(float_u *)&local_1c8[4];
            v40 = *(float_u *)&local_1e8[4] + v48;
            v35 = as_f32(local_1e0) + v46;
            v36 = as_f32(local_1c0) + as_f32(v43->f0x44_32);
            local_130 = v53;
            v38 = v54 + as_f32((uint32_t)(v53 >> 32));
            v34 = ((uint64_t)as_u32(v40) << 32) | as_u32(v39);
            local_1e0 = as_u32(v35);
            v55 = ((uint64_t)as_u32(v38) << 32) | as_u32(v37);
            local_130 = v55;
            *(uint64_u *)local_1c8 = v55;
            *(uint64_u *)local_1e8 = v34;
            v41 = as_u32(v35);
            v42 = v36;
        }
        v56 = this->f0x168_32;
        local_158 = as_u32(v37);
        local_154 = as_u32(v38);
        local_15c = as_u32(v36);
        local_1b8 = as_u32(v39);
        local_1cc = as_u32(v40);
        if (v56 == 0) {
            v57 = local_130;
        } else {
            v58 = this->f0x144_32;
            v59 = (struct s_140b27300_33 *)this->f0x10_64;
            local_168 = as_u32(v39);
            local_1a8 = as_u32(v35);
            local_178 = as_u32(v35);
            local_1a4 = as_u32(v39);
            local_174 = as_u32(v39);
            local_1d4 = as_u32(v40);
            local_170 = as_u32(v40);
            local_1d0 = as_u32(v35);
            local_16c = as_u32(v35);
            v60 = v58 != 1;
            if (v60) {
                v61 = v39;
                v62 = v40;
                v63 = v35;
                v64 = v40;
                v65 = v39;
                v66 = v40;
            } else {
                v61 = v40 * v59->f0x30_f32 + v39 * v59->f0x20_f32 + v35 * v59->f0x40_f32 + v59->f0x50_f32;
                v67 = v39 * v59->f0x24_f32 + v40 * v59->f0x34_f32 + v35 * v59->f0x44_f32;
                v68 = v35 * v59->f0x48_f32;
                v69 = v39 * v59->f0x28_f32 + v40 * v59->f0x38_f32;
                *(float_u *)local_1e8 = v61;
                v62 = v67 + v59->f0x54_f32;
                local_168 = as_u32(v61);
                local_1a4 = as_u32(v61);
                local_174 = as_u32(v61);
                *(float_u *)&local_1e8[4] = v62;
                v63 = v69 + v68 + v59->f0x58_f32;
                local_1d4 = as_u32(v62);
                local_170 = as_u32(v62);
                local_1e0 = as_u32(v63);
                local_1a8 = as_u32(v63);
                local_178 = as_u32(v63);
                local_1d0 = as_u32(v63);
                local_16c = as_u32(v63);
                v64 = v62;
                v65 = v61;
                v66 = v62;
            }
            v70 = this->f0xac_f32 - v61;
            v71 = this->f0xb0_f32 - v62;
            v72 = this->f0xb4_f32 - v63;
            v73 = v71 * v71 + v70 * v70 + v72 * v72;
            if (!(v73 > 1e-8f)) {
                v65 = as_f32(local_168);
                v64 = v66;
            } else {
                v74 = 1.0f / f32_sqrt(v73);
                local_1a8 = local_178;
                v75 = local_170;
                local_1a4 = local_174;
                v76 = local_16c;
                local_1d4 = v75;
                local_1d0 = v76;
                v70 = v74 * v70;
                v71 = v74 * v71;
                v72 = v72 * v74;
            }
            v77 = *(float_u *)(v56 + v23 + 4);
            v78 = v77 * v70;
            v79 = v77 * v71;
            v80 = v77 * v72;
            if (!(v73 > v77 * v77)) {
                v81 = v80 * 524288.0f + as_f32(local_1d0);
                v82 = v79 * 524288.0f + as_f32(local_1d4);
                v83 = v78 * 524288.0f + as_f32(local_1a4);
            } else {
                v81 = v80 + as_f32(local_1a8);
                v82 = v64 + v79;
                v83 = v78 + v65;
            }
            local_1e0 = as_u32(v81);
            *(float_u *)&local_1e8[4] = v82;
            *(float_u *)local_1e8 = v83;
            if (!v60) {
                v84 = sub_140375a70(0, *(uint128_u *)&v59->f0x30_32, *(uint128_u *)&v59->f0x40_32, *(uint128_u *)&v59->f0x50_32);
                v40 = as_f32(local_1cc);
                *(float_u *)&local_1e8[4] = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v82 + as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 5, 5)) * v83 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v81 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                v39 = as_f32(local_1b8);
                local_1e0 = as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v82 + as_f32((uint32_t)v_shuffle32x4(v84, v84, 2, 2, 6, 6)) * v83 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v81 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)));
                *(float_u *)local_1e8 = as_f32((uint32_t)__clobbered_xmm1) * v82 + as_f32((uint32_t)v84) * v83 + as_f32((uint32_t)__clobbered_xmm2) * v81 + as_f32((uint32_t)__clobbered_xmm3);
            }
            if (this->f0x140_8 != 2) {
                v34 = *(uint64_u *)local_1e8;
                v41 = local_1e0;
                v19 = local_1b4;
                v20 = local_1b0;
                v21 = local_1ac;
                v57 = local_130;
            } else {
                v85 = (struct s_140b27300_33 *)this->f0x10_64;
                v86 = this->f0x144_32 != 1;
                if (!v86) {
                    v87 = v85->f0x40_f32;
                    v88 = v85->f0x30_f32;
                    v89 = v85->f0x20_f32;
                    v90 = v85->f0x24_f32;
                    v91 = v85->f0x34_f32;
                    v92 = v85->f0x38_f32;
                    v93 = v85->f0x44_f32;
                    v94 = v92 * as_f32(local_1cc);
                    v95 = v85->f0x28_f32;
                    v96 = v85->f0x48_f32;
                    local_1d0 = as_u32(v88 * as_f32(local_1cc) + v89 * as_f32(local_1b8));
                    v97 = v91 * as_f32(local_1cc);
                    local_1d0 = as_u32(as_f32(local_1d0) + v87 * v35 + v85->f0x50_f32);
                    local_1d4 = as_u32(v97 + v90 * as_f32(local_1b8));
                    local_1d4 = as_u32(as_f32(local_1d4) + v93 * v35 + v85->f0x54_f32);
                    v98 = as_f32(local_158);
                    v99 = as_f32(local_15c);
                    v100 = as_f32(local_154);
                    v39 = as_f32(local_1d0);
                    v40 = as_f32(local_1d4);
                    v35 = v94 + v95 * as_f32(local_1b8) + v96 * v35 + v85->f0x58_f32;
                    v36 = v92 * v100 + v95 * v98 + v96 * v99 + v85->f0x58_f32;
                    v38 = v91 * v100 + v90 * v98 + v93 * v99 + v85->f0x54_f32;
                    v37 = v89 * v98 + v88 * v100 + v87 * v99 + v85->f0x50_f32;
                }
                v101 = this->f0xac_f32 - v39;
                v102 = this->f0xb0_f32 - v40;
                v103 = this->f0xb4_f32 - v35;
                v104 = v102 * v102 + v101 * v101 + v103 * v103;
                if (v104 > 1e-8f) {
                    v105 = 1.0f / f32_sqrt(v104);
                    v101 = v105 * v101;
                    v102 = v105 * v102;
                    v103 = v105 * v103;
                }
                v106 = *(float_u *)((int32_t)this->f0x168_32 + v23 + 4);
                v107 = v106 * v101;
                v108 = v106 * v102;
                v109 = v106 * v103;
                if (v104 > v106 * v106) {
                    v110 = v107;
                } else {
                    v109 = v109 * 524288.0f;
                    v108 = v108 * 524288.0f;
                    v110 = v107 * 524288.0f;
                }
                v111 = v36 + v109;
                v112 = v38 + v108;
                v113 = v37 + v110;
                local_1c0 = as_u32(v111);
                *(float_u *)&local_1c8[4] = v112;
                *(float_u *)local_1c8 = v113;
                if (v86) {
                    v57 = *(uint64_u *)local_1c8;
                    v42 = as_f32(local_1c0);
                } else {
                    v114 = sub_140375a70(0, *(uint128_u *)&v85->f0x30_32, *(uint128_u *)&v85->f0x40_32, *(uint128_u *)&v85->f0x50_32);
                    v115 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
                    v57 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(as_f32((uint32_t)__clobbered_xmm1) * v112 + as_f32((uint32_t)v114) * v113 + as_f32((uint32_t)__clobbered_xmm2) * v111 + as_f32((uint32_t)__clobbered_xmm3)), 0, 32), insert128(v115, as_u32(as_f32((uint32_t)v115) * v112 + as_f32((uint32_t)v_shuffle32x4(v114, v114, 1, 1, 5, 5)) * v113 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v111 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))), 0, 32), 0, 4, 1, 5);
                    v42 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v112 + as_f32((uint32_t)v_shuffle32x4(v114, v114, 2, 2, 6, 6)) * v113 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v111 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
                }
                v34 = *(uint64_u *)local_1e8;
                v41 = local_1e0;
                v19 = local_1b4;
                v20 = local_1b0;
                v21 = local_1ac;
            }
        }
        v116 = this->f0x164_32;
        if (v116 < 1) {
            v117 = local_150;
        } else {
            v118 = v116 + v23;
            v19 = *(uint32_u *)v118;
            v117 = *(uint32_u *)(v118 + 4);
            v20 = *(uint32_u *)(v118 + 8);
            v21 = *(uint32_u *)(v118 + 12);
            local_1b4 = v19;
            local_150 = v117;
            local_1b0 = v20;
            local_1ac = v21;
        }
        v119 = (void *)(v23 + 96);
        sub_140b41d00(this, local_1e8, local_13c, local_140, local_144, local_148, v119, local_188);
        v120 = *(uint64_u *)local_188;
        v121 = local_180;
        a2->f0x0_64 = v34;
        a2->f0xc_64 = v57;
        a2->f0x18_64 = v120;
        v122 = v28 << 4;
        v123 = *(int32_u *)(g_141d46240 + v122);
        a2->f0x8_32 = v41;
        a2->f0x14_32 = as_u32(v42);
        a2->f0x20_32 = v121;
        v124 = v123 << 3;
        a2->f0x3c_32 = *(uint32_u *)(g_1422fc530 + v124);
        a2->f0x40_32 = *(uint32_u *)(g_1422fc534 + v124);
        v125 = (void *)(v23 + 44);
        a2->f0x24_32 = *(uint32_u *)v125;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 44) = *(uint128_u *)v119;
        if ((this->f0xa8_8 & 1) != 0) {
            a2->f0x44_32 = v19;
            a2->f0x48_32 = v117;
            a2->f0x4c_32 = v20;
            a2->f0x50_32 = v21;
        }
        v126 = *(int32_u *)(g_141d46244 + v122);
        v127 = local_110;
        v128 = (void *)a2 + v127;
        *(uint64_u *)v128 = v34;
        *(uint64_u *)(v128 + 12) = v57;
        *(uint64_u *)(v128 + 24) = v120;
        *(uint32_u *)(v128 + 8) = v41;
        *(float_u *)(v128 + 20) = v42;
        *(uint32_u *)(v128 + 32) = v121;
        v129 = v126 << 3;
        *(uint32_u *)(v128 + 60) = *(uint32_u *)(g_1422fc530 + v129);
        *(uint32_u *)(v128 + 64) = *(uint32_u *)(g_1422fc534 + v129);
        *(uint32_u *)(v128 + 36) = *(uint32_u *)v125;
        *(uint32_u *)(v128 + 40) = 0x3f800000;
        *(uint128_u *)(v128 + 44) = *(uint128_u *)v119;
        if ((this->f0xa8_8 & 1) != 0) {
            *(uint32_u *)(v128 + 68) = v19;
            *(uint32_u *)(v128 + 72) = v117;
            *(uint32_u *)(v128 + 76) = v20;
            *(uint32_u *)(v128 + 80) = v21;
        }
        v130 = *(int32_u *)(g_141d46248 + v122);
        v131 = v128 + v127;
        *(uint64_u *)v131 = v34;
        *(uint64_u *)(v131 + 12) = v57;
        *(uint64_u *)(v131 + 24) = v120;
        *(uint32_u *)(v131 + 8) = v41;
        *(float_u *)(v131 + 20) = v42;
        *(uint32_u *)(v131 + 32) = v121;
        v132 = v130 << 3;
        *(uint32_u *)(v131 + 60) = *(uint32_u *)(g_1422fc530 + v132);
        *(uint32_u *)(v131 + 64) = *(uint32_u *)(g_1422fc534 + v132);
        *(uint32_u *)(v131 + 36) = *(uint32_u *)v125;
        *(uint32_u *)(v131 + 40) = 0x40000000;
        *(uint128_u *)(v131 + 44) = *(uint128_u *)v119;
        if ((this->f0xa8_8 & 1) != 0) {
            *(uint32_u *)(v131 + 68) = v19;
            *(uint32_u *)(v131 + 72) = v117;
            *(uint32_u *)(v131 + 76) = v20;
            *(uint32_u *)(v131 + 80) = v21;
        }
        v133 = *(int32_u *)(g_141d4624c + v122);
        v134 = v131 + v127;
        *(uint64_u *)v134 = v34;
        *(uint64_u *)(v134 + 12) = v57;
        *(uint64_u *)(v134 + 24) = v120;
        *(uint32_u *)(v134 + 8) = v41;
        *(float_u *)(v134 + 20) = v42;
        *(uint32_u *)(v134 + 32) = v121;
        v135 = v133 << 3;
        *(uint32_u *)(v134 + 60) = *(uint32_u *)(g_1422fc530 + v135);
        *(uint32_u *)(v134 + 64) = *(uint32_u *)(g_1422fc534 + v135);
        *(uint32_u *)(v134 + 36) = *(uint32_u *)v125;
        *(uint32_u *)(v134 + 40) = 0x40400000;
        *(uint128_u *)(v134 + 44) = *(uint128_u *)v119;
        if ((this->f0xa8_8 & 1) != 0) {
            *(uint32_u *)(v134 + 68) = v19;
            *(uint32_u *)(v134 + 72) = v117;
            *(uint32_u *)(v134 + 76) = v20;
            *(uint32_u *)(v134 + 80) = v21;
        }
        v136 = (struct s_140b27300_34 *)local_120;
        v137 = local_19c;
        if (v136 != NULL) {
            v138 = (uint16_t)v137 << 2;
            v136->f0x0_16 = v138;
            v136->f0x6_16 = v138;
            v139 = v138 + 2;
            v136->f0x2_16 = v139;
            v136->f0x4_16 = v138 + 3;
            v136->f0x8_16 = v138 + 1;
            v136->f0xa_16 = v139;
            local_120 = (uint64_t)v136 + 12;
        }
        if (v43 != NULL) {
            v140 = local_1a0;
            v43->f0x3c_64 = local_138;
            v43->f0x44_32 = v140;
        }
        v141 = v137 + 1;
        v142 = local_164;
        v16 = (void *)(local_118 + 8);
        v18 = local_1d8;
        a4 = (void *)local_108;
        v8 = (void *)local_100;
        v9 = (void *)local_f8;
        v6 = local_160;
        local_19c = v141;
        local_118 = (uint64_t)v16;
        v17 = v141;
        a2 = v134 + v127;
    } while (v17 < v142);
    return 1;
}
