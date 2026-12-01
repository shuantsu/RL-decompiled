/* class_141d302f0::vf16 @ 0x140b281a0
 * name: class_141d302f0::vf16 (vtable); C name class_141d302f0__vf16
 * 4146 bytes, 88 blocks, 905 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b289da sub_140375a70
 *   0x140b28d02 sub_140375a70
 *   0x140b28e7d sub_140b41d00
 * structure: 36 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x141d46240 g_141d46240 read|addr|indexed 4
 *   0x141d46244 g_141d46244 read|addr|indexed 4
 *   0x141d46248 g_141d46248 read|addr|indexed 4
 *   0x141d4624c g_141d4624c read|addr|indexed 4
 * class: class_141d302f0 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141d302f0 vtable_141d302f0 [code]
 * interface:
 *   signature: i32@rax class_141d302f0__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d302f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa8_8, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xdc_32, f0xe0_32, f0xe8_64, f0xf8_64, f0x118_32, f0x11c_32, … (28 in all) */

struct s_140b281a0_1 { /* likely: the fields this function accesses */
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
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b281a0_1) == 108, "");

struct s_140b281a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b281a0_32) == 92, "");

struct s_140b281a0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b281a0_33) == 12, "");

struct s_140b281a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b281a0_34) == 72, "");

// 0x140b281a0 class_141d302f0__vf16 (4146 bytes)
// likely: the result (heuristic)
int32_t class_141d302f0__vf16(struct class_141d302f0 *this, struct s_140b281a0_1 *a2, uint64_t a3, void *a4)
{
    int32_t v1, v2, v3, v4, v20, v25, v41, v46, v48, v49, v56, v57, v76, v130, v158, v159;
    float v5, v10, v11, v12, v14, v16, v28, v29, v30, v36, v38, v43, v44, v50, v51, v52, v54, v58, v59,
        v60, v61, v66, v67, v68, v70, v71, v72, v74, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127;
    uint8_t v6, v21;
    void *v7, *v8, *v19, *v64, *v133, *v139, *v144, *v147, *v150;
    uint32_t v9, v18, v22, v23, v24, v27, v32, v33, v34, v40, v62, v63, v78, v131, v135, v136, v153, v157;
    uint128_t v13, v15, v103, v128, v129;
    uint64_t v17, v26, v31, v35, v37, v39, v42, v45, v47, v53, v55, v65, v73, v75, v77, v132, v134, v137,
        v138, v140, v141, v142, v143, v145, v146, v148, v149, v151;
    struct s_140b281a0_32 *v69, *v79, *v104;
    bool v80, v105;
    struct s_140b281a0_33 *v152;
    uint16_t v154, v155;
    struct s_140b281a0_34 *v156;
    uint8_t local_248[8];
    uint32_t local_240;
    uint8_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint8_t local_220[8];
    uint32_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;

    v1 = this->f0xdc_32;
    v2 = this->f0x158_32;
    local_108 = (uint64_t)a4;
    local_168 = a3;
    local_1b0 = v1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = v1 > v2 ? v2 : v1;
        local_1b0 = v4;
        v3 = v4;
    }
    v5 = this->f0xc0_f32;
    v6 = this->f0x140_8;
    v7 = (void *)this->f0xe8_64;
    v8 = (void *)this->f0xf8_64;
    local_188 = this->f0x148_32;
    v9 = this->f0xa8_32 & 1;
    local_20c = 0x3f800000;
    local_19c = as_u32(v5 * v5);
    v10 = this->f0xc4_f32;
    local_208 = 0x3f800000;
    local_204 = 0x3f800000;
    local_17c = as_u32(v10 * v10);
    v11 = this->f0xc8_f32;
    local_238 = v6;
    local_1b4 = 0x3f800000;
    *(uint64_u *)local_1e8 = 0;
    local_184 = as_u32(v11 * v11);
    v12 = this->f0xcc_f32;
    local_1e0 = 0;
    local_100 = (uint64_t)v7;
    local_f8 = (uint64_t)v8;
    local_180 = as_u32(v12 * v12);
    v13 = this->f0x194_32;
    local_1f0 = 0;
    v14 = 1.0f / as_f32((uint32_t)v_sitof32x4(v13));
    v15 = this->f0x198_32;
    local_198 = as_u32(v14);
    v16 = 1.0f / as_f32((uint32_t)v_sitof32x4(v15));
    local_194 = as_u32(v16);
    if (v3 < 1) {
        return 1;
    }
    v17 = *(uint64_u *)local_1e8;
    v18 = local_1e0;
    local_110 = (v9 << 4) + 92;
    local_158 = (uint64_t)a4;
    local_1f4 = v18;
    local_190 = v17;
    v19 = a4;
    v20 = 0;
    v21 = v6;
    v22 = 0x3f800000;
    v23 = 0x3f800000;
    v24 = 0x3f800000;
    do {
        if (a4 == NULL) {
            v25 = v20;
        } else {
            v25 = *(uint32_u *)v19;
        }
        v26 = (int32_t)(*(uint16_u *)(v8 + ((int64_t)v25 << 1)) * this->f0xe0_32) + (uint64_t)v7;
        v27 = local_188;
        v28 = *(float_u *)(v26 + 80) * this->f0x118_f32;
        v29 = *(float_u *)(v26 + 84) * this->f0x11c_f32;
        v30 = *(float_u *)(v26 + 88) * this->f0x120_f32;
        *(float_u *)local_1d8 = v28;
        *(float_u *)&local_1d8[4] = v29;
        local_1d0 = as_u32(v30);
        if (v27 != 1) {
            if (v21 != 0) {
                v31 = 0;
            } else {
                v32 = as_u32(v28);
                v31 = 0;
                *(uint32_u *)&local_1d8[4] = v32;
            }
        } else {
            if (v21 != 0) {
                v33 = 0.0f > v29;
            } else {
                v33 = 0.0f > v28;
            }
            if (!(0.0f > v28)) {
                v31 = (uint32_t)-(int32_t)(v33 != 0) & 2;
            } else {
                v31 = v33 != 0 ? (uint32_t)3 : 1;
            }
            v34 = (uint128_t)as_u32(v28) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint32_u *)local_1d8 = v34;
            if (v21 == 0) {
                *(uint32_u *)&local_1d8[4] = v34;
            } else {
                *(uint32_u *)&local_1d8[4] = as_u32(v29) & 0x7fffffff;
            }
        }
        v35 = *(uint64_u *)v26;
        v36 = *(float_u *)(v26 + 8);
        v37 = *(uint64_u *)(v26 + 16);
        v38 = *(float_u *)(v26 + 24);
        v39 = (int32_t)this->f0x190_32;
        v40 = this->f0x19c_32;
        *(uint64_u *)local_248 = v37;
        local_178 = v35;
        *(uint64_u *)local_220 = v35;
        local_160 = 0;
        local_240 = as_u32(v38);
        local_200 = as_u32(v36);
        local_218 = as_u32(v36);
        v41 = 0;
        v42 = 0;
        do {
            if (v40 == 0) {
                if (v41 == 1) {
                    v43 = 0.0f;
                    v44 = 1.0f;
                } else if (v41 == 2) {
                    v43 = 1.0f;
                    v44 = 1.0f;
                } else if (v41 != 3) {
                    v43 = 0.0f;
                    v44 = 0.0f;
                } else {
                    v43 = 1.0f;
                    v44 = 0.0f;
                }
                v45 = v39 + v26;
                v46 = f32_to_i32_trunc(*(float_u *)(v45 + 8));
                v47 = (uint64_t)&local_188 + v42;
                *(float_u *)(v47 + 56) = ((float)(int32_t)f32_to_i32_trunc(*(float_u *)(v45 + 4)) + v43) * v14;
                v48 = f32_to_i32_trunc(*(float_u *)(v45 + 16));
                *(float_u *)(v47 + 72) = ((float)v46 + v44) * v16;
                v49 = f32_to_i32_trunc(*(float_u *)(v45 + 20));
                *(float_u *)(v47 + 88) = ((float)v48 + v43) * v14;
                v50 = ((float)v49 + v44) * v16;
            } else {
                if (v41 == 1) {
                    v51 = 0.0f;
                    v52 = *(float_u *)(v39 + v26 + 20);
                } else if (v41 == 2) {
                    v51 = *(float_u *)(v39 + v26 + 16);
                    v52 = *(float_u *)(v39 + v26 + 20);
                } else if (v41 != 3) {
                    v51 = 0.0f;
                    v52 = 0.0f;
                } else {
                    v51 = *(float_u *)(v39 + v26 + 16);
                    v52 = 0.0f;
                }
                v53 = v39 + v26;
                v54 = (v51 + *(float_u *)(v53 + 4)) * v14;
                v50 = (v52 + *(float_u *)(v53 + 8)) * v16;
                v55 = (uint64_t)&local_188 + v42;
                *(float_u *)(v55 + 56) = v54;
                *(float_u *)(v55 + 88) = v54;
                *(float_u *)(v55 + 72) = v50;
            }
            *(float_u *)((void *)&local_188 + v42 + 104) = v50;
            v56 = v41 + 1;
            v41 = v56;
            v42 = v42 + 4;
        } while (v41 < 4);
        v57 = this->f0x160_32;
        if (v57 == 0) {
            v58 = *(float_u *)&local_220[4];
            v59 = *(float_u *)local_248;
            v60 = *(float_u *)&local_248[4];
            v61 = *(float_u *)local_220;
            v62 = as_u32(v38);
        } else {
            v63 = this->f0x144_32;
            v64 = (void *)(v26 + v57);
            v65 = *(uint64_u *)(v64 + 12);
            v66 = *(float_u *)(v64 + 20);
            local_190 = v65;
            *(uint64_u *)local_1e8 = v65;
            local_160 = (uint64_t)v64;
            local_1f4 = as_u32(v66);
            local_1e0 = as_u32(v66);
            if (v63 != 0) {
                v67 = *(float_u *)local_1e8;
                v68 = *(float_u *)&local_1e8[4];
            } else {
                v69 = (struct s_140b281a0_32 *)this->f0x10_64;
                v70 = *(float_u *)&local_1e8[4];
                v71 = *(float_u *)local_1e8;
                v72 = as_f32(local_1e0);
                v68 = v70 * v69->f0x34_f32 + v71 * v69->f0x24_f32 + v72 * v69->f0x44_f32 + v69->f0x54_f32 * 0.0f;
                v66 = v70 * v69->f0x38_f32 + v71 * v69->f0x28_f32 + v72 * v69->f0x48_f32 + v69->f0x58_f32 * 0.0f;
                v67 = v70 * v69->f0x30_f32 + v71 * v69->f0x20_f32 + v72 * v69->f0x40_f32 + v69->f0x50_f32 * 0.0f;
                local_1f4 = as_u32(v66);
                local_190 = ((uint64_t)as_u32(v68) << 32) | as_u32(v67);
            }
            v73 = *(uint64_u *)(v64 + 60);
            v59 = *(float_u *)local_248 + v67;
            v61 = *(float_u *)local_220 + as_f32((uint32_t)v73);
            v74 = *(float_u *)&local_220[4];
            v60 = *(float_u *)&local_248[4] + v68;
            v38 = as_f32(local_240) + v66;
            v36 = as_f32(local_218) + *(float_u *)(v64 + 68);
            local_178 = v73;
            v58 = v74 + as_f32((uint32_t)(v73 >> 32));
            v37 = ((uint64_t)as_u32(v60) << 32) | as_u32(v59);
            local_240 = as_u32(v38);
            local_200 = as_u32(v36);
            v75 = ((uint64_t)as_u32(v58) << 32) | as_u32(v61);
            local_178 = v75;
            *(uint64_u *)local_220 = v75;
            *(uint64_u *)local_248 = v37;
            v62 = as_u32(v38);
        }
        v76 = this->f0x168_32;
        local_1fc = as_u32(v58);
        local_1f8 = as_u32(v36);
        local_228 = as_u32(v59);
        local_22c = as_u32(v60);
        local_210 = as_u32(v38);
        if (v76 == 0) {
            v77 = local_178;
        } else {
            v78 = this->f0x144_32;
            v79 = (struct s_140b281a0_32 *)this->f0x10_64;
            local_1ac = as_u32(v59);
            local_1c0 = as_u32(v60);
            local_1a8 = as_u32(v60);
            local_1bc = as_u32(v38);
            local_1a4 = as_u32(v38);
            local_1b8 = as_u32(v59);
            local_1a0 = as_u32(v59);
            local_234 = as_u32(v60);
            local_1c8 = as_u32(v60);
            local_230 = as_u32(v38);
            local_1c4 = as_u32(v38);
            v80 = v78 != 1;
            if (v80) {
                v81 = v59;
                v82 = v60;
                v83 = v38;
                v84 = v59;
            } else {
                v81 = v59 * v79->f0x20_f32 + v60 * v79->f0x30_f32 + v38 * v79->f0x40_f32 + v79->f0x50_f32;
                v85 = v60 * v79->f0x34_f32 + v59 * v79->f0x24_f32 + v38 * v79->f0x44_f32;
                v86 = v38 * v79->f0x48_f32;
                v87 = v60 * v79->f0x38_f32 + v59 * v79->f0x28_f32;
                *(float_u *)local_248 = v81;
                local_1ac = as_u32(v81);
                v82 = v85 + v79->f0x54_f32;
                local_1b8 = as_u32(v81);
                local_1a0 = as_u32(v81);
                *(float_u *)&local_248[4] = v82;
                v83 = v87 + v86 + v79->f0x58_f32;
                local_1c0 = as_u32(v82);
                local_1a8 = as_u32(v82);
                local_234 = as_u32(v82);
                local_1c8 = as_u32(v82);
                local_240 = as_u32(v83);
                local_1bc = as_u32(v83);
                local_1a4 = as_u32(v83);
                local_230 = as_u32(v83);
                local_1c4 = as_u32(v83);
                v84 = v81;
            }
            v88 = this->f0xac_f32 - v81;
            v89 = this->f0xb0_f32 - v82;
            v90 = this->f0xb4_f32 - v83;
            v91 = v89 * v89 + v88 * v88 + v90 * v90;
            if (!(v91 > 1e-8f)) {
                v92 = as_f32(local_1c0);
                v93 = as_f32(local_1bc);
                v94 = as_f32(local_1b8);
            } else {
                v84 = as_f32(local_1ac);
                v94 = as_f32(local_1a0);
                v95 = 1.0f / f32_sqrt(v91);
                v92 = as_f32(local_1a8);
                local_234 = local_1c8;
                local_230 = local_1c4;
                v88 = v88 * v95;
                v89 = v89 * v95;
                v90 = v95 * v90;
                v93 = as_f32(local_1a4);
            }
            v96 = *(float_u *)(v76 + v26 + 4);
            v97 = v88 * v96;
            v98 = v89 * v96;
            v99 = v90 * v96;
            if (!(v91 > v96 * v96)) {
                v100 = v99 * 524288.0f + as_f32(local_230);
                v101 = v98 * 524288.0f + as_f32(local_234);
                v102 = v97 * 524288.0f + v94;
            } else {
                v100 = v99 + v93;
                v101 = v98 + v92;
                v102 = v84 + v97;
            }
            local_240 = as_u32(v100);
            *(float_u *)&local_248[4] = v101;
            *(float_u *)local_248 = v102;
            if (!v80) {
                v103 = sub_140375a70(0, *(uint128_u *)&v79->f0x30_32, *(uint128_u *)&v79->f0x40_32, *(uint128_u *)&v79->f0x50_32);
                v60 = as_f32(local_22c);
                *(float_u *)&local_248[4] = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v101 + as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 5, 5)) * v102 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v100 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                v59 = as_f32(local_228);
                v38 = as_f32(local_210);
                local_240 = as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v101 + as_f32((uint32_t)v_shuffle32x4(v103, v103, 2, 2, 6, 6)) * v102 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v100 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)));
                *(float_u *)local_248 = as_f32((uint32_t)__clobbered_xmm1) * v101 + as_f32((uint32_t)v103) * v102 + as_f32((uint32_t)__clobbered_xmm2) * v100 + as_f32((uint32_t)__clobbered_xmm3);
            }
            if (this->f0x140_8 != 2) {
                v37 = *(uint64_u *)local_248;
                v62 = local_240;
                v22 = local_20c;
                v23 = local_208;
                v24 = local_204;
                v77 = local_178;
            } else {
                v104 = (struct s_140b281a0_32 *)this->f0x10_64;
                v105 = this->f0x144_32 != 1;
                if (!v105) {
                    v106 = v104->f0x30_f32;
                    v107 = v104->f0x34_f32;
                    v108 = v104->f0x38_f32;
                    v109 = as_f32(local_1fc);
                    local_230 = as_u32(v106 * as_f32(local_22c) + as_f32(local_228) * v104->f0x20_f32);
                    v110 = v107 * as_f32(local_22c);
                    local_230 = as_u32(as_f32(local_230) + v38 * v104->f0x40_f32 + v104->f0x50_f32);
                    v59 = as_f32(local_230);
                    local_234 = as_u32(v110 + as_f32(local_228) * v104->f0x24_f32);
                    v111 = v108 * as_f32(local_22c);
                    local_234 = as_u32(as_f32(local_234) + v38 * v104->f0x44_f32 + v104->f0x54_f32);
                    v112 = as_f32(local_1fc) * v107 + v61 * v104->f0x24_f32;
                    v113 = v61 * v104->f0x20_f32;
                    v114 = v109 * v108 + v61 * v104->f0x28_f32;
                    local_210 = as_u32(v111 + as_f32(local_228) * v104->f0x28_f32 + v38 * v104->f0x48_f32 + v104->f0x58_f32);
                    v115 = as_f32(local_1f8);
                    v60 = as_f32(local_234);
                    v36 = v114 + v115 * v104->f0x48_f32 + v104->f0x58_f32;
                    v58 = v112 + as_f32(local_1f8) * v104->f0x44_f32 + v104->f0x54_f32;
                    v61 = v113 + v109 * v106 + v115 * v104->f0x40_f32 + v104->f0x50_f32;
                }
                v116 = this->f0xac_f32 - v59;
                v117 = this->f0xb0_f32 - v60;
                v118 = this->f0xb4_f32 - as_f32(local_210);
                v119 = v117 * v117 + v116 * v116 + v118 * v118;
                if (v119 > 1e-8f) {
                    v120 = 1.0f / f32_sqrt(v119);
                    v116 = v120 * v116;
                    v117 = v120 * v117;
                    v118 = v120 * v118;
                }
                v121 = *(float_u *)((int32_t)this->f0x168_32 + v26 + 4);
                v122 = v116 * v121;
                v123 = v117 * v121;
                v124 = v118 * v121;
                if (!(v119 > v121 * v121)) {
                    v124 = v124 * 524288.0f;
                    v123 = v123 * 524288.0f;
                    v122 = v122 * 524288.0f;
                }
                v125 = v36 + v124;
                v126 = v58 + v123;
                v127 = v61 + v122;
                local_218 = as_u32(v125);
                *(float_u *)&local_220[4] = v126;
                *(float_u *)local_220 = v127;
                if (v105) {
                    v77 = *(uint64_u *)local_220;
                    local_200 = local_218;
                } else {
                    v128 = sub_140375a70(0, *(uint128_u *)&v104->f0x30_32, *(uint128_u *)&v104->f0x40_32, *(uint128_u *)&v104->f0x50_32);
                    v129 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
                    local_200 = as_u32(as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v126 + as_f32((uint32_t)v_shuffle32x4(v128, v128, 2, 2, 6, 6)) * v127 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v125 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)));
                    v77 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(as_f32((uint32_t)__clobbered_xmm1) * v126 + as_f32((uint32_t)v128) * v127 + as_f32((uint32_t)__clobbered_xmm2) * v125 + as_f32((uint32_t)__clobbered_xmm3)), 0, 32), insert128(v129, as_u32(as_f32((uint32_t)v129) * v126 + as_f32((uint32_t)v_shuffle32x4(v128, v128, 1, 1, 5, 5)) * v127 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v125 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))), 0, 32), 0, 4, 1, 5);
                }
                v37 = *(uint64_u *)local_248;
                v62 = local_240;
                v22 = local_20c;
                v23 = local_208;
                v24 = local_204;
            }
        }
        v130 = this->f0x164_32;
        if (v130 < 1) {
            v131 = local_1b4;
        } else {
            v132 = v130 + v26;
            v22 = *(uint32_u *)v132;
            v23 = *(uint32_u *)(v132 + 4);
            v24 = *(uint32_u *)(v132 + 8);
            v131 = *(uint32_u *)(v132 + 12);
            local_20c = v22;
            local_208 = v23;
            local_204 = v24;
            local_1b4 = v131;
        }
        v133 = (void *)(v26 + 96);
        sub_140b41d00(this, local_248, local_19c, local_17c, local_180, local_184, v133, local_1d8);
        v134 = *(uint64_u *)local_1d8;
        v135 = local_200;
        v136 = local_1d0;
        a2->f0x18_64 = v134;
        a2->f0x0_64 = v37;
        a2->f0xc_64 = v77;
        v137 = v31 << 4;
        v138 = *(int32_u *)(g_141d46240 + v137);
        a2->f0x20_32 = v136;
        a2->f0x8_32 = v62;
        a2->f0x14_32 = v135;
        v139 = (void *)(v26 + 44);
        a2->f0x24_32 = *(uint32_u *)v139;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 44) = *(uint128_u *)v133;
        v140 = v39 + v26 + 12;
        a2->f0x4c_32 = *(uint32_u *)v140;
        v141 = (uint64_t)&local_188 + (v138 << 2);
        a2->f0x3c_32 = *(uint32_u *)(v141 + 56);
        a2->f0x40_32 = *(uint32_u *)(v141 + 72);
        a2->f0x44_32 = *(uint32_u *)(v141 + 88);
        a2->f0x48_32 = *(uint32_u *)(v141 + 104);
        a2->f0x50_64 = 0x3dfcd35b;
        a2->f0x58_32 = 0;
        if ((this->f0xa8_8 & 1) != 0) {
            a2->f0x5c_32 = v22;
            a2->f0x60_32 = v23;
            a2->f0x64_32 = v24;
            a2->f0x68_32 = v131;
        }
        v142 = *(int32_u *)(g_141d46244 + v137);
        v143 = local_110;
        v144 = (void *)a2 + v143;
        *(uint64_u *)v144 = v37;
        *(uint64_u *)(v144 + 12) = v77;
        *(uint64_u *)(v144 + 24) = v134;
        *(uint32_u *)(v144 + 8) = v62;
        *(uint32_u *)(v144 + 20) = v135;
        *(uint32_u *)(v144 + 32) = v136;
        *(uint32_u *)(v144 + 36) = *(uint32_u *)v139;
        *(uint32_u *)(v144 + 40) = 0x3f800000;
        *(uint128_u *)(v144 + 44) = *(uint128_u *)v133;
        *(uint32_u *)(v144 + 76) = *(uint32_u *)v140;
        v145 = (uint64_t)&local_188 + (v142 << 2);
        *(uint32_u *)(v144 + 60) = *(uint32_u *)(v145 + 56);
        *(uint32_u *)(v144 + 64) = *(uint32_u *)(v145 + 72);
        *(uint32_u *)(v144 + 68) = *(uint32_u *)(v145 + 88);
        *(uint32_u *)(v144 + 72) = *(uint32_u *)(v145 + 104);
        *(uint32_u *)(v144 + 84) = 0;
        *(uint32_u *)(v144 + 88) = 0x3f800000;
        if ((this->f0xa8_8 & 1) != 0) {
            *(uint32_u *)(v144 + 92) = v22;
            *(uint32_u *)(v144 + 96) = v23;
            *(uint32_u *)(v144 + 100) = v24;
            *(uint32_u *)(v144 + 104) = v131;
        }
        v146 = *(int32_u *)(g_141d46248 + v137);
        v147 = v144 + v143;
        *(uint64_u *)v147 = v37;
        *(uint64_u *)(v147 + 12) = v77;
        *(uint64_u *)(v147 + 24) = v134;
        *(uint32_u *)(v147 + 8) = v62;
        *(uint32_u *)(v147 + 20) = v135;
        *(uint32_u *)(v147 + 32) = v136;
        *(uint32_u *)(v147 + 36) = *(uint32_u *)v139;
        *(uint32_u *)(v147 + 40) = 0x40000000;
        *(uint128_u *)(v147 + 44) = *(uint128_u *)v133;
        *(uint32_u *)(v147 + 76) = *(uint32_u *)v140;
        v148 = (uint64_t)&local_188 + (v146 << 2);
        *(uint32_u *)(v147 + 60) = *(uint32_u *)(v148 + 56);
        *(uint32_u *)(v147 + 64) = *(uint32_u *)(v148 + 72);
        *(uint32_u *)(v147 + 68) = *(uint32_u *)(v148 + 88);
        *(uint32_u *)(v147 + 72) = *(uint32_u *)(v148 + 104);
        *(uint32_u *)(v147 + 84) = 0x3f800000;
        *(uint32_u *)(v147 + 88) = 0x3f800000;
        if ((this->f0xa8_8 & 1) != 0) {
            *(uint32_u *)(v147 + 92) = v22;
            *(uint32_u *)(v147 + 96) = v23;
            *(uint32_u *)(v147 + 100) = v24;
            *(uint32_u *)(v147 + 104) = v131;
        }
        v149 = *(int32_u *)(g_141d4624c + v137);
        v150 = v147 + v143;
        *(uint64_u *)v150 = v37;
        *(uint64_u *)(v150 + 12) = v77;
        *(uint64_u *)(v150 + 24) = v134;
        *(uint32_u *)(v150 + 8) = v62;
        *(uint32_u *)(v150 + 20) = v135;
        *(uint32_u *)(v150 + 32) = v136;
        *(uint32_u *)(v150 + 36) = *(uint32_u *)v139;
        *(uint32_u *)(v150 + 40) = 0x40400000;
        *(uint128_u *)(v150 + 44) = *(uint128_u *)v133;
        *(uint32_u *)(v150 + 76) = *(uint32_u *)v140;
        v151 = (uint64_t)&local_188 + (v149 << 2);
        *(uint32_u *)(v150 + 60) = *(uint32_u *)(v151 + 56);
        *(uint32_u *)(v150 + 64) = *(uint32_u *)(v151 + 72);
        *(uint32_u *)(v150 + 68) = *(uint32_u *)(v151 + 88);
        *(uint32_u *)(v150 + 72) = *(uint32_u *)(v151 + 104);
        *(uint64_u *)(v150 + 84) = 0x3f800000;
        if ((this->f0xa8_8 & 1) != 0) {
            *(uint32_u *)(v150 + 92) = v22;
            *(uint32_u *)(v150 + 96) = v23;
            *(uint32_u *)(v150 + 100) = v24;
            *(uint32_u *)(v150 + 104) = v131;
        }
        v152 = (struct s_140b281a0_33 *)local_168;
        v153 = local_1f0;
        if (v152 != NULL) {
            v154 = (uint16_t)v153 << 2;
            v152->f0x0_16 = v154;
            v152->f0x6_16 = v154;
            v155 = v154 + 2;
            v152->f0x2_16 = v155;
            v152->f0x4_16 = v154 + 3;
            v152->f0x8_16 = v154 + 1;
            v152->f0xa_16 = v155;
            local_168 = (uint64_t)v152 + 12;
        }
        v156 = (struct s_140b281a0_34 *)local_160;
        if (v156 != NULL) {
            v157 = local_1f4;
            v156->f0x3c_64 = local_190;
            v156->f0x44_32 = v157;
        }
        v158 = v153 + 1;
        v159 = local_1b0;
        v19 = (void *)(local_158 + 8);
        v14 = as_f32(local_198);
        v16 = as_f32(local_194);
        v21 = local_238;
        a4 = (void *)local_108;
        v7 = (void *)local_100;
        v8 = (void *)local_f8;
        local_1f0 = v158;
        local_158 = (uint64_t)v19;
        v20 = v158;
        a2 = v150 + v143;
    } while (v20 < v159);
    return 1;
}
