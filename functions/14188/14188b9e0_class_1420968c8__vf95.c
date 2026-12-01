/* class_1420968c8::vf95 @ 0x14188b9e0
 * name: class_1420968c8::vf95 (vtable); C name class_1420968c8__vf95
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\HeightFieldShape.cpp
 * 2421 bytes, 61 blocks, 529 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188bb64 sub_1418916c0
 *   0x14188bc11 sub_1417bd820
 *   0x14188bd10 sub_1417bd820
 *   0x14188be20 sub_1417bd820
 *   0x14188bfde sub_141891530
 *   0x14188c066 sub_141891400
 *   0x14188c09b sub_141891a80
 *   0x14188c0b6 sub_14188e580
 *   0x14188c0e8 sub_141890be0
 *   0x14188c11d sub_141891530
 *   0x14188c1c6 sub_1417bd820
 *   0x14188c336 sub_141748260
 *   0x14188c344 __security_check_cookie
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142096db0 "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp"
 *   0x142096f70 "HeightFieldShape::getTriangle: Invalid triangle index!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420968c8 (slot 95, overrides _purecall) [likely]
 * vtable slots:
 *   slot 95 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i32@rax class_1420968c8__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188b9e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_1) == 36, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ee_16, f0x1f8_32, f0x1fc_32, f0x200_32 */

struct s_14188b9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_32) == 48, "");

struct s_14188b9e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_33) == 48, "");

struct s_14188b9e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_34) == 36, "");

struct s_14188b9e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_35) == 48, "");

struct s_14188b9e0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_36) == 12, "");

struct s_14188b9e0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_37) == 12, "");

struct s_14188b9e0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b9e0_38) == 36, "");

// 0x14188b9e0 class_1420968c8__vf95 (2421 bytes)
// likely: the result (heuristic)
int32_t class_1420968c8__vf95(struct class_1420968c8 *this, struct s_14188b9e0_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v3, v4, v5, v6, v14, v15, v16, v17, v18, v21, v22, v23, v24, v28, v29, v30, v37, v38,
        v39, v40, v51, v52, v53, v54, v66, v67, v68, v69, v90, v95;
    struct s_14188b9e0_32 *v2, *v20, *v27, *v36, *v50, *v65, *v77, *v94, *v113;
    float v7, v9, v10, v19, v25, v26, v31, v32, v41, v42, v43, v45, v46, v55, v56, v57, v59, v60, v61,
        v62, v70, v71, v72, v74, v75, v79, v80, v81, v82, v83, v84, v91, v92, v93, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v109, v110, v111, v112;
    uint8_t v8, v114;
    bool v11;
    uint64_t v12, v13, v33, v35, v48, v49, v63, v64, v85, v86, v87, v89, v96, v97;
    void *v34, *v47, *v76, *v88;
    struct s_14188b9e0_35 *v44;
    struct s_14188b9e0_34 *v58;
    struct s_14188b9e0_33 *v73;
    struct s_14188b9e0_36 *v78;
    struct s_14188b9e0_37 *v98;
    struct s_14188b9e0_38 *v108;
    uint8_t local_198[48];
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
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
    uint8_t local_98[16];

    v1 = a5;
    *(ptr_u *)local_168 = a4;
    local_148 = a3;
    *(ptr_u *)local_150 = a2;
    local_118 = 1;
    local_114 = 2;
    local_110 = 4;
    local_108 = 16;
    local_104 = 32;
    local_100 = 64;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v2 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
    v3 = v1 >> 1;
    local_158 = v3;
    v4 = v2->f0x14_32;
    v5 = v3 % v4;
    if (v3 / v4 >= v2->f0x10_32 - 1 || v5 >= v4 - 1) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp", 831, 0, "HeightFieldShape::getTriangle: Invalid triangle index!");
        v6 = 0;
    } else {
        v7 = this->f0x1e8_f32;
        local_160 = 0x3f800000;
        local_15c = 0x3f800000;
        if (v7 >= 0.0f) {
            v8 = 0;
            v9 = 1.0f;
        } else {
            v8 = 1;
            v9 = -1.0f;
        }
        v10 = this->f0x1e4_f32;
        if (!(v10 >= 0.0f)) {
            local_160 = 0xbf800000;
            v8 = v8 ^ 1;
        }
        if (!(0.0f >= v2->f0x28_f32) || !(0.0f >= v2->f0x2c_f32)) {
            local_15c = 0xbf800000;
            v8 = v8 == 0;
        }
        v11 = v8 == 0;
        if (v11) {
            v12 = (uint64_t)&local_120;
            v13 = (uint64_t)&local_124;
        } else {
            v12 = (uint64_t)&local_124;
            v13 = (uint64_t)&local_120;
        }
        sub_1418916c0(v2, v1, &local_128, v13, v12);
        if (a7 == 0) {
            if (a6 == 0) {
                v14 = v2->f0x14_32;
                v15 = local_128;
                v16 = v15 / v14;
                v17 = v15 % v14;
                v18 = local_124;
                v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v14 * v16 + v17) * v2->f0x1c_32 + v2->f0x20_64))) * this->f0x1e0_f32;
                a2->f0x0_f32 = (float)(int64_t)(uint64_t)v16 * v10;
                a2->f0x8_f32 = (float)(int64_t)(uint64_t)v17 * v7;
                a2->f0x4_f32 = v19;
                v20 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
                v21 = v20->f0x14_32;
                v22 = v18 / v21;
                v23 = v18 % v21;
                v24 = local_120;
                v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v21 * v22 + v23) * v20->f0x1c_32 + v20->f0x20_64))) * this->f0x1e0_f32;
                v26 = (float)(int64_t)(uint64_t)v23 * this->f0x1e8_f32;
                a2->f0xc_f32 = (float)(int64_t)(uint64_t)v22 * this->f0x1e4_f32;
                a2->f0x10_f32 = v25;
                a2->f0x14_f32 = v26;
                v27 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
                v28 = v27->f0x14_32;
                v29 = v24 / v28;
                v30 = v24 % v28;
                v31 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v28 * v29 + v30) * v27->f0x1c_32 + v27->f0x20_64))) * this->f0x1e0_f32;
                v32 = (float)(int64_t)(uint64_t)v30 * this->f0x1e8_f32;
                a2->f0x18_f32 = (float)(int64_t)(uint64_t)v29 * this->f0x1e4_f32;
                a2->f0x1c_f32 = v31;
                a2->f0x20_f32 = v32;
            } else {
                v33 = (uint64_t)&local_128;
                v34 = (void *)(*(uint64_u *)local_150 + 8);
                v35 = 3;
                do {
                    v36 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
                    v37 = *(uint32_u *)v33;
                    v38 = v36->f0x14_32;
                    v39 = v37 / v38;
                    v40 = v37 % v38;
                    v41 = (float)(int64_t)(uint64_t)v39 * this->f0x1e4_f32;
                    v42 = (float)(int64_t)(uint64_t)v40 * this->f0x1e8_f32;
                    v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v38 * v39 + v40) * v36->f0x1c_32 + v36->f0x20_64))) * this->f0x1e0_f32;
                    v44 = (struct s_14188b9e0_35 *)sub_1417bd820(this);
                    v45 = v43 + v44->f0x28_f32;
                    v46 = v42 + v44->f0x2c_f32;
                    *(float_u *)(v34 - 8) = v41 + v44->f0x24_f32;
                    *(float_u *)(v34 - 4) = v45;
                    *(float_u *)v34 = v46;
                    v33 = v33 + 4;
                    v34 = v34 + 12;
                    v35 = v35 - 1;
                } while (v35 != 0);
                a4 = *(ptr_u *)local_168;
            }
        } else {
            v47 = (void *)(*(uint64_u *)local_150 + 8);
            if (a6 == 0) {
                v48 = (uint64_t)&local_128;
                v49 = 3;
                do {
                    v50 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
                    v51 = *(uint32_u *)v48;
                    v52 = v50->f0x14_32;
                    v53 = v51 / v52;
                    v54 = v51 % v52;
                    v55 = (float)(int64_t)(uint64_t)v53 * this->f0x1e4_f32;
                    v56 = (float)(int64_t)(uint64_t)v54 * this->f0x1e8_f32;
                    v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v52 * v53 + v54) * v50->f0x1c_32 + v50->f0x20_64))) * this->f0x1e0_f32;
                    v58 = (struct s_14188b9e0_34 *)sub_1417bd820(this);
                    v59 = v56 * v58->f0x20_f32;
                    v60 = v57 * v58->f0x4_f32 + v55 * v58->f0x0_f32;
                    v61 = v56 * v58->f0x8_f32;
                    v62 = v57 * v58->f0x1c_f32 + v55 * v58->f0x18_f32;
                    *(float_u *)(v47 - 4) = v57 * v58->f0x10_f32 + v55 * v58->f0xc_f32 + v56 * v58->f0x14_f32;
                    *(float_u *)(v47 - 8) = v60 + v61;
                    *(float_u *)v47 = v62 + v59;
                    v48 = v48 + 4;
                    v47 = v47 + 12;
                    v49 = v49 - 1;
                } while (v49 != 0);
                a4 = *(ptr_u *)local_168;
            } else {
                v63 = (uint64_t)&local_128;
                v64 = 3;
                do {
                    v65 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
                    v66 = *(uint32_u *)v63;
                    v67 = v65->f0x14_32;
                    v68 = v66 / v67;
                    v69 = v66 % v67;
                    v70 = (float)(int64_t)(uint64_t)v68 * this->f0x1e4_f32;
                    v71 = (float)(int64_t)(uint64_t)v69 * this->f0x1e8_f32;
                    v72 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)((v67 * v68 + v69) * v65->f0x1c_32 + v65->f0x20_64))) * this->f0x1e0_f32;
                    v73 = (struct s_14188b9e0_33 *)sub_1417bd820(this);
                    v74 = v72 * v73->f0x10_f32 + v70 * v73->f0xc_f32 + v71 * v73->f0x14_f32 + v73->f0x28_f32;
                    v75 = v72 * v73->f0x1c_f32 + v70 * v73->f0x18_f32 + v71 * v73->f0x20_f32 + v73->f0x2c_f32;
                    *(float_u *)(v47 - 8) = v72 * v73->f0x4_f32 + v70 * v73->f0x0_f32 + v71 * v73->f0x8_f32 + v73->f0x24_f32;
                    *(float_u *)(v47 - 4) = v74;
                    *(float_u *)v47 = v75;
                    v63 = v63 + 4;
                    v47 = v47 + 12;
                    v64 = v64 - 1;
                } while (v64 != 0);
                a4 = *(ptr_u *)local_168;
            }
        }
        v76 = (void *)local_148;
        if (v76 != NULL) {
            v77 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
            v78 = (struct s_14188b9e0_36 *)sub_141891530(v77, &local_128, v1);
            v79 = v78->f0x0_f32;
            v80 = v78->f0x4_f32;
            v81 = v78->f0x8_f32;
            v82 = f32_sqrt(v80 * v80 + v79 * v79 + v81 * v81);
            if (!f32_lessgreater(v82, 0.0f)) {
                v83 = v79;
            } else {
                v84 = 1.0f / v82;
                v83 = v79 * v84;
                v80 = v80 * v84;
                v81 = v81 * v84;
            }
            if (v11) {
                v85 = (uint64_t)&local_120;
                v86 = (uint64_t)&local_128;
            } else {
                v85 = (uint64_t)&local_128;
                v86 = (uint64_t)&local_120;
            }
            sub_141891400(v77, v1, v86, &local_124, v85);
            v87 = 0;
            v88 = v76 + 8;
            v89 = 3;
            do {
                v90 = *(uint32_u *)(local_198 + v87 + 112);
                if ((uint8_t)sub_141891a80(this->f0x1d8_64, v90) != 0 && a4 != NULL) {
                    *(uint32_u *)a4 = *(uint32_u *)a4 | *(uint32_u *)(local_98 + v87 - 128);
                }
                if ((uint8_t)sub_14188e580(this, v90) == 0) {
                    sub_141890be0(this->f0x1d8_64, v90, local_168, local_150);
                    if (*(uint32_u *)local_150 < 2) {
                        v91 = v83;
                        v92 = v80;
                        v93 = v81;
                    } else {
                        v94 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
                        v95 = *(uint64_u *)local_168;
                        if (v95 == v1) {
                            v96 = (uint64_t)local_138;
                            v97 = *(uint32_u *)&local_168[4];
                        } else {
                            v96 = (uint64_t)&local_148;
                            v97 = v95;
                        }
                        v98 = (struct s_14188b9e0_37 *)sub_141891530(v94, v96, v97);
                        v99 = v98->f0x4_f32;
                        v100 = v98->f0x0_f32;
                        v101 = v98->f0x8_f32;
                        v102 = f32_sqrt(v99 * v99 + v100 * v100 + v101 * v101);
                        if (!f32_lessgreater(v102, 0.0f)) {
                            v103 = v100;
                        } else {
                            v104 = 1.0f / v102;
                            v103 = v100 * v104;
                            v99 = v99 * v104;
                            v101 = v101 * v104;
                        }
                        v91 = (v103 + v83) * 0.5f;
                        v92 = (v99 + v80) * 0.5f;
                        v93 = (v101 + v81) * 0.5f;
                    }
                } else if (a4 == NULL) {
                    v91 = v83;
                    v92 = v80;
                    v93 = v81;
                } else {
                    *(uint32_u *)a4 = *(uint32_u *)a4 | *(uint32_u *)(local_98 + v87 - 112);
                    v91 = v83;
                    v92 = v80;
                    v93 = v81;
                }
                v105 = v91 * as_f32(local_160) * this->f0x1f8_f32;
                v106 = v92 * as_f32(local_15c) * this->f0x200_f32;
                v107 = v93 * v9 * this->f0x1fc_f32;
                if (a7 == 0) {
                    *(float_u *)(v88 - 8) = v105;
                    *(float_u *)(v88 - 4) = v106;
                    *(float_u *)v88 = v107;
                } else {
                    v108 = (struct s_14188b9e0_38 *)sub_1417bd820(this);
                    v109 = v107 * v108->f0x14_f32;
                    v110 = v106 * v108->f0x1c_f32 + v105 * v108->f0x18_f32;
                    v111 = v107 * v108->f0x20_f32;
                    v112 = v106 * v108->f0x10_f32 + v105 * v108->f0xc_f32;
                    *(float_u *)(v88 - 8) = v106 * v108->f0x4_f32 + v105 * v108->f0x0_f32 + v107 * v108->f0x8_f32;
                    *(float_u *)v88 = v110 + v111;
                    *(float_u *)(v88 - 4) = v112 + v109;
                }
                v87 = v87 + 4;
                v88 = v88 + 12;
                v89 = v89 - 1;
            } while (v89 != 0);
        }
        v113 = (struct s_14188b9e0_32 *)this->f0x1d8_64;
        if ((~(uint8_t)v1 & 1) == 0) {
            v114 = *(uint8_t *)(v113->f0x1c_32 * local_158 + v113->f0x20_64 + 3);
        } else {
            v114 = *(uint8_t *)(v113->f0x1c_32 * local_158 + v113->f0x20_64 + 2);
        }
        v6 = (uint16_t)(v114 & 0x7f) != this->f0x1ee_16;
    }
    return v6;
}
