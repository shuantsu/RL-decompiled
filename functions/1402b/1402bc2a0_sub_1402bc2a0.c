/* sub_1402bc2a0 @ 0x1402bc2a0
 * 2920 bytes, 48 blocks, 577 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: f32@xmm0 sub_1402bc2a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1402bc2a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[20];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[12];
            uint32_t f0x80_32;
            union { uint32_t f0x84_32; float f0x84_f32; };
            uint32_t f0x88_32;
            uint64_t f0x8c_64;
            uint32_t f0x94_32;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[28];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc2a0_1) == 193, "");

struct s_1402bc2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[500];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc2a0_32) == 924, "");

struct s_1402bc2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[500];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc2a0_33) == 924, "");

struct s_1402bc2a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[36];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[28];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[96];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc2a0_34) == 269, "");

struct s_1402bc2a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc2a0_35) == 12, "");

struct s_1402bc2a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
    uint8_t _pad_0x41[19];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc2a0_36) == 85, "");

struct s_1402bc2a0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc2a0_37) == 12, "");

// 0x1402bc2a0 sub_1402bc2a0 (2920 bytes)
// likely: the result (heuristic)
float sub_1402bc2a0(struct class_141a625c8 *this, struct s_1402bc2a0_1 *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1402bc2a0_37 *v1;
    struct s_1402bc2a0_36 *v2;
    void *v3, *v6, *v8, *v11, *v94, *v95, *v98, *v99, *v100, *v102, *v112, *v113, *v116, *v117, *v118,
        *v120, *v129;
    struct s_1402bc2a0_35 *v4;
    struct s_1402bc2a0_34 *v5;
    uint64_t v7, v10;
    struct s_1402bc2a0_32 *v9;
    struct s_1402bc2a0_33 *v12;
    float v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v59,
        v60, v61, v62, v64, v65, v66, v67, v68, v69, v73, v74, v75, v77, v78, v79, v80, v81, v82, v86,
        v87, v88, v89, v90, v91, v92, v93, v96, v97, v101, v103, v108, v109, v110, v111, v114, v115, v119,
        v121, v126, v127, v130, v131, v132, v133;
    bool v23, v34, v128;
    uint128_t v52, v63, v70, v71, v72, v76, v83, v84, v85, v122, v123, v124, v125;
    uint32_t v53, v54, v55, v56, v57, v58, v104, v105, v106, v107, v134;
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = (struct s_1402bc2a0_37 *)a9;
    v2 = (struct s_1402bc2a0_36 *)a6;
    v3 = (void *)a7;
    v4 = (struct s_1402bc2a0_35 *)a8;
    v5 = (struct s_1402bc2a0_34 *)a5;
    v6 = (void *)this->f0x18_64;
    v7 = ((int64_t)a3 << 8) + (uint64_t)v6;
    v8 = (void *)(v7 + 240);
    v9 = *(ptr_u *)v8;
    v10 = ((int64_t)a4 << 8) + (uint64_t)v6;
    v11 = (void *)(v10 + 240);
    v12 = *(ptr_u *)v11;
    *(uint32_u *)v3 = 0x3f800000;
    v13 = v4->f0x4_f32;
    v14 = v4->f0x8_f32;
    v15 = v5->f0x40_f32;
    v16 = v14 * v5->f0x44_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v17 = v4->f0x0_f32;
    v18 = v13 * v5->f0x48_f32 - v16;
    v19 = v17 * v5->f0x44_f32;
    v20 = v17 * v5->f0x48_f32;
    *(float_u *)local_c8 = v18;
    v21 = v19 - v15 * v13;
    v22 = v15 * v14 - v20;
    *(float_u *)&local_c8[8] = v21;
    *(float_u *)&local_c8[4] = v22;
    v23 = v9 == NULL;
    if (v23) {
        *(uint128_u *)local_d8 = 0;
    } else {
        *(uint32_u *)&local_d8[12] = 0;
        v24 = v22 * v9->f0x154_f32 + v18 * v9->f0x150_f32 + v21 * v9->f0x158_f32;
        v25 = v22 * v9->f0x144_f32 + v18 * v9->f0x140_f32 + v21 * v9->f0x148_f32;
        *(float_u *)local_d8 = (v22 * v9->f0x134_f32 + v18 * v9->f0x130_f32 + v21 * v9->f0x138_f32) * v9->f0x390_f32;
        v26 = v25 * v9->f0x394_f32;
        *(float_u *)&local_d8[8] = v24 * v9->f0x398_f32;
        *(float_u *)&local_d8[4] = v26;
    }
    *(uint128_u *)&a2->f0x40_32 = *(uint128_u *)local_d8;
    v27 = v5->f0x40_f32;
    v28 = v1->f0x4_f32;
    v29 = v1->f0x8_f32;
    v30 = v1->f0x0_f32;
    v31 = as_f32((uint32_t)((uint128_t)as_u32(v28 * v5->f0x48_f32 - v29 * v5->f0x44_f32) ^ 0x80000000));
    v32 = as_f32((uint32_t)((uint128_t)as_u32(v30 * v5->f0x44_f32 - v27 * v28) ^ 0x80000000));
    v33 = as_f32((uint32_t)((uint128_t)as_u32(v27 * v29 - v30 * v5->f0x48_f32) ^ 0x80000000));
    v34 = v12 == NULL;
    if (v34) {
        *(uint128_u *)local_d8 = 0;
    } else {
        *(uint32_u *)&local_d8[12] = 0;
        v35 = v31 * v12->f0x150_f32;
        v36 = v33 * v12->f0x144_f32 + v31 * v12->f0x140_f32 + v32 * v12->f0x148_f32;
        v37 = v32 * v12->f0x158_f32;
        *(float_u *)local_d8 = (v33 * v12->f0x134_f32 + v31 * v12->f0x130_f32 + v32 * v12->f0x138_f32) * v12->f0x390_f32;
        v38 = v33 * v12->f0x154_f32 + v35;
        *(float_u *)&local_d8[4] = v36 * v12->f0x394_f32;
        *(float_u *)&local_d8[8] = (v38 + v37) * v12->f0x398_f32;
    }
    *(uint128_u *)&a2->f0x50_32 = *(uint128_u *)local_d8;
    v39 = v5->f0x40_f32;
    if (v23) {
        v40 = 0.0f;
    } else {
        v41 = v4->f0x0_f32;
        v42 = a2->f0x40_f32;
        v43 = v4->f0x8_f32;
        v44 = v4->f0x4_f32;
        v40 = (v41 * a2->f0x48_f32 - v42 * v43) * v5->f0x44_f32 + (v43 * a2->f0x44_f32 - v44 * a2->f0x48_f32) * v39 + (v42 * v44 - v41 * a2->f0x44_f32) * v5->f0x48_f32 + v9->f0x180_f32;
    }
    if (v34) {
        v45 = 0.0f;
    } else {
        v46 = v1->f0x8_f32;
        v47 = v1->f0x0_f32;
        v48 = v1->f0x4_f32;
        v49 = as_f32(a2->f0x58_32 ^ 0x80000000);
        v50 = as_f32(a2->f0x50_32 ^ 0x80000000);
        v51 = as_f32(a2->f0x54_32 ^ 0x80000000);
        v45 = (v47 * v49 - v46 * v50) * v5->f0x44_f32 + (v46 * v51 - v48 * v49) * v39 + (v48 * v50 - v47 * v51) * v5->f0x48_f32 + v12->f0x180_f32;
    }
    a2->f0x84_f32 = *(float_u *)v3 / (v45 + v40);
    if (v23) {
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        v52 = *(uint128_u *)local_c8;
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)&v5->f0x40_32;
        *(uint128_u *)a2 = v52;
    }
    if (v34) {
        v53 = 0;
        v54 = 0;
        v55 = 0;
        v56 = 0;
        v57 = 0;
        v58 = 0;
    } else {
        v53 = v5->f0x40_32 ^ 0x80000000;
        v54 = v5->f0x44_32 ^ 0x80000000;
        v55 = v5->f0x48_32 ^ 0x80000000;
        v56 = as_u32(v31);
        v57 = as_u32(v33);
        v58 = as_u32(v32);
    }
    a2->f0x30_32 = v53;
    a2->f0x34_32 = v54;
    a2->f0x38_32 = v55;
    a2->f0x3c_32 = 0;
    a2->f0x20_32 = v56;
    a2->f0x24_32 = v57;
    a2->f0x28_32 = v58;
    a2->f0x2c_32 = 0;
    v59 = v5->f0x70_f32 + v2->f0x38_f32;
    if (v23) {
        v60 = 0.0f;
        v61 = 0.0f;
        v62 = 0.0f;
        v63 = 0;
    } else {
        v64 = v4->f0x8_f32;
        v65 = v4->f0x4_f32;
        v66 = v9->f0x174_f32;
        v67 = v9->f0x178_f32;
        v68 = v4->f0x0_f32;
        v69 = v9->f0x170_f32;
        *(uint32_u *)&local_c8[12] = 0;
        v61 = v64 * v66 - v65 * v67 + v9->f0x160_f32;
        v70 = insert128(*(uint128_u *)local_c8, as_u32(v61), 0, 32);
        v62 = v69 * v65 - v68 * v66 + v9->f0x168_f32;
        v60 = v68 * v67 - v69 * v64 + v9->f0x164_f32;
        v71 = insert128(v_shuffle32x4(v70, v70, 1, 0, 6, 7), as_u32(v60), 0, 32);
        v72 = insert128(v_shuffle32x4(v71, v71, 2, 1, 4, 7), as_u32(v62), 0, 32);
        v63 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        *(uint128_u *)local_c8 = v63;
    }
    if (v34) {
        v73 = 0.0f;
        v74 = 0.0f;
        v75 = 0.0f;
        v76 = 0;
    } else {
        v77 = v1->f0x8_f32;
        v78 = v1->f0x4_f32;
        v79 = v12->f0x174_f32;
        v80 = v12->f0x178_f32;
        v81 = v1->f0x0_f32;
        v82 = v12->f0x170_f32;
        *(uint32_u *)&local_c8[12] = 0;
        v74 = v77 * v79 - v78 * v80 + v12->f0x160_f32;
        v83 = insert128(*(uint128_u *)local_c8, as_u32(v74), 0, 32);
        *(uint128_u *)local_d8 = (uint128_t)as_u32(v74);
        v73 = v81 * v80 - v82 * v77 + v12->f0x164_f32;
        v75 = v82 * v78 - v81 * v79 + v12->f0x168_f32;
        v84 = insert128(v_shuffle32x4(v83, v83, 1, 0, 6, 7), as_u32(v73), 0, 32);
        v85 = insert128(v_shuffle32x4(v84, v84, 2, 1, 4, 7), as_u32(v75), 0, 32);
        v76 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
    }
    v86 = (v60 - v73) * v5->f0x44_f32;
    v87 = (v61 - v74) * v5->f0x40_f32;
    v88 = (v62 - v75) * v5->f0x48_f32;
    a2->f0x80_32 = v5->f0x74_32;
    *(uint128_u *)((void *)v5 + 224) = v63;
    *(uint128_u *)((void *)v5 + 240) = v76;
    v89 = f32_max_x86(0.0f, as_f32(as_u32(v86 + v87 + v88) ^ 0x80000000) * v5->f0x7c_f32);
    v5->f0x100_f32 = v89;
    if ((v2->f0x40_8 & 4) == 0) {
        *(uint128_u *)&a2->f0x70_32 = 0;
    } else {
        v90 = v5->f0x9c_f32 * v2->f0x3c_f32;
        *(uint128_u *)&a2->f0x70_32 = ((uint128_t)as_u32(v90) << 96) | (((uint128_t)as_u32(v90) << 64) | (((uint64_t)as_u32(v90) << 32) | as_u32(v90)));
        if (!v23) {
            v91 = a2->f0x10_f32 * *(float_u *)(v7 + 128) * v9->f0x190_f32;
            v92 = a2->f0x14_f32 * *(float_u *)(v7 + 132) * v9->f0x194_f32;
            v93 = a2->f0x18_f32 * *(float_u *)(v7 + 136) * v9->f0x198_f32;
            if (*(uint64_u *)v8 != 0) {
                v94 = (void *)(v7 + 68);
                v95 = (void *)(v7 + 64);
                v96 = v91 * v90 * *(float_u *)(v7 + 112) + *(float_u *)v95;
                v97 = v93 * v90 * *(float_u *)(v7 + 120);
                *(float_u *)v94 = v92 * v90 * *(float_u *)(v7 + 116) + *(float_u *)v94;
                *(float_u *)v95 = v96;
                v98 = (void *)(v7 + 72);
                *(float_u *)v98 = v97 + *(float_u *)v98;
                v99 = (void *)(v7 + 84);
                v100 = (void *)(v7 + 88);
                v101 = v90 * *(float_u *)(v7 + 104) * a2->f0x48_f32 + *(float_u *)v100;
                v102 = (void *)(v7 + 80);
                v103 = v90 * *(float_u *)(v7 + 96) * a2->f0x40_f32 + *(float_u *)v102;
                *(float_u *)v99 = v90 * *(float_u *)(v7 + 100) * a2->f0x44_f32 + *(float_u *)v99;
                *(float_u *)v100 = v101;
                *(float_u *)v102 = v103;
            }
        }
        if (!v34) {
            v104 = a2->f0x70_32;
            v105 = a2->f0x50_32;
            v106 = a2->f0x54_32;
            v107 = a2->f0x58_32;
            v108 = as_f32(a2->f0x30_32 ^ 0x80000000) * *(float_u *)(v10 + 128) * v12->f0x190_f32;
            v109 = as_f32(a2->f0x34_32 ^ 0x80000000) * *(float_u *)(v10 + 132) * v12->f0x194_f32;
            v110 = as_f32(a2->f0x38_32 ^ 0x80000000) * *(float_u *)(v10 + 136) * v12->f0x198_f32;
            if (*(uint64_u *)v11 != 0) {
                v111 = as_f32(v104 ^ 0x80000000);
                v112 = (void *)(v10 + 68);
                v113 = (void *)(v10 + 64);
                v114 = v108 * v111 * *(float_u *)(v10 + 112) + *(float_u *)v113;
                v115 = v110 * v111 * *(float_u *)(v10 + 120);
                *(float_u *)v112 = v109 * v111 * *(float_u *)(v10 + 116) + *(float_u *)v112;
                *(float_u *)v113 = v114;
                v116 = (void *)(v10 + 72);
                *(float_u *)v116 = v115 + *(float_u *)v116;
                v117 = (void *)(v10 + 84);
                v118 = (void *)(v10 + 88);
                v119 = v111 * *(float_u *)(v10 + 104) * as_f32(v107 ^ 0x80000000) + *(float_u *)v118;
                v120 = (void *)(v10 + 80);
                v121 = v111 * *(float_u *)(v10 + 96) * as_f32(v105 ^ 0x80000000) + *(float_u *)v120;
                *(float_u *)v117 = v111 * *(float_u *)(v10 + 100) * as_f32(v106 ^ 0x80000000) + *(float_u *)v117;
                *(float_u *)v118 = v119;
                *(float_u *)v120 = v121;
            }
        }
    }
    *(uint128_u *)((void *)a2 + 96) = 0;
    if (*(uint64_u *)v8 == 0) {
        v122 = 0;
        v123 = 0;
    } else {
        v122 = *(uint128_u *)(v7 + 224);
        v123 = *(uint128_u *)(v7 + 208);
    }
    if (*(uint64_u *)v11 == 0) {
        v124 = 0;
        v125 = 0;
    } else {
        v124 = *(uint128_u *)(v10 + 208);
        v125 = *(uint128_u *)(v10 + 224);
    }
    v126 = v2->f0x24_f32;
    v127 = v89 - ((as_f32((uint32_t)v_shuffle32x4(v122, v122, 1, 1, 5, 5)) + *(float_u *)(v7 + 196)) * a2->f0x4_f32 + (as_f32((uint32_t)v122) + *(float_u *)(v7 + 192)) * a2->f0x0_f32 + (as_f32((uint32_t)v_shuffle32x4(v122, v122, 2, 2, 6, 6)) + *(float_u *)(v7 + 200)) * a2->f0x8_f32 + ((as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 5, 5)) + *(float_u *)(v7 + 180)) * a2->f0x14_f32 + (as_f32((uint32_t)v123) + *(float_u *)(v7 + 176)) * a2->f0x10_f32 + (as_f32((uint32_t)v_shuffle32x4(v123, v123, 2, 2, 6, 6)) + *(float_u *)(v7 + 184)) * a2->f0x18_f32) + ((as_f32((uint32_t)v_shuffle32x4(v124, v124, 1, 1, 5, 5)) + *(float_u *)(v10 + 180)) * a2->f0x34_f32 + (as_f32((uint32_t)v124) + *(float_u *)(v10 + 176)) * a2->f0x30_f32 + (as_f32((uint32_t)v_shuffle32x4(v124, v124, 2, 2, 6, 6)) + *(float_u *)(v10 + 184)) * a2->f0x38_f32 + ((as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 5, 5)) + *(float_u *)(v10 + 196)) * a2->f0x24_f32 + (as_f32((uint32_t)v125) + *(float_u *)(v10 + 192)) * a2->f0x20_f32 + (as_f32((uint32_t)v_shuffle32x4(v125, v125, 2, 2, 6, 6)) + *(float_u *)(v10 + 200)) * a2->f0x28_f32)));
    v128 = v2->f0x2c_32 == 0;
    if (v128) {
        v126 = v2->f0x20_f32;
        v129 = (void *)v2 + 48;
    } else if (!(v59 > v2->f0x30_f32)) {
        v129 = (void *)v2 + 48;
    } else {
        v126 = v2->f0x20_f32;
        v129 = (void *)v2 + 48;
    }
    if (!(v59 > 0.0f)) {
        v130 = as_f32(as_u32(v59) ^ 0x80000000) * v126 / v2->f0xc_f32;
    } else if (v2->f0x54_8 == 0) {
        v130 = 0.0f;
    } else {
        v127 = v127 - v59 / v2->f0xc_f32;
        v130 = 0.0f;
        v129 = (void *)v2 + 48;
    }
    v131 = a2->f0x84_f32;
    v132 = v131 * v127;
    v133 = v131 * v130;
    if (v128 || v59 > *(float_u *)v129) {
        v134 = as_u32(v132 + v133);
        v133 = 0.0f;
    } else {
        v134 = as_u32(v132);
    }
    a2->f0x88_32 = v134;
    a2->f0x98_f32 = v133;
    a2->f0x8c_64 = 0;
    a2->f0x94_32 = 0x501502f9;
    a2->f0xb8_32 = v5->f0x104_32;
    a2->f0xbc_32 = v5->f0x108_32;
    a2->f0xc0_8 = v5->f0x10c_8;
    return as_f32(v134);
}
