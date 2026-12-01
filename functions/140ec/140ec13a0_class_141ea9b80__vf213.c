/* class_141ea9b80::vf213 @ 0x140ec13a0
 * name: class_141ea9b80::vf213 (vtable); C name class_141ea9b80__vf213
 * 3498 bytes, 64 blocks, 754 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec141a sub_14039fd80
 *   0x140ec1441 sub_14039fd80
 *   0x140ec1466 sub_14039fd80
 *   0x140ec14bf sub_140372420
 *   0x140ec1538 sub_140f1dc90
 *   0x140ec15a3 sub_140efcef0
 *   0x140ec166b acosf (import)
 *   0x140ec169c sqrt (import)
 *   0x140ec182b sub_140f00050
 *   0x140ec1982 sub_140f00050
 *   0x140ec1ac2 sub_140f00050
 *   0x140ec1bda sub_14098cc90
 *   0x140ec1e1c sub_14098cc90
 *   0x140ec1fff sub_14098cc90
 *   0x140ec210a sub_14098acf0
 * structure: 33 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 21 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1425164e0 g_1425164e0 read 16
 *   0x1425166e0 g_1425166e0 read 16
 *   0x142516770 g_142516770 read 16
 * class: class_141ea9b80 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141ea9b80 vtable_141ea9b80 [code]
 * interface:
 *   signature: void class_141ea9b80__vf213(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea9b80; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x2f8_32, f0x2fc_32, f0x300_32, f0x304_32, f0x308_32, f0x30c_32, f0x310_32, f0x314_32, f0x318_32, f0x31c_32 */

struct s_140ec13a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[520];
            uint64_t f0x208_64; /* struct s_14098acf0_0 * */
            uint8_t _pad_0x210[976];
            uint32_t f0x5e0_32;
            uint32_t f0x5e4_32;
            uint32_t f0x5e8_32;
            uint32_t f0x5ec_32;
            uint8_t _pad_0x5f0[24];
            union { uint32_t f0x608_32; float f0x608_f32; };
            union { uint32_t f0x60c_32; float f0x60c_f32; };
            union { uint32_t f0x610_32; float f0x610_f32; };
            uint8_t _pad_0x614[520];
            union { uint32_t f0x81c_32; float f0x81c_f32; };
            uint8_t _pad_0x820[4];
            uint32_t f0x824_32;
            uint32_t f0x828_32;
            uint32_t f0x82c_32;
            uint8_t _pad_0x830[12];
            uint8_t f0x83c_8;
            uint8_t _pad_0x83d[91];
            uint64_t f0x898_64; /* struct s_140ec13a0_34 * */
            uint64_t f0x8a0_64; /* struct s_140ec13a0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1544];
            uint64_t f0x608_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec13a0_32) == 2216, "");

struct s_140ec13a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
    uint8_t _pad_0x279[31];
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec13a0_33) == 668, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ec13a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec13a0_34) == 633, "");

// 0x140ec13a0 class_141ea9b80__vf213 (3498 bytes)
// likely: that there is no result (heuristic)
void class_141ea9b80__vf213(struct class_141ea9b80 *this)
{
    uint128_t v1, v4, v7, v39, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v73, v113,
        v114, v115, v123, v124, v125;
    struct s_140ec13a0_32 *v2, *v5, *v8, *v27, *v72, *v122, *v133;
    uint32_t v3, v6, v10, v42, v43, v44, v45, v139;
    struct s_140ec13a0_33 *v9;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v40, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v111,
        v112, v116, v117, v118, v119, v120, v126, v127, v128, v129, v130, v131, v132, v135, v136, v137;
    struct s_14098acf0_0 *v26, *v41, *v121, *v138;
    double v60;
    uint64_t v85, v98, v110, v140;
    struct s_140ec13a0_34 *v134;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_14039fd80(*(uint32_u *)(this->f0x288_64 + 2084), this->f0x31c_32, 10.0f);
    v2 = (struct s_140ec13a0_32 *)this->f0x288_64;
    v3 = this->f0x31c_32;
    *(uint128_u *)local_158 = v1;
    v4 = sub_14039fd80(v2->f0x828_32, v3, 10.0f);
    v5 = (struct s_140ec13a0_32 *)this->f0x288_64;
    v6 = this->f0x31c_32;
    *(uint32_u *)local_138 = v4;
    v7 = sub_14039fd80(v5->f0x82c_32, v6, 10.0f);
    v8 = (struct s_140ec13a0_32 *)this->f0x288_64;
    *(uint32_u *)shadow_0 = v7;
    v9 = (struct s_140ec13a0_33 *)v8->f0x8a0_64;
    if (v9 == NULL || ((v9->f0x278_8 & 0x10) == 0 && !(0.3f > v9->f0x298_f32))) {
        v10 = v1;
    } else {
        *(uint128_u *)local_158 = 0;
        v10 = 0;
    }
    sub_140372420(&local_128, (void *)v8 + 1504, &g_1423e7980);
    v11 = as_f32(local_128);
    v12 = as_f32(local_124);
    v13 = as_f32(local_120);
    v14 = as_f32(local_118);
    v15 = as_f32(local_114);
    v16 = as_f32(local_110);
    v17 = as_f32(local_108);
    v18 = as_f32(local_104);
    local_140 = local_100;
    *(float_u *)local_168 = v11;
    *(float_u *)&local_168[4] = v12;
    local_160 = as_u32(v13);
    local_e0 = as_u32(v14);
    local_dc = as_u32(v15);
    local_d8 = as_u32(v16);
    *(float_u *)local_148 = v17;
    *(float_u *)&local_148[4] = v18;
    if ((uint32_t)sub_140f1dc90(this) == 0 || (v8->f0x83c_8 & 1) != 0) {
        v19 = this->f0x310_f32;
        v20 = (float)(int32_t)this->f0x2fc_32 * *(float_u *)local_138 * 9.58738e-5f;
        v21 = (float)(int32_t)this->f0x2f8_32 * as_f32(v10 ^ 0x80000000) * 9.58738e-5f;
        v22 = (float)(int32_t)-this->f0x300_32 * *(float_u *)shadow_0 * 9.58738e-5f;
        v23 = (v21 * v14 + 0.0f + v20 * v17 + v22 * v11) * v19;
        v24 = (v21 * v15 + 0.0f + v20 * v18 + v22 * v12) * v19;
        v25 = (v21 * v16 + 0.0f + v20 * as_f32(local_100) + v22 * v13) * v19;
        if (!(0.0001f > as_f32(as_u32(v23) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v24) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v25) & 0x7fffffff))) {
            v26 = (struct s_14098acf0_0 *)v8->f0x208_64;
            if (v26 != NULL) {
                local_160 = as_u32(v25);
                *(float_u *)local_168 = v23;
                *(float_u *)&local_168[4] = v24;
                *(uint64_u *)shadow_0 = 0;
                sub_14098cc90(v26, local_168, 0, 5);
            }
        }
        v27 = (struct s_140ec13a0_32 *)this->f0x288_64;
        v28 = v27->f0x60c_f32;
        v29 = v27->f0x610_f32;
        v30 = v27->f0x608_f32;
        v31 = (1.0f - as_f32((uint32_t)*(uint128_u *)local_158 & 0x7fffffff)) * ((v30 * as_f32(local_118) + v28 * as_f32(local_114) + v29 * as_f32(local_110)) * ((float)(int32_t)this->f0x304_32 * 9.58738e-5f));
        v32 = (1.0f - as_f32((uint32_t)*(uint128_u *)local_138 & 0x7fffffff)) * ((v30 * as_f32(local_108) + v28 * as_f32(local_104) + v29 * as_f32(local_100)) * ((float)(int32_t)this->f0x308_32 * 9.58738e-5f));
        v33 = this->f0x314_f32;
        v34 = 1.0f * ((v30 * v11 + v28 * v12 + v29 * v13) * ((float)(int32_t)this->f0x30c_32 * 9.58738e-5f));
        v35 = (0.0f - v31 * as_f32(local_118) - v32 * as_f32(local_108) - v34 * v11) * v33;
        v36 = (0.0f - v31 * as_f32(local_114) - v32 * as_f32(local_104) - v34 * v12) * v33;
        v37 = (0.0f - v31 * as_f32(local_110) - v32 * as_f32(local_100) - v34 * v13) * v33;
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v36) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v37) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v38 = 1.0f;
                    v39 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v40 = 0.0001f;
                    goto L_b51;
                }
            }
        }
        v41 = (struct s_14098acf0_0 *)v27->f0x208_64;
        if (v41 == NULL) {
            v38 = 1.0f;
            v39 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v40 = 0.0001f;
            goto L_b51;
        }
        local_160 = as_u32(v37);
        *(float_u *)local_168 = v35;
        *(float_u *)&local_168[4] = v36;
        v38 = 1.0f;
        v39 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v40 = 0.0001f;
    } else {
        v42 = v8->f0x5e0_32;
        v43 = v8->f0x5e4_32;
        v44 = v8->f0x5e8_32;
        v45 = v8->f0x5ec_32;
        *(uint32_u *)local_158 = v42;
        *(uint32_u *)&local_158[4] = v43;
        *(uint32_u *)&local_158[8] = v44;
        *(uint32_u *)&local_158[12] = v45;
        sub_140efcef0(this, local_138, local_158);
        v46 = *(uint128_u *)local_138;
        v47 = (uint128_t)v42 ^ 0x80000000;
        v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), v43 ^ 0x80000000, 0, 32);
        v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), v44 ^ 0x80000000, 0, 32);
        v50 = insert128(v_shuffle32x4(v49, v49, 3, 1, 6, 4), v45, 0, 32);
        v51 = v_shuffle32x4(v50, v50, 1, 2, 7, 4);
        *(uint128_u *)local_158 = v51;
        v52 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
        v53 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 2, 3, 4, 5), v_shuffle32x4(v46, v46, 1, 1, 5, 5)), *(uint128_u *)&g_142516770);
        v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 3, 2, 5, 4), v_shuffle32x4(v46, v46, 0, 0, 4, 4)), *(uint128_u *)&g_1425164e0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v51)), v53), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 0, 7, 6), v52), *(uint128_u *)&g_1425166e0));
        v55 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
        if (-1.0f > as_f32((uint32_t)v55)) {
            v56 = 0xbf800000;
        } else {
            v56 = insert128(v55, as_u32(f32_min_x86(as_f32((uint32_t)v55), 1.0f)), 0, 32);
        }
        v57 = acosf(v56, v53, v52) /* likely */;
        v58 = as_f32((uint32_t)v57) + as_f32((uint32_t)v57);
        v59 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - as_f32((uint32_t)v55) * as_f32((uint32_t)v55), 0.0f)), 0, 32));
        if (0.0 > as_f64((uint64_t)v59)) {
            v60 = as_f64((uint64_t)sqrt(v59, 0.0) /* likely */);
        } else {
            v60 = as_f64((uint64_t)v_fsqrt64x2(v59));
        }
        v61 = (float)v60;
        if (!(v61 >= 0.0001f)) {
            v62 = 0.0f;
            v63 = 1.0f;
            v64 = 0.0f;
        } else {
            v65 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 5, 5)) / v61;
            v66 = as_f32((uint32_t)v54) / v61;
            v67 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 2, 2, 6, 6)) / v61;
            v68 = v65 * v65 + v66 * v66 + v67 * v67;
            if (!(v68 > 1e-8f)) {
                v62 = 0.0f;
                v63 = 1.0f;
                v64 = 0.0f;
            } else {
                v69 = 1.0f / f32_sqrt(v68);
                v62 = v69 * v65;
                v63 = v69 * v66;
                v64 = v69 * v67;
            }
        }
        v70 = as_f32(local_114);
        v71 = as_f32(local_110);
        v72 = (struct s_140ec13a0_32 *)this->f0x288_64;
        v73 = this->f0x2f8_32;
        v74 = v58 * v62;
        v75 = v58 * v63;
        v76 = v72->f0x610_f32;
        *(uint64_u *)local_138 = v72->f0x608_64;
        *(float_u *)&local_138[8] = v76;
        v77 = v58 * v64;
        *(float_u *)shadow_0 = v74;
        v78 = as_f32(local_118);
        v79 = this->f0x310_f32 * 9.58738e-5f;
        v80 = as_f32((uint32_t)v_sitof32x4(v73)) * v79;
        shadow_2 = as_u32(v79);
        v81 = (v74 * v70 + v75 * v78 + v77 * v71) / (v70 * v70 + v78 * v78 + v71 * v71);
        v82 = v81 * v78;
        v83 = v81 * v70;
        v84 = v81 * v71;
        *(float_u *)local_158 = v82;
        *(float_u *)&local_158[4] = v83;
        *(float_u *)&local_158[8] = v84;
        v85 = sub_140f00050(this, local_158, local_138, &local_e0, v80);
        v86 = v83 * v83 + v82 * v82 + v84 * v84;
        if (f32_unordered(v86, 1.0f) || f32_lessgreater(v86, 1.0f)) {
            if (!(1e-8f > v86)) {
                v87 = 1.0f / f32_sqrt(v86);
                v82 = v87 * v82;
                v83 = v87 * v83;
                v84 = v87 * v84;
            } else {
                v82 = 0.0f;
                v83 = 0.0f;
                v84 = 0.0f;
            }
        }
        v88 = as_f32(local_108);
        v89 = as_f32(local_104);
        v90 = as_f32(local_100);
        v91 = (float)(int32_t)v85;
        shadow_3 = as_u32(v82 * v80 * v91);
        v92 = v75 * v88 + *(float_u *)shadow_0 * v89;
        local_e8 = as_u32(v83 * v80 * v91);
        v93 = (float)(int32_t)this->f0x2fc_32 * as_f32(shadow_2);
        v94 = (v92 + v77 * v90) / (v89 * v89 + v88 * v88 + v90 * v90);
        v95 = v94 * v88;
        v96 = v94 * v89;
        v97 = v94 * v90;
        *(float_u *)local_158 = v95;
        *(float_u *)&local_158[4] = v96;
        *(float_u *)&local_158[8] = v97;
        v98 = sub_140f00050(this, local_158, local_138, local_148, v93);
        v99 = v95 * v95 + v96 * v96 + v97 * v97;
        if (f32_unordered(v99, 1.0f) || f32_lessgreater(v99, 1.0f)) {
            if (!(1e-8f > v99)) {
                v100 = 1.0f / f32_sqrt(v99);
                v95 = v95 * v100;
                v96 = v96 * v100;
                v97 = v97 * v100;
            } else {
                v95 = 0.0f;
                v96 = 0.0f;
                v97 = 0.0f;
            }
        }
        v101 = as_f32(local_128);
        v102 = as_f32(local_124);
        v103 = as_f32(local_120);
        v104 = (float)(int32_t)v98;
        v105 = (float)(int32_t)this->f0x300_32 * as_f32(shadow_2);
        v106 = (v75 * v101 + *(float_u *)shadow_0 * v102 + v77 * v103) / (v102 * v102 + v101 * v101 + v103 * v103);
        *(float_u *)shadow_0 = v105;
        v107 = v106 * v101;
        v108 = v106 * v102;
        v109 = v106 * v103;
        *(float_u *)local_148 = v107;
        *(float_u *)&local_148[4] = v108;
        local_140 = as_u32(v109);
        v110 = sub_140f00050(this, local_148, local_138, local_168, v105);
        v111 = v108 * v108 + v107 * v107 + v109 * v109;
        if (f32_unordered(v111, 1.0f) || f32_lessgreater(v111, 1.0f)) {
            if (!(1e-8f > v111)) {
                v112 = 1.0f / f32_sqrt(v111);
                v113 = insert128(v57, as_u32(v107 * v112), 0, 32);
                v114 = insert128(v57, as_u32(v109 * v112), 0, 32);
                v115 = insert128(v57, as_u32(v108 * v112), 0, 32);
            } else {
                v113 = 0;
                v114 = 0;
                v115 = 0;
            }
        } else {
            v113 = insert128(v57, as_u32(v107), 0, 32);
            v114 = insert128(v57, as_u32(v109), 0, 32);
            v115 = insert128(v57, as_u32(v108), 0, 32);
        }
        v116 = *(float_u *)shadow_0;
        v117 = (float)(int32_t)v110;
        v118 = as_f32((uint32_t)v113) * v116 * v117 + (v95 * v93 * v104 + as_f32(shadow_3));
        v119 = as_f32((uint32_t)v114) * v116 * v117 + (v97 * v93 * v104 + v84 * v80 * v91);
        v120 = as_f32((uint32_t)v115) * v116 * v117 + (v96 * v93 * v104 + as_f32(local_e8));
        if (0.0001f > as_f32((uint32_t)(insert128(v113, as_u32(v118), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)(insert128(v115, as_u32(v120), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)(insert128(v114, as_u32(v119), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b35;
            }
        }
        v121 = (struct s_14098acf0_0 *)v72->f0x208_64;
        if (v121 != NULL) {
            *(float_u *)local_168 = v118;
            *(float_u *)&local_168[4] = v120;
            local_160 = as_u32(v119);
            *(uint64_u *)shadow_0 = 0;
            sub_14098cc90(v121, local_168, 0, 5);
        }
    L_b35:
        v12 = as_f32(local_124);
        v11 = as_f32(local_128);
        v122 = (struct s_140ec13a0_32 *)this->f0x288_64;
        v13 = as_f32(local_120);
        v123 = (uint128_t)as_u32(v11) ^ 0x80000000;
        v124 = (uint128_t)as_u32(v12) ^ 0x80000000;
        v125 = (uint128_t)as_u32(v13) ^ 0x80000000;
        v126 = (float)(int32_t)this->f0x30c_32;
        v127 = v12 * *(float_u *)&local_138[4] + v11 * *(float_u *)local_138 + v13 * v76;
        v128 = this->f0x314_f32;
        v129 = as_f32((uint32_t)v123) * v126 * 9.58738e-5f * v127 * v128;
        v130 = as_f32((uint32_t)v124) * v126 * 9.58738e-5f * v127 * v128;
        v131 = as_f32((uint32_t)v125) * v126 * 9.58738e-5f * v127 * v128;
        if (0.0001f > as_f32((uint32_t)(insert128(v123, as_u32(v129), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)(insert128(v124, as_u32(v130), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)(insert128(v125, as_u32(v131), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v38 = 1.0f;
                    v39 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v40 = 0.0001f;
                    goto L_b51;
                }
            }
        }
        v41 = (struct s_14098acf0_0 *)v122->f0x208_64;
        if (v41 == NULL) {
            v38 = 1.0f;
            v39 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v40 = 0.0001f;
            goto L_b51;
        }
        *(float_u *)local_168 = v129;
        *(float_u *)&local_168[4] = v130;
        local_160 = as_u32(v131);
        v38 = 1.0f;
        v39 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v40 = 0.0001f;
    }
    *(uint64_u *)shadow_0 = 0;
    sub_14098cc90(v41, local_168, 0, 5);
L_b51:
    v132 = this->f0x318_f32;
    if (!(v132 > 0.0f)) {
        return;
    }
    v133 = (struct s_140ec13a0_32 *)this->f0x288_64;
    v134 = (struct s_140ec13a0_34 *)v133->f0x898_64;
    if (v134 == NULL || (v134->f0x278_8 & 0x10) == 0) {
        v38 = v133->f0x81c_f32;
        if (!f32_unordered(v38, 0.0f) && !f32_lessgreater(v38, 0.0f)) {
            return;
        }
    }
    v135 = v132 * v11 * v38;
    v136 = v132 * v12 * v38;
    v137 = v132 * v13 * v38;
    if (v40 > as_f32((uint32_t)((uint128_t)as_u32(v135) & v39))) {
        if (v40 > as_f32((uint32_t)((uint128_t)as_u32(v136) & v39))) {
            if (v40 > as_f32((uint32_t)((uint128_t)as_u32(v137) & v39))) {
                return;
            }
        }
    }
    v138 = (struct s_14098acf0_0 *)v133->f0x208_64;
    if (v138 != NULL) {
        v139 = *(uint32_u *)&g_1423e7988;
        *(uint64_u *)local_168 = *(uint64_u *)&g_1423e7980;
        *(uint64_u *)shadow_0 = 0;
        v140 = *(uint64_u *)shadow_0;
        *(float_u *)local_148 = v135;
        *(float_u *)&local_148[4] = v136;
        local_140 = as_u32(v137);
        local_160 = v139;
        sub_14098acf0(v138, local_148, local_168, v140, 0) /* likely */;
    }
    return;
}
