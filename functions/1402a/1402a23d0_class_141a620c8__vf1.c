/* class_141a620c8::vf1 @ 0x1402a23d0
 * name: class_141a620c8::vf1 (vtable); C name class_141a620c8__vf1
 * 2758 bytes, 22 blocks, 574 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a2609 (indirect)
 *   0x1402a2730 (indirect)
 *   0x1402a28eb (indirect)
 *   0x1402a2a1a (indirect)
 *   0x1402a2c38 sub_1402a90e0
 *   0x1402a2caf sub_1402aead0
 *   0x1402a2d93 sqrtf (import)
 *   0x1402a2e1c sub_1402aead0
 *   0x1402a2e38 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * class: class_141a620c8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a620c8 vtable_141a620c8 [code]
 * interface:
 *   signature: i8@rax class_141a620c8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a620c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1402a23d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_3) == 60, "");

struct s_1402a23d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_2) == 60, "");

struct s_1402a23d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_1) == 60, "");

struct class_141a60ec0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xb0_32, f0xc0_32 */

struct s_1402a23d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_32) == 60, "");

struct s_1402a23d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[300];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[4];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[27];
    uint16_t f0x160_16;
    uint8_t _pad_0x162[2];
    uint64_t f0x164_64;
    uint64_t f0x16c_64;
    uint8_t f0x174_8;
    uint8_t _pad_0x175[11];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_33) == 385, "");

struct s_1402a23d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_34) == 12, "");

struct s_1402a23d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_35) == 12, "");

struct s_1402a23d0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a23d0_36) == 12, "");

// 0x1402a23d0 class_141a620c8__vf1 (2758 bytes)
// likely: the result (heuristic)
int8_t class_141a620c8__vf1(struct class_141a620c8 *this, struct s_1402a23d0_1 *a2, struct s_1402a23d0_2 *a3, struct s_1402a23d0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1402a23d0_32 *v1;
    struct s_1402a23d0_33 *v2, *v121, *v126, *v139;
    void *v3, *v8, *v29, *v35, *v67, *v70, *v84, *v85, *v124, *v125;
    float v4, v5, v6, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v61, v64, v65, v66, v68, v69, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v81, v82, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v129, v130, v134, v135;
    uint128_t v7, v9, v10, v11, v17, v59, v60, v62, v122, v127, v131, v132, v133, v136, v137, v138;
    struct s_1402a23d0_34 *v28;
    struct s_1402a23d0_35 *v46;
    uint32_t v63;
    struct s_1402a23d0_36 *v80;
    uint64_t v123;
    struct class_141a60ec0 *v128;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint8_t local_1d8[16];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = (struct s_1402a23d0_32 *)a5;
    local_198 = a6;
    v2 = (struct s_1402a23d0_33 *)this->f0x8_64;
    v2->f0x0_32 = 0;
    v2->f0x144_8 = 0;
    v2->f0x180_8 = 1;
    v2->f0x130_32 = 0x5d5e0b6b;
    v2->f0x134_32 = 0x5d5e0b6b;
    v2->f0x138_64 = 0x5d5e0b6b;
    v2->f0x174_8 = 0;
    v2->f0x164_64 = 0;
    v2->f0x16c_64 = 0;
    v2->f0x160_16 = v2->f0x160_16 & 0xfff0;
    v3 = (void *)this->f0x10_64;
    v4 = a3->f0x30_f32 - a2->f0x30_f32;
    v5 = a3->f0x34_f32 - a2->f0x34_f32;
    v6 = a3->f0x38_f32 - a2->f0x38_f32;
    v7 = *(uint128_u *)&a2->f0x30_32;
    v8 = *(ptr_u *)v3;
    *(uint128_u *)local_158 = *(uint128_u *)a2;
    v9 = *(uint128_u *)&a2->f0x10_32;
    *(uint128_u *)local_128 = v7;
    v10 = *(uint128_u *)&a4->f0x30_32;
    *(uint128_u *)local_148 = v9;
    v11 = *(uint128_u *)&a2->f0x20_32;
    *(uint128_u *)local_e8 = v10;
    *(uint128_u *)local_138 = v11;
    *(uint128_u *)local_118 = *(uint128_u *)a4;
    *(uint128_u *)local_108 = *(uint128_u *)&a4->f0x10_32;
    *(uint128_u *)local_f8 = *(uint128_u *)&a4->f0x20_32;
    v12 = v4 - (v1->f0x30_f32 - a4->f0x30_f32);
    v13 = v1->f0x34_f32 - a4->f0x34_f32;
    local_1e8 = as_u32(v12);
    v14 = v5 - v13;
    v15 = v1->f0x38_f32 - a4->f0x38_f32;
    local_1f8 = as_u32(v14);
    v16 = v6 - v15;
    v17 = (uint128_t)as_u32(v14) ^ 0x80000000;
    v18 = as_f32((uint32_t)((uint128_t)as_u32(v12) ^ 0x80000000));
    v19 = v18 * a2->f0x0_f32;
    v20 = as_f32((uint32_t)v17) * a2->f0x14_f32;
    local_1c4 = as_u32(v16);
    v21 = as_f32((uint32_t)((uint128_t)as_u32(v16) ^ 0x80000000));
    v22 = v21 * a2->f0x24_f32;
    v23 = v20 + v18 * a2->f0x4_f32;
    *(float_u *)local_1d8 = v19 + as_f32((uint32_t)v17) * a2->f0x10_f32 + v21 * a2->f0x20_f32;
    v24 = as_f32((uint32_t)v17) * a2->f0x18_f32;
    v25 = v23 + v22;
    *(uint32_u *)&local_1d8[12] = 0;
    v26 = v21 * a2->f0x28_f32;
    v27 = v24 + v18 * a2->f0x8_f32;
    *(float_u *)&local_1d8[4] = v25;
    *(float_u *)&local_1d8[8] = v27 + v26;
    v28 = (struct s_1402a23d0_34 *)VTCALL(v8, 16)(v3, local_188, local_1d8, insert128(v17, as_u32(v25), 0, 32)) /* likely */;
    v29 = (void *)this->f0x18_64;
    v30 = v28->f0x0_f32;
    v31 = v28->f0x8_f32;
    v32 = v30 * a2->f0x0_f32;
    v33 = v31 * a2->f0x8_f32;
    v34 = v28->f0x4_f32;
    v35 = *(ptr_u *)v29;
    v36 = v34 * a2->f0x4_f32;
    *(uint32_u *)&local_1d8[12] = 0;
    v37 = v36 + v32 + v33 + a2->f0x30_f32;
    v38 = v34 * a2->f0x24_f32 + v30 * a2->f0x20_f32 + v31 * a2->f0x28_f32 + a2->f0x38_f32;
    v39 = v34 * a2->f0x14_f32 + v30 * a2->f0x10_f32 + v31 * a2->f0x18_f32 + a2->f0x34_f32;
    v40 = v16 * a4->f0x24_f32;
    v41 = v14 * a4->f0x14_f32 + v12 * a4->f0x4_f32;
    v42 = v12 * a4->f0x8_f32;
    *(float_u *)local_1d8 = v14 * a4->f0x10_f32 + v12 * a4->f0x0_f32 + v16 * a4->f0x20_f32;
    v43 = v41 + v40;
    v44 = v16 * a4->f0x28_f32;
    v45 = v14 * a4->f0x18_f32 + v42;
    *(float_u *)&local_1d8[4] = v43;
    *(float_u *)&local_1d8[8] = v45 + v44;
    v46 = (struct s_1402a23d0_35 *)VTCALL(v35, 16)(v29, local_188, local_1d8, v43) /* likely */;
    v47 = v46->f0x4_f32;
    v48 = v46->f0x0_f32;
    v49 = v46->f0x8_f32;
    v50 = v48 * a4->f0x0_f32 + v47 * a4->f0x4_f32 + v49 * a4->f0x8_f32 + a4->f0x30_f32;
    v51 = v49 * a4->f0x18_f32;
    v52 = v47 * a4->f0x14_f32 + v48 * a4->f0x10_f32;
    v53 = v49 * a4->f0x28_f32;
    v54 = v47 * a4->f0x24_f32 + v48 * a4->f0x20_f32;
    local_1c8 = 0;
    v55 = v37 - v50;
    local_1f4 = 0;
    local_1f0 = 0;
    local_1ec = 0;
    v56 = v39 - (v52 + v51 + a4->f0x34_f32);
    v57 = v38 - (v54 + v53 + a4->f0x38_f32);
    local_1e4 = 0;
    if (!(v56 * v56 + v55 * v55 + v57 * v57 > 0.0001f)) {
        v58 = 0.0f;
        v59 = 0;
        v60 = 0;
        v61 = 0.0f;
        v62 = 0;
    } else {
        v63 = 64;
        v64 = 0.0f;
        for (;;) {
            if (v63 == 0) {
                v61 = v64;
                v46 = (struct s_1402a23d0_35 *)(uint64_t)v63;
                break;
            }
            v65 = *(float_u *)local_138;
            v66 = *(float_u *)&local_148[4];
            v67 = (void *)this->f0x10_64;
            v68 = as_f32(as_u32(v56) ^ 0x80000000);
            v69 = *(float_u *)local_148 * v68;
            v70 = *(ptr_u *)v67;
            v71 = as_f32(as_u32(v55) ^ 0x80000000);
            v72 = *(float_u *)local_158 * v71;
            local_19c = 0;
            v73 = as_f32(as_u32(v57) ^ 0x80000000);
            v74 = *(float_u *)&local_138[4] * v73;
            v75 = v66 * v68 + *(float_u *)&local_158[4] * v71;
            v76 = *(float_u *)&local_158[8] * v71;
            local_1a8 = as_u32(v69 + v72 + v65 * v73);
            v77 = v75 + v74;
            v78 = *(float_u *)&local_138[8] * v73;
            v79 = *(float_u *)&local_148[8] * v68 + v76;
            local_1a4 = as_u32(v77);
            local_1a0 = as_u32(v79 + v78);
            v80 = (struct s_1402a23d0_36 *)VTCALL(v70, 16)(v67, local_178, &local_1a8, v77) /* likely */;
            v81 = v80->f0x0_f32;
            v82 = v80->f0x4_f32;
            v83 = v80->f0x8_f32;
            v84 = (void *)this->f0x18_64;
            v85 = *(ptr_u *)v84;
            v86 = *(float_u *)local_158 * v81 + *(float_u *)&local_158[4] * v82 + *(float_u *)&local_158[8] * v83 + *(float_u *)local_128;
            v87 = *(float_u *)local_148 * v81 + *(float_u *)&local_148[4] * v82 + *(float_u *)&local_148[8] * v83 + *(float_u *)&local_128[4];
            v88 = *(float_u *)local_138 * v81 + *(float_u *)&local_138[4] * v82 + *(float_u *)&local_138[8] * v83 + *(float_u *)&local_128[8];
            *(float_u *)local_1b8 = *(float_u *)local_118 * v55 + *(float_u *)local_108 * v56 + *(float_u *)local_f8 * v57;
            v89 = *(float_u *)&local_f8[4];
            v90 = *(float_u *)&local_118[4];
            v91 = *(float_u *)&local_118[8];
            v92 = *(float_u *)&local_108[4] * v56;
            *(uint32_u *)&local_1b8[12] = 0;
            v93 = v90 * v55 + v92 + v89 * v57;
            v94 = v91 * v55 + *(float_u *)&local_108[8] * v56;
            v95 = *(float_u *)&local_f8[8] * v57;
            *(float_u *)&local_1b8[4] = v93;
            *(float_u *)&local_1b8[8] = v94 + v95;
            v46 = (struct s_1402a23d0_35 *)VTCALL(v85, 16)(v84, local_168, local_1b8, v93) /* likely */;
            v96 = *(float_u *)&local_118[8];
            v97 = *(float_u *)local_118;
            v98 = v46->f0x4_f32;
            v99 = v46->f0x8_f32;
            v100 = v46->f0x0_f32;
            v101 = *(float_u *)local_108;
            v102 = *(float_u *)local_f8;
            v103 = *(float_u *)&local_118[4] * v98;
            *(uint32_u *)&local_1d8[12] = 0;
            v104 = v97 * v100 + v103 + v96 * v99 + *(float_u *)local_e8;
            v105 = v101 * v100 + *(float_u *)&local_108[4] * v98 + *(float_u *)&local_108[8] * v99 + *(float_u *)&local_e8[4];
            v106 = v86 - v104;
            v107 = v87 - v105;
            v108 = v102 * v100 + *(float_u *)&local_f8[4] * v98 + *(float_u *)&local_f8[8] * v99 + *(float_u *)&local_e8[8];
            *(float_u *)local_1d8 = v106;
            *(float_u *)&local_1d8[4] = v107;
            v109 = v88 - v108;
            *(float_u *)&local_1d8[8] = v109;
            v110 = v107 * v56 + v106 * v55 + v109 * v57;
            if (v64 > 1.0f) {
                return 0;
            }
            if (v110 > 0.0f) {
                v111 = as_f32(local_1e8) * v55 + as_f32(local_1f8) * v56 + as_f32(local_1c4) * v57;
                if (v111 >= -1.4210855e-14f) {
                    return 0;
                }
                local_1f4 = as_u32(v55);
                v112 = v64 - v110 / v111;
                local_1f0 = as_u32(v56);
                local_1ec = as_u32(v57);
                v113 = 1.0f - v112;
                v114 = v112 * a3->f0x34_f32 + v113 * a2->f0x34_f32;
                *(float_u *)local_128 = v113 * a2->f0x30_f32 + v112 * a3->f0x30_f32;
                v115 = v112 * a3->f0x38_f32;
                v116 = v113 * a2->f0x38_f32;
                *(float_u *)&local_128[4] = v114;
                v117 = v113 * a4->f0x30_f32 + v112 * v1->f0x30_f32;
                *(float_u *)&local_128[8] = v116 + v115;
                v118 = v113 * a4->f0x38_f32;
                v119 = v112 * v1->f0x34_f32 + v113 * a4->f0x34_f32;
                *(float_u *)local_e8 = v117;
                v120 = v112 * v1->f0x38_f32;
                *(float_u *)&local_e8[4] = v119;
                local_1e4 = local_1c8;
                *(float_u *)&local_e8[8] = v118 + v120;
                v64 = v112;
            }
            v121 = (struct s_1402a23d0_33 *)this->f0x8_64;
            if ((uint8_t)sub_1402a90e0(v121, local_1d8) == 0) {
                v122 = *(uint128_u *)local_1d8;
                v123 = (int64_t)(int32_t)v121->f0x0_32 + 1;
                *(uint128_u *)&v121->f0x130_32 = v122;
                v121->f0x180_8 = 1;
                *(uint128_u *)((void *)v121 + (v123 << 4)) = v122;
                v124 = (void *)v121 + (((int64_t)(int32_t)v121->f0x0_32 + 6) << 4);
                *(float_u *)v124 = v86;
                *(float_u *)(v124 + 4) = v87;
                *(float_u *)(v124 + 8) = v88;
                *(uint32_u *)(v124 + 12) = 0;
                v125 = (void *)v121 + (((int64_t)(int32_t)v121->f0x0_32 + 11) << 4);
                *(float_u *)v125 = v104;
                *(float_u *)(v125 + 4) = v105;
                *(float_u *)(v125 + 8) = v108;
                *(uint32_u *)(v125 + 12) = 0;
                v121->f0x0_32 = v121->f0x0_32 + 1;
            }
            v126 = (struct s_1402a23d0_33 *)this->f0x8_64;
            v46 = (struct s_1402a23d0_35 *)sub_1402aead0(v126);
            v127 = *(uint128_u *)((void *)v126 + 288);
            *(uint128_u *)local_188 = v127;
            if ((uint8_t)(uint64_t)v46 == 0) {
                v61 = v64;
                break;
            }
            v56 = as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 5, 5));
            v57 = as_f32((uint32_t)v_shuffle32x4(v127, v127, 2, 2, 6, 6));
            if (!(as_f32((uint32_t)v127) * as_f32((uint32_t)v127) + v56 * v56 + v57 * v57 > 0.0001f)) {
                v61 = v64;
                break;
            }
            local_1c8 = *(uint32_u *)&local_188[12];
            v63 = v63 - 1;
            v55 = as_f32((uint32_t)v127);
        }
        v58 = as_f32(local_1f0);
        v59 = local_1f4;
        v60 = local_1ec;
        v62 = local_1e4;
        v14 = as_f32(local_1f8);
        v12 = as_f32(local_1e8);
    }
    v128 = (struct class_141a60ec0 *)local_198;
    v129 = as_f32((uint32_t)v60) * as_f32((uint32_t)v60);
    v128->f0xb0_f32 = v61;
    v130 = as_f32((uint32_t)v59) * as_f32((uint32_t)v59) + v58 * v58 + v129;
    v131 = insert128(v59, as_u32(v130), 0, 32);
    if (!(v130 >= 1.4210855e-14f)) {
        v132 = 0;
    } else {
        *(uint32_u *)&local_1b8[12] = v62;
        if (0.0f > v130) {
            v46 = (struct s_1402a23d0_35 *)sqrtf(v131, insert128(v60, as_u32(v129), 0, 32), v131, v62, /*out xmm0*/ &v133) /* likely */;
            v134 = as_f32((uint32_t)v133);
        } else {
            v134 = f32_sqrt(v130);
        }
        v135 = 1.0f / v134;
        v136 = insert128(*(uint128_u *)local_1b8, as_u32(as_f32((uint32_t)v59) * v135), 0, 32);
        v137 = insert128(v_shuffle32x4(v136, v136, 1, 0, 6, 7), as_u32(v58 * v135), 0, 32);
        v138 = insert128(v_shuffle32x4(v137, v137, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v60) * v135), 0, 32);
        v132 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
    }
    *(uint128_u *)&v128->f0x90_32 = v132;
    if (!(v14 * v128->f0x94_f32 + v12 * v128->f0x90_f32 + as_f32(local_1c4) * v128->f0x98_f32 >= as_f32((uint32_t)((uint128_t)v128->f0xc0_32 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
        v139 = (struct s_1402a23d0_33 *)this->f0x8_64;
        sub_1402aead0(v139);
        *(uint128_u *)((void *)v128 + 160) = *(uint128_u *)((void *)v139 + 272);
        return 1;
    }
    return 0;
}
