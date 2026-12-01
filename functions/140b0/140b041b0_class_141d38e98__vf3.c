/* class_141d38e98::vf3 @ 0x140b041b0
 * name: class_141d38e98::vf3 (vtable); C name class_141d38e98__vf3
 * 2798 bytes, 81 blocks, 566 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0427d sub_1405778a0
 *   0x140b042d1 (indirect)
 *   0x140b0473e sub_1405778a0
 *   0x140b04786 (indirect)
 *   0x140b04795 sub_1405778a0
 *   0x140b047dd (indirect)
 *   0x140b047ec sub_1405778a0
 *   0x140b04833 (indirect)
 *   0x140b04842 sub_1405778a0
 *   0x140b04883 (indirect)
 *   0x140b04892 sub_1405778a0
 *   0x140b048d3 (indirect)
 *   0x140b04907 sub_1405778a0
 *   0x140b04949 (indirect)
 *   0x140b04958 sub_1405778a0
 *   0x140b0499c (indirect)
 *   0x140b049c1 sub_1405778a0
 *   0x140b04a0b (indirect)
 *   0x140b04a73 sub_1405778a0
 *   0x140b04ab5 (indirect)
 *   0x140b04b6f sub_1405778a0
 *   0x140b04bb1 (indirect)
 *   0x140b04c3d sub_1405778a0
 *   0x140b04c81 (indirect)
 *   0x140b04c8e __security_check_cookie
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d38e98 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141d38e98 vtable_141d38e98 [code]
 * interface:
 *   signature: void class_141d38e98__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b041b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[212];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
    uint8_t _pad_0x39c[4];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    uint8_t _pad_0x3ac[4];
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    uint8_t _pad_0x3bc[4];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b041b0_3) == 972, "");

struct s_140b041b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[55];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b041b0_1) == 96, "");

struct class_141d38e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0xc_16, f0xe_16, f0x10_16, f0x12_16, f0x14_16, f0x16_16, f0x18_16, f0x1a_16, f0x1c_16, f0x1e_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, … (33 in all) */

struct s_140b041b0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[632];
            uint8_t f0x278_8;
            uint8_t f0x279_8;
            uint8_t f0x27a_8;
            uint8_t _pad_0x27b[1];
            uint32_t f0x27c_32;
            uint32_t f0x280_32;
            uint32_t f0x284_32;
            uint32_t f0x288_32;
            uint32_t f0x28c_32;
            uint32_t f0x290_32;
            union { uint32_t f0x294_32; float f0x294_f32; };
            union { uint32_t f0x298_32; float f0x298_f32; };
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            union { uint32_t f0x2a0_32; float f0x2a0_f32; };
            union { uint32_t f0x2a4_32; float f0x2a4_f32; };
            union { uint32_t f0x2a8_32; float f0x2a8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[672];
            uint64_t f0x2a0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b041b0_2) == 684, "");

// 0x140b041b0 class_141d38e98__vf3 (2798 bytes)
// likely: that there is no result (heuristic)
void class_141d38e98__vf3(struct class_141d38e98 *this, struct s_140b041b0_1 *a2, struct s_140b041b0_2 *a3, struct s_140b041b0_3 *a4)
{
    float v1, v3, v12, v13, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v59, v90,
        v91, v92, v96, v97, v98, v99, v100, v101, v102;
    uint32_t v2, v6, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v46, v62, v68, v71, v74, v79,
        v82, v87, v94, v106, v108, v111;
    uint8_t v4, v8, v60, v76, v77, v84, v85, v89, v104, v109;
    uint16_t v5, v61, v67, v70, v73, v78, v81, v86, v93, v105, v110;
    void *v7, *v63, *v66, *v69, *v72, *v75, *v80, *v83, *v88, *v95, *v107, *v112;
    uint128_t v55, v56, v57, v58;
    int32_t v64, v65;
    uint64_t v103;
    uint8_t local_1a8[12];
    uint32_t local_19c;
    uint32_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint32_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a4->f0x2a4_f32 + a4->f0x3c4_f32;
    v2 = a2->f0x20_32;
    *(float_u *)local_1a8 = a4->f0x2a0_f32 + a4->f0x3c0_f32;
    v3 = a4->f0x2a8_f32;
    *(float_u *)&local_1a8[4] = v1;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0x3f80000000000000;
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0x3f80000000000000;
    *(uint64_u *)local_160 = 0;
    local_158 = 0;
    local_168 = 0;
    local_19c = 0;
    *(float_u *)&local_1a8[8] = v3 + a4->f0x3c8_f32;
    if (((uint8_t)v2 & 1) != 0) {
        v4 = v2;
    } else {
        sub_1405778a0(a2);
        v4 = a2->f0x20_32;
    }
    v5 = this->f0xc_16;
    v6 = v5 > 15 ? 16 : (uint32_t)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 131)(v7, a2->f0x58_64, this->f0x8_16, this->f0xa_16, v6, local_1a8, 0xffffffff) /* likely */;
        v4 = a2->f0x20_32;
    }
    v8 = a3->f0x279_8;
    *(uint64_u *)local_188 = 0;
    *(uint64_u *)&local_188[8] = 0x3f80000000000000;
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0x3f80000000000000;
    if (v8 != 0) {
        if ((uint8_t)(v8 - 7) > 2) {
            v9 = a3->f0x280_32;
            *(uint32_u *)local_138 = a3->f0x27c_32;
            *(uint32_u *)&local_138[8] = a3->f0x284_32;
            *(uint32_u *)local_148 = a3->f0x288_32;
            v10 = a3->f0x290_32;
            *(uint32_u *)&local_138[4] = v9;
            v11 = a3->f0x28c_32;
            *(uint32_u *)&local_148[8] = v10;
            *(uint32_u *)&local_148[4] = v11;
            *(uint32_u *)&local_138[12] = 0;
            *(uint32_u *)&local_148[12] = 0;
            v12 = 1.0f;
            v13 = 1e-8f;
            *(uint32_u *)local_160 = 0x3f800000;
        } else {
            if (v8 == 7 || v8 == 8) {
                v14 = a3->f0x27c_32;
                *(uint32_u *)&local_188[4] = a3->f0x280_32;
                v15 = a3->f0x288_32;
                *(uint32_u *)local_188 = v14;
                v16 = a3->f0x284_32;
                *(uint32_u *)local_178 = v15;
                v17 = a3->f0x290_32;
                *(uint32_u *)&local_188[8] = v16;
                v18 = a3->f0x28c_32;
                *(uint32_u *)&local_178[8] = v17;
                *(uint32_u *)&local_178[4] = v18;
                *(uint32_u *)&local_178[12] = 0;
            } else if (v8 == 9) {
                v19 = a3->f0x280_32;
                *(uint32_u *)local_188 = a3->f0x27c_32;
                *(uint32_u *)&local_188[8] = a3->f0x284_32;
                *(uint32_u *)local_178 = a3->f0x288_32;
                v20 = a3->f0x290_32;
                *(uint32_u *)&local_188[4] = v19;
                v21 = a3->f0x28c_32;
                *(uint32_u *)&local_178[8] = v20;
                *(uint32_u *)&local_178[4] = v21;
                *(uint32_u *)&local_188[12] = 0;
                *(uint32_u *)&local_178[12] = 0xbf800000;
                local_168 = 0x3f800000;
            }
            local_158 = 0x3f800000;
            v12 = 1.0f;
            v13 = 1e-8f;
        }
    } else {
        v22 = a4->f0x380_f32;
        v23 = a4->f0x388_f32;
        v24 = a4->f0x384_f32;
        v25 = a4->f0x3a0_f32;
        v26 = a4->f0x3b0_f32;
        v27 = a4->f0x390_f32 * 0.0f + v22;
        v28 = a4->f0x3a4_f32;
        v29 = a4->f0x394_f32 * 0.0f + v24;
        v30 = a4->f0x3b8_f32 * 0.0f;
        v31 = a4->f0x398_f32 * 0.0f + v23;
        v32 = a4->f0x3b4_f32;
        v33 = a4->f0x3a8_f32;
        local_198 = as_u32(v30);
        v34 = v25 * 0.0f;
        v35 = v28 * 0.0f;
        v36 = v33 * 0.0f;
        v37 = v26 * 0.0f;
        v38 = v32 * 0.0f;
        v39 = v27 + v34 + v37;
        v40 = v29 + v35 + v38;
        v41 = v31 + v36 + v30;
        v42 = v40 * v40 + v39 * v39 + v41 * v41;
        if (!(v42 > 1e-8f)) {
            v43 = 0.0f;
            v44 = 0.0f;
            v45 = 0.0f;
            v46 = 0x3f800000;
        } else {
            v47 = 1.0f / f32_sqrt(v42);
            v43 = v47 * v39;
            v44 = v47 * v40;
            v45 = v47 * v41;
            v46 = 0;
        }
        v48 = v22 * 0.0f + a4->f0x390_f32;
        v49 = v24 * 0.0f + a4->f0x394_f32;
        v50 = v23 * 0.0f + a4->f0x398_f32;
        *(uint32_u *)local_138 = as_u32(v43) ^ 0x80000000;
        *(uint32_u *)&local_138[4] = as_u32(v44) ^ 0x80000000;
        *(uint32_u *)&local_138[8] = as_u32(v45) ^ 0x80000000;
        *(uint32_u *)&local_138[12] = v46 ^ 0x80000000;
        v51 = v48 + v34 + v37;
        v52 = v49 + v35 + v38;
        v53 = v50 + v36 + as_f32(local_198);
        v54 = v52 * v52 + v51 * v51 + v53 * v53;
        if (!(v54 > 1e-8f)) {
            v55 = 0;
            v56 = 0;
            v57 = 0;
            v58 = 0x3f800000;
        } else {
            v59 = 1.0f / f32_sqrt(v54);
            v55 = insert128(0x3f800000, as_u32(v59 * v51), 0, 32);
            v56 = insert128(0x3f800000, as_u32(v59 * v52), 0, 32);
            v57 = (uint128_t)as_u32(v53 * v59);
            v58 = 0;
        }
        v60 = a3->f0x278_8;
        *(uint32_u *)local_148 = v55 ^ 0x80000000;
        *(uint32_u *)&local_148[4] = v56 ^ 0x80000000;
        *(uint32_u *)&local_148[8] = v57 ^ 0x80000000;
        *(uint32_u *)&local_148[12] = v58 ^ 0x80000000;
        if (v60 != 2) {
            v12 = 1.0f;
            v13 = 1e-8f;
            *(uint32_u *)local_160 = 0x3f800000;
        } else {
            *(uint32_u *)&local_160[4] = 0x3f800000;
            v12 = 1.0f;
            v13 = 1e-8f;
        }
    }
    if ((v4 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v61 = this->f0x30_16;
    v62 = v61 > 31 ? 32 : (uint32_t)v61;
    if (v62 != 0) {
        v63 = *(ptr_u *)&g_1424f43b0;
        VCALL(v63, 131)(v63, a2->f0x58_64, this->f0x2c_16, this->f0x2e_16, v62, local_188, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v64 = (uint32_t)this->f0x30_16 - 32;
    v65 = v64 > 31 ? 32 : v64;
    if (v65 >= 1) {
        v66 = *(ptr_u *)&g_1424f43b0;
        VCALL(v66, 131)(v66, a2->f0x58_64, this->f0x2c_16, (uint32_t)this->f0x2e_16 + 32, v65, local_188, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v67 = this->f0x2a_16;
    v68 = v67 > 3 ? 4 : (uint32_t)v67;
    if (v68 != 0) {
        v69 = *(ptr_u *)&g_1424f43b0;
        VCALL(v69, 131)(v69, a2->f0x58_64, this->f0x26_16, this->f0x28_16, v68, &local_168, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v70 = this->f0x12_16;
    v71 = v70 > 15 ? 16 : (uint32_t)v70;
    if (v71 != 0) {
        v72 = *(ptr_u *)&g_1424f43b0;
        VCALL(v72, 131)(v72, a2->f0x58_64, this->f0xe_16, this->f0x10_16, v71, local_148, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v73 = this->f0x18_16;
    v74 = v73 > 15 ? 16 : (uint32_t)v73;
    if (v74 != 0) {
        v75 = *(ptr_u *)&g_1424f43b0;
        VCALL(v75, 131)(v75, a2->f0x58_64, this->f0x14_16, this->f0x16_16, v74, local_138, 0xffffffff) /* likely */;
    }
    v76 = a2->f0x20_8 & 1;
    v77 = a3->f0x278_8;
    *(uint64_u *)&local_1a8[4] = 0;
    local_19c = 0;
    *(uint32_u *)local_1a8 = v_sitof32x4((uint128_t)v77);
    if (v76 == 0) {
        sub_1405778a0(a2);
    }
    v78 = this->f0x1e_16;
    v79 = v78 > 15 ? 16 : (uint32_t)v78;
    if (v79 != 0) {
        v80 = *(ptr_u *)&g_1424f43b0;
        VCALL(v80, 131)(v80, a2->f0x58_64, this->f0x1a_16, this->f0x1c_16, v79, local_1a8, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v81 = this->f0x36_16;
    v82 = v81 > 11 ? 12 : (uint32_t)v81;
    if (v82 != 0) {
        v83 = *(ptr_u *)&g_1424f43b0;
        VCALL(v83, 131)(v83, a2->f0x58_64, this->f0x32_16, this->f0x34_16, v82, local_160, 0xffffffff) /* likely */;
    }
    v84 = a2->f0x20_8 & 1;
    v85 = a3->f0x27a_8;
    local_198 = v_sitof32x4((uint128_t)v85);
    if (v84 == 0) {
        sub_1405778a0(a2);
    }
    v86 = this->f0x3c_16;
    v87 = v86 > 3 ? 4 : (uint32_t)v86;
    if (v87 != 0) {
        v88 = *(ptr_u *)&g_1424f43b0;
        VCALL(v88, 131)(v88, a2->f0x58_64, this->f0x38_16, this->f0x3a_16, v87, &local_198, 0xffffffff) /* likely */;
    }
    if ((uint8_t)(v85 - 1) <= 1) {
        v89 = a2->f0x20_8 & 1;
        v90 = a3->f0x294_f32 + a4->f0x2a0_f32;
        v91 = a3->f0x298_f32 + a4->f0x2a4_f32;
        local_19c = 0;
        *(float_u *)local_1a8 = v90;
        v92 = a3->f0x29c_f32 + a4->f0x2a8_f32;
        *(float_u *)&local_1a8[4] = v91;
        *(float_u *)&local_1a8[8] = v92;
        if (v89 == 0) {
            sub_1405778a0(a2);
        }
        v93 = this->f0x42_16;
        v94 = v93 > 15 ? 16 : (uint32_t)v93;
        if (v94 != 0) {
            v95 = *(ptr_u *)&g_1424f43b0;
            VCALL(v95, 131)(v95, a2->f0x58_64, this->f0x3e_16, this->f0x40_16, v94, local_1a8, 0xffffffff) /* likely */;
        }
        if (v85 == 2) {
            v96 = a3->f0x2a0_f32;
            v97 = a3->f0x2a4_f32;
            v98 = a3->f0x2a8_f32;
            v99 = v97 * v97 + v96 * v96 + v98 * v98;
            if (f32_unordered(v99, v12) || f32_lessgreater(v99, v12)) {
                if (!(v13 > v99)) {
                    v100 = v12 / f32_sqrt(v99);
                    v101 = v100 * v96;
                    v102 = v100 * v97;
                    v98 = v100 * v98;
                } else {
                    v101 = 0.0f;
                    v102 = 0.0f;
                    v98 = 0.0f;
                }
            } else {
                v103 = a3->f0x2a0_64;
                *(uint64_u *)local_1a8 = v103;
                v101 = as_f32((uint32_t)v103);
                v102 = as_f32((uint32_t)(v103 >> 32));
            }
            v104 = a2->f0x20_8 & 1;
            *(float_u *)local_1a8 = v101;
            *(float_u *)&local_1a8[4] = v102;
            *(float_u *)&local_1a8[8] = v98;
            local_19c = 0;
            if (v104 == 0) {
                sub_1405778a0(a2);
            }
            v105 = this->f0x48_16;
            v106 = v105 > 15 ? 16 : (uint32_t)v105;
            if (v106 != 0) {
                v107 = *(ptr_u *)&g_1424f43b0;
                VCALL(v107, 131)(v107, a2->f0x58_64, this->f0x44_16, this->f0x46_16, v106, local_1a8, 0xffffffff) /* likely */;
            }
        }
    }
    v108 = *(uint32_u *)&g_1422c2a40;
    if (v108 > 10 || !(((uint32_t)1090 >> (v108 & 0x1f)) & 1)) {
        return;
    }
    v109 = a2->f0x20_8 & 1;
    local_128 = 0;
    local_118 = 0x3f80000000000000;
    local_108 = 0x3f8000003f800000;
    local_f8 = 0x3f800000;
    if (v109 == 0) {
        sub_1405778a0(a2);
    }
    v110 = this->f0x4e_16;
    v111 = v110 > 63 ? 64 : (uint32_t)v110;
    if (v111 != 0) {
        v112 = *(ptr_u *)&g_1424f43b0;
        VCALL(v112, 131)(v112, a2->f0x58_64, this->f0x4a_16, this->f0x4c_16, v111, &local_128, 0xffffffff) /* likely */;
    }
    return;
}
