/* class_141d391c0::vf13 @ 0x140b343c0
 * name: class_141d391c0::vf13 (vtable); C name class_141d391c0__vf13
 * 3589 bytes, 78 blocks, 811 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b34699 sub_140842df0
 *   0x140b346c4 sub_140842df0
 *   0x140b346f7 sub_140842df0
 *   0x140b34722 sub_140842df0
 *   0x140b3474d sub_140842df0
 *   0x140b3478d sub_1402d2e70
 *   0x140b347b0 (indirect)
 *   0x140b347d6 sub_1402d2e70
 *   0x140b347fa (indirect)
 *   0x140b34820 sub_1402d2e70
 *   0x140b34844 (indirect)
 *   0x140b3489c sub_1402d2e70
 *   0x140b348a9 sub_1402d2e70
 *   0x140b34c0f (indirect)
 *   0x140b34c31 (indirect)
 *   0x140b34c53 (indirect)
 *   0x140b34c98 powf (import)
 *   0x140b34cc3 powf (import)
 *   0x140b34cee powf (import)
 *   0x140b34d50 sub_140842df0
 *   0x140b34d5f powf (import)
 *   0x140b34d8d powf (import)
 *   0x140b34dbb powf (import)
 *   0x140b34e1d sub_140842df0
 *   0x140b34e2c powf (import)
 *   0x140b34e5a powf (import)
 *   0x140b34e88 powf (import)
 *   0x140b34eea sub_140842df0
 *   0x140b34f4e (indirect)
 *   0x140b34f70 (indirect)
 *   0x140b34f92 (indirect)
 *   0x140b35013 (indirect)
 *   0x140b3507a (indirect)
 *   0x140b350e1 (indirect)
 * structure: 29 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141d391c0 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: void class_141d391c0__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39090::vf5 at 0x140b3438a, through class_141d39090::vf13
 */
struct class_141d391c0; /* likely: a class, its layout is in types.h; fields used here: f0xcc_8, f0xec_32, f0xf0_32, f0xf8_64, f0x108_64, f0x128_32, f0x1b0_32, f0x1c0_32 */

struct s_140b343c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[52];
            union { uint32_t f0x50_32; float f0x50_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b343c0_32) == 84, "");

struct s_140b343c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[24];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[16];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b343c0_33) == 100, "");

struct s_140b343c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b343c0_34) == 28, "");

// 0x140b343c0 class_141d391c0__vf13 (3589 bytes)
// likely: that there is no result (heuristic)
void class_141d391c0__vf13(struct class_141d391c0 *this, void *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v32, *v34, *v36, *v78, *v115, *v120, *v125;
    uint64_t v2, v5, v27, v31, v33, v35, v37, v110, v112;
    int32_t v3, v10, v29, v30, v43, v81, v83, v85, v88, v90, v92, v94, v97, v99, v101, v103, v106, v108,
        v130;
    uint32_t v4, v8, v9, v12, v15, v22, v38, v39, v40, v109, v111, v113;
    struct s_140b343c0_32 *v6, *v13, *v17, *v23;
    struct s_140b343c0_33 *v7, *v14, *v24;
    float v11, v18, v19, v26, v28, v41, v42, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v80, v87, v96, v105, v114, v116, v117, v118, v119, v121, v122, v123, v124, v126, v127,
        v128;
    uint8_t v16, v20, v21, v25, v82, v84, v86, v89, v91, v93, v95, v98, v100, v102, v104, v107;
    struct s_140b343c0_34 *v45;
    uint128_t v79;
    bool v129;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint8_t local_240[4];
    uint8_t local_23c[4];
    uint8_t local_238[4];
    uint8_t local_234[4];
    uint8_t local_230[4];
    uint8_t local_22c;
    uint16_t local_22b;
    uint8_t local_229;
    uint8_t local_228;
    uint16_t local_227;
    uint8_t local_225;
    uint8_t local_224;
    uint16_t local_223;
    uint8_t local_221;
    uint8_t local_220[4];
    uint8_t local_21c[4];
    uint8_t local_218[4];
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if ((this->f0xcc_8 & 0xc) == 0) {
        return;
    }
    v1 = (void *)this->f0xf8_64;
    local_120 = (uint64_t)v1;
    local_110 = 0;
    local_1cc = 0;
    if ((int32_t)this->f0xec_32 < 1) {
        return;
    }
    local_118 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0xf0_32;
        v5 = (int32_t)this->f0x1b0_32;
        v6 = v1 + (int32_t)(*(uint16_u *)(this->f0x108_64 + v2) * v4);
        v7 = (void *)v6 + v5;
        v8 = v7->f0x0_32;
        *(ptr_u *)local_1c8 = v6;
        v9 = v8 & 0xf0000000;
        if (v9 != 0x40000000 && v9 != 0x10000000) goto continue_b73;
        v10 = *(uint32_u *)((void *)v7 + 8);
        v11 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v10 - (v10 >> 31)) >> 1)));
        local_188 = as_u32(v11);
        v12 = v8;
        v13 = v6;
        v14 = v7;
        for (;;) {
            v15 = v12 & 0x3fff;
            if (v15 == 0x3fff) {
                *(ptr_u *)local_1c8 = v13;
                local_110 = (uint64_t)v14;
                break;
            }
            v13 = v1 + (int32_t)(v4 * v15);
            v14 = (void *)v13 + v5;
            if (v14 == NULL) {
                v14 = (struct s_140b343c0_33 *)local_110;
                v13 = v6;
                break;
            }
            v12 = v14->f0x0_32;
        }
        if (v14 == v7) goto continue_b73;
        v16 = v14->f0x24_8 & 1;
        *(uint8_t *)shadow_0 = 0;
        v17 = v16 != 0 ? NULL : v13;
        *(uint8_t *)&shadow_0[3] = 255;
        local_128 = (uint64_t)v17;
        *(uint8_t *)local_248 = 0;
        *(uint8_t *)&local_248[3] = 255;
        v18 = 0.0f;
        v19 = v11;
        v20 = 255;
        v21 = 0;
        do {
            v22 = (uint32_t)((int32_t)v14->f0x0_32 >> 14) & 0x3fff;
            if (v22 != 0x3fff) {
                v23 = v1 + (int32_t)(v22 * this->f0xf0_32);
                v24 = (void *)v23 + (int32_t)this->f0x1b0_32;
                if (v24 != NULL && (v24->f0x24_8 & 1) == 0 && v17 == NULL) {
                    local_128 = (uint64_t)v23;
                }
            } else {
                v23 = NULL;
                v24 = NULL;
            }
            v25 = this->f0xcc_8 & 4;
            v26 = v18 + v19;
            v18 = v26;
            *(uint64_u *)local_1e0 = v13->f0x10_64;
            local_1d8 = v13->f0x18_32;
            *(uint64_u *)local_1f0 = v14->f0x28_64;
            local_1e8 = v14->f0x30_32;
            v27 = v14->f0x40_64;
            *(uint8_t *)&shadow_0[2] = v20;
            *(uint64_u *)local_200 = v27;
            local_1f8 = v14->f0x48_32;
            v28 = v13->f0x50_f32 * this->f0x128_f32;
            *(uint8_t *)&shadow_0[1] = v21;
            local_174 = *(uint32_u *)shadow_0;
            v29 = f32_to_i32_trunc((1.0f - v26) * 255.0f);
            local_184 = as_u32(v26);
            local_178 = v29;
            *(uint8_t *)&local_248[2] = v29;
            v30 = f32_to_i32_trunc(v26 * 255.0f);
            *(uint8_t *)&local_248[1] = v30;
            local_140 = v30;
            local_17c = *(uint32_u *)local_248;
            if (v25 != 0) {
                if ((v14->f0x24_8 & 1) != 0) {
                    *(uint16_u *)&local_238[1] = 255;
                    *(uint8_t *)local_238 = 0;
                    *(uint8_t *)&local_238[3] = 255;
                    sub_140842df0(a2, local_1e0, v28, *(uint32_u *)local_238, a4);
                    *(uint16_u *)&local_234[1] = 255;
                    *(uint8_t *)local_234 = 0;
                    *(uint8_t *)&local_234[3] = 255;
                    sub_140842df0(a2, local_1f0, v28, *(uint32_u *)local_234, a4);
                    *(uint16_u *)&local_230[1] = 255;
                    *(uint8_t *)local_230 = 0;
                    *(uint8_t *)&local_230[3] = 255;
                    v31 = *(uint32_u *)local_230;
                } else {
                    *(uint16_u *)&local_244[1] = 0xff00;
                    *(uint8_t *)local_244 = 0;
                    *(uint8_t *)&local_244[3] = 255;
                    sub_140842df0(a2, local_1e0, v28, *(uint32_u *)local_244, a4);
                    *(uint16_u *)&local_240[1] = 0xff00;
                    *(uint8_t *)local_240 = 0;
                    *(uint8_t *)&local_240[3] = 255;
                    sub_140842df0(a2, local_1f0, v28, *(uint32_u *)local_240, a4);
                    *(uint16_u *)&local_23c[1] = 0xff00;
                    *(uint8_t *)local_23c = 0;
                    *(uint8_t *)&local_23c[3] = 255;
                    v31 = *(uint32_u *)local_23c;
                }
                sub_140842df0(a2, local_200, v28, v31, a4);
                if ((this->f0xcc_8 & 0x10) != 0 && v23 != NULL) {
                    v32 = *(ptr_u *)a2;
                    local_22b = 0;
                    local_22c = 255;
                    local_229 = 255;
                    v33 = *(uint64_u *)(v32 + 48);
                    sub_1402d2e70(local_f8, &local_22c);
                    ((fn_t)v33)(a2, local_1e0, (void *)v23 + 16, local_f8, a4, 0) /* likely */;
                    v34 = *(ptr_u *)a2;
                    local_227 = 0;
                    local_228 = 255;
                    local_225 = 255;
                    v35 = *(uint64_u *)(v34 + 48);
                    sub_1402d2e70(local_e8, &local_228);
                    ((fn_t)v35)(a2, local_1f0, (void *)v24 + 40, local_e8, a4, 0) /* likely */;
                    v36 = *(ptr_u *)a2;
                    local_223 = 0;
                    local_224 = 255;
                    local_221 = 255;
                    v37 = *(uint64_u *)(v36 + 48);
                    sub_1402d2e70(local_d8, &local_224);
                    ((fn_t)v37)(a2, local_200, (void *)v24 + 64, local_d8, a4, 0) /* likely */;
                    v38 = v14->f0x1c_32;
                    v39 = local_1d8;
                    local_170 = *(uint64_u *)local_1e0;
                    local_160 = *(uint64_u *)local_1f0;
                    local_150 = *(uint64_u *)local_200;
                    local_168 = v39;
                    v40 = local_1e8;
                    local_1d0 = v38;
                    local_158 = v40;
                    local_148 = local_1f8;
                    local_180 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v38)));
                    sub_1402d2e70(&local_108, &local_174);
                    sub_1402d2e70(&local_138, &local_17c);
                    if ((int32_t)local_1d0 >= 1) {
                        v41 = v28 * 0.3f;
                        v42 = as_f32(local_180);
                        v43 = 0;
                        do {
                            v44 = this->f0x1c0_f32;
                            v45 = *(ptr_u *)local_1c8;
                            v46 = (float)v43 * v42;
                            v47 = v46 * v46;
                            v48 = v47 * 3.0f;
                            v49 = v47 * v46;
                            v50 = v49 + v49;
                            v51 = v49 - v47;
                            v52 = v49 - (v47 + v47) + v46;
                            v53 = v48 - v50;
                            v54 = v44 * v14->f0x5c_f32 * v52;
                            v55 = v50 - v48 + 1.0f;
                            v56 = v44 * v24->f0x5c_f32 * v51;
                            v57 = v55 * v45->f0x14_f32;
                            *(float_u *)local_1a8 = v44 * v14->f0x58_f32 * v52 + v55 * v45->f0x10_f32 + v44 * v24->f0x58_f32 * v51 + v53 * v23->f0x10_f32;
                            v58 = v44 * v14->f0x60_f32 * v52;
                            v59 = v44 * v24->f0x60_f32 * v51;
                            v60 = v55 * v45->f0x18_f32;
                            *(float_u *)&local_1a8[4] = v54 + v57 + v56 + v53 * v23->f0x14_f32;
                            v61 = v44 * v14->f0x38_f32;
                            v62 = v44 * v24->f0x34_f32 * v51;
                            v63 = v55 * v14->f0x28_f32;
                            local_1a0 = as_u32(v58 + v60 + v59 + v53 * v23->f0x18_f32);
                            *(float_u *)local_1b8 = v44 * v14->f0x34_f32 * v52 + v63 + v62 + v53 * v24->f0x28_f32;
                            v64 = v44 * v14->f0x3c_f32 * v52;
                            v65 = v44 * v24->f0x3c_f32 * v51;
                            v66 = v55 * v14->f0x30_f32;
                            *(float_u *)&local_1b8[4] = v61 * v52 + v55 * v14->f0x2c_f32 + v44 * v24->f0x38_f32 * v51 + v53 * v24->f0x2c_f32;
                            v67 = v44 * v14->f0x50_f32 * v52;
                            v68 = v44 * v24->f0x4c_f32 * v51;
                            v69 = v55 * v14->f0x40_f32;
                            local_1b0 = as_u32(v64 + v66 + v65 + v53 * v24->f0x30_f32);
                            v70 = v44 * v24->f0x50_f32 * v51;
                            v71 = v55 * v14->f0x48_f32;
                            v72 = v55 * v14->f0x44_f32;
                            *(float_u *)local_198 = v44 * v14->f0x4c_f32 * v52 + v69 + v68 + v53 * v24->f0x40_f32;
                            v73 = v53 * v24->f0x48_f32;
                            v74 = v44 * v24->f0x54_f32 * v51;
                            v75 = v67 + v72 + v70 + v53 * v24->f0x44_f32;
                            v76 = v44 * v14->f0x54_f32 * v52;
                            local_254 = as_u32((as_f32(local_134) - as_f32(local_104)) * v46 + as_f32(local_104));
                            v77 = as_f32(local_12c);
                            *(float_u *)&local_198[4] = v75;
                            local_190 = as_u32(v76 + v71 + v74 + v73);
                            local_258 = as_u32((as_f32(local_138) - as_f32(local_108)) * v46 + as_f32(local_108));
                            local_250 = as_u32((as_f32(local_130) - as_f32(local_100)) * v46 + as_f32(local_100));
                            v78 = *(ptr_u *)a2;
                            local_24c = as_u32((v77 - as_f32(local_fc)) * v46 + as_f32(local_fc));
                            VTCALL(v78, 6)(a2, &local_170, local_1a8, &local_258, a4, 0) /* likely */;
                            VCALL(a2, 6)(a2, &local_160, local_1b8, &local_258, a4, 0) /* likely */;
                            VCALL(a2, 6)(a2, &local_150, local_198, &local_258, a4, 0) /* likely */;
                            if (v43 == 0) {
                                v79 = local_258;
                            } else {
                                v80 = 1.0f - v46;
                                local_258 = as_u32(v80);
                                local_254 = as_u32(v80);
                                local_250 = as_u32(1.0f - v80);
                                v79 = insert128(0x3f800000, as_u32(v80), 0, 32);
                            }
                            v81 = f32_to_i32_trunc(as_f32((uint32_t)powf(v79, 0.45454544f) /* likely */) * 255.0f);
                            if (v81 > -1) {
                                v82 = v81 < 255 ? v81 : 255;
                            } else {
                                v82 = 0;
                            }
                            *(uint8_t *)&local_220[2] = v82;
                            v83 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v81, 0.45454544f) /* likely */) * 255.0f);
                            if (v83 > -1) {
                                v84 = v83 < 255 ? v83 : 255;
                            } else {
                                v84 = 0;
                            }
                            *(uint8_t *)&local_220[1] = v84;
                            v85 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v83, 0.45454544f) /* likely */) * 255.0f);
                            if (v85 > -1) {
                                v86 = v85 < 255 ? v85 : 255;
                            } else {
                                v86 = 0;
                            }
                            v87 = as_f32(local_24c) * 255.0f;
                            *(uint8_t *)local_220 = v86;
                            v88 = f32_to_i32_trunc(v87);
                            if (v88 > -1) {
                                v89 = v88 < 255 ? v88 : 255;
                            } else {
                                v89 = 0;
                            }
                            *(uint8_t *)&local_220[3] = v89;
                            sub_140842df0(a2, local_1a8, v41, *(uint32_u *)local_220, a4);
                            v90 = f32_to_i32_trunc(as_f32((uint32_t)powf(local_258, 0.45454544f) /* likely */) * 255.0f);
                            if (v90 > -1) {
                                v91 = v90 < 255 ? v90 : 255;
                            } else {
                                v91 = 0;
                            }
                            *(uint8_t *)&local_21c[2] = v91;
                            v92 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v90, 0.45454544f) /* likely */) * 255.0f);
                            if (v92 > -1) {
                                v93 = v92 < 255 ? v92 : 255;
                            } else {
                                v93 = 0;
                            }
                            *(uint8_t *)&local_21c[1] = v93;
                            v94 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v92, 0.45454544f) /* likely */) * 255.0f);
                            if (v94 > -1) {
                                v95 = v94 < 255 ? v94 : 255;
                            } else {
                                v95 = 0;
                            }
                            v96 = as_f32(local_24c) * 255.0f;
                            *(uint8_t *)local_21c = v95;
                            v97 = f32_to_i32_trunc(v96);
                            if (v97 > -1) {
                                v98 = v97 < 255 ? v97 : 255;
                            } else {
                                v98 = 0;
                            }
                            *(uint8_t *)&local_21c[3] = v98;
                            sub_140842df0(a2, local_1b8, v41, *(uint32_u *)local_21c, a4);
                            v99 = f32_to_i32_trunc(as_f32((uint32_t)powf(local_258, 0.45454544f) /* likely */) * 255.0f);
                            if (v99 > -1) {
                                v100 = v99 < 255 ? v99 : 255;
                            } else {
                                v100 = 0;
                            }
                            *(uint8_t *)&local_218[2] = v100;
                            v101 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v99, 0.45454544f) /* likely */) * 255.0f);
                            if (v101 > -1) {
                                v102 = v101 < 255 ? v101 : 255;
                            } else {
                                v102 = 0;
                            }
                            *(uint8_t *)&local_218[1] = v102;
                            v103 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v101, 0.45454544f) /* likely */) * 255.0f);
                            if (v103 > -1) {
                                v104 = v103 < 255 ? v103 : 255;
                            } else {
                                v104 = 0;
                            }
                            v105 = as_f32(local_24c) * 255.0f;
                            *(uint8_t *)local_218 = v104;
                            v106 = f32_to_i32_trunc(v105);
                            if (v106 > -1) {
                                v107 = v106 < 255 ? v106 : 255;
                            } else {
                                v107 = 0;
                            }
                            *(uint8_t *)&local_218[3] = v107;
                            sub_140842df0(a2, local_198, v41, *(uint32_u *)local_218, a4);
                            v108 = v43 + 1;
                            v109 = local_1a0;
                            local_170 = *(uint64_u *)local_1a8;
                            v110 = *(uint64_u *)local_1b8;
                            local_168 = v109;
                            v111 = local_1b0;
                            local_160 = v110;
                            v112 = *(uint64_u *)local_198;
                            local_158 = v111;
                            v113 = local_190;
                            local_150 = v112;
                            local_148 = v113;
                            v43 = v108;
                        } while (v43 < (int32_t)local_1d0);
                        v18 = as_f32(local_184);
                    }
                    VCALL(a2, 6)(a2, &local_170, (void *)v23 + 16, &local_138, a4, 0) /* likely */;
                    VCALL(a2, 6)(a2, &local_160, (void *)v24 + 40, &local_138, a4, 0) /* likely */;
                    VCALL(a2, 6)(a2, &local_150, (void *)v24 + 64, &local_138, a4, 0) /* likely */;
                    v13 = *(ptr_u *)local_1c8;
                }
            }
            if ((this->f0xcc_8 & 8) != 0) {
                v114 = this->f0x1c0_f32;
                v115 = *(ptr_u *)a2;
                v116 = v114 * v14->f0x5c_f32 + *(float_u *)&local_1e0[4];
                v117 = v114 * v14->f0x60_f32 + as_f32(local_1d8);
                v118 = v114 * v14->f0x58_f32 + *(float_u *)local_1e0;
                *(uint64_u *)local_1c8 = 0x3f8000003f800000;
                *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
                local_20c = as_u32(v116);
                local_208 = as_u32(v117);
                local_210 = as_u32(v118);
                VTCALL(v115, 6)(a2, local_1e0, &local_210, local_1c8, a4, 0) /* likely */;
                v119 = this->f0x1c0_f32;
                v120 = *(ptr_u *)a2;
                v121 = v119 * v14->f0x38_f32 + *(float_u *)&local_1f0[4];
                v122 = v119 * v14->f0x34_f32 + *(float_u *)local_1f0;
                v123 = v119 * v14->f0x3c_f32 + as_f32(local_1e8);
                *(uint64_u *)local_1c8 = 0x3f8000003f800000;
                *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
                local_20c = as_u32(v121);
                local_210 = as_u32(v122);
                local_208 = as_u32(v123);
                VTCALL(v120, 6)(a2, local_1f0, &local_210, local_1c8, a4, 0) /* likely */;
                v124 = this->f0x1c0_f32;
                v125 = *(ptr_u *)a2;
                v126 = v124 * v14->f0x50_f32 + *(float_u *)&local_200[4];
                v127 = v124 * v14->f0x4c_f32 + *(float_u *)local_200;
                v128 = v124 * v14->f0x54_f32 + as_f32(local_1f8);
                *(uint64_u *)local_1c8 = 0x3f8000003f800000;
                *(uint64_u *)&local_1c8[8] = 0x3f80000000000000;
                local_20c = as_u32(v126);
                local_210 = as_u32(v127);
                local_208 = as_u32(v128);
                VTCALL(v125, 6)(a2, local_200, &local_210, local_1c8, a4, 0) /* likely */;
            }
            v19 = as_f32(local_188);
            v20 = local_178;
            v21 = local_140;
            v129 = v23 == NULL;
            v13 = v129 ? v13 : v23;
            v17 = (struct s_140b343c0_32 *)local_128;
            v1 = (void *)local_120;
            v14 = v129 ? NULL : v24;
            *(ptr_u *)local_1c8 = v13;
        } while (v14 != NULL);
        v3 = local_1cc;
    continue_b73:
        v130 = v3 + 1;
        v2 = local_118 + 2;
        local_1cc = v130;
        local_118 = v2;
        v3 = v130;
    } while (v3 < (int32_t)this->f0xec_32);
    return;
}
