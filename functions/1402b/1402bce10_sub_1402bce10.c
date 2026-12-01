/* sub_1402bce10 @ 0x1402bce10
 * 1770 bytes, 25 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a625c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402bce10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1402bce10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bce10_2) == 12, "");

struct s_1402bce10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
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
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint32_t f0x80_32;
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[8];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bce10_1) == 184, "");

struct s_1402bce10_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x15c[36];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[524];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bce10_32) == 924, "");

struct s_1402bce10_33 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x15c[36];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[524];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bce10_33) == 924, "");

struct s_1402bce10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bce10_34) == 120, "");

struct s_1402bce10_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bce10_35) == 12, "");

struct s_1402bce10_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bce10_36) == 12, "");

// 0x1402bce10 sub_1402bce10 (1770 bytes)
// likely: that there is no result (heuristic)
void sub_1402bce10(struct class_141a625c8 *this, struct s_1402bce10_1 *a2, struct s_1402bce10_2 *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    uint32_t v1, v30, v31, v72;
    float v2, v3, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v71;
    struct s_1402bce10_36 *v4;
    struct s_1402bce10_35 *v5;
    struct s_1402bce10_34 *v6;
    int32_t v7;
    void *v8;
    uint64_t v9, v11;
    struct s_1402bce10_32 *v10;
    struct s_1402bce10_33 *v12;
    bool v13, v26;
    uint128_t v61, v70;

    v1 = a13;
    v2 = as_f32(a12);
    v3 = as_f32(a11);
    v4 = (struct s_1402bce10_36 *)a8;
    v5 = (struct s_1402bce10_35 *)a7;
    v6 = (struct s_1402bce10_34 *)a6;
    v7 = a5;
    v8 = (void *)this->f0x18_64;
    v9 = ((int64_t)v7 << 8) + (uint64_t)v8;
    v10 = *(ptr_u *)(v9 + 240);
    v11 = ((int64_t)a4 << 8) + (uint64_t)v8;
    v12 = *(ptr_u *)(v11 + 240);
    a2->f0xb4_32 = v7;
    a2->f0xb0_32 = a4;
    a2->f0x80_32 = v6->f0x74_32;
    a2->f0xa0_64 = 0;
    *(uint128_u *)((void *)a2 + 112) = 0;
    *(uint128_u *)((void *)a2 + 96) = 0;
    v13 = v12 == NULL;
    if (v13) {
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
    } else {
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)a3;
        v17 = v5->f0x0_f32;
        v18 = v5->f0x8_f32;
        v19 = a2->f0x10_f32;
        v20 = v5->f0x4_f32;
        v21 = v20 * a2->f0x18_f32 - v18 * a2->f0x14_f32;
        v22 = v17 * a2->f0x18_f32;
        v23 = v17 * a2->f0x14_f32;
        a2->f0x0_f32 = v21;
        v24 = v19 * v18 - v22;
        v25 = v23 - v19 * v20;
        a2->f0x4_f32 = v24;
        a2->f0x8_f32 = v25;
        a2->f0xc_32 = 0;
        v14 = (v24 * v12->f0x134_f32 + v21 * v12->f0x130_f32 + v25 * v12->f0x138_f32) * v12->f0x390_f32;
        v15 = (v24 * v12->f0x144_f32 + v21 * v12->f0x140_f32 + v25 * v12->f0x148_f32) * v12->f0x394_f32;
        v16 = (v24 * v12->f0x154_f32 + v21 * v12->f0x150_f32 + v25 * v12->f0x158_f32) * v12->f0x398_f32;
    }
    a2->f0x40_f32 = v14;
    a2->f0x44_f32 = v15;
    a2->f0x48_f32 = v16;
    a2->f0x4c_32 = 0;
    v26 = v10 == NULL;
    if (v26) {
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_64 = 0;
        v27 = 0.0f;
        v28 = 0.0f;
        v29 = 0.0f;
    } else {
        v30 = a3->f0x4_32;
        v31 = a3->f0x8_32;
        a2->f0x30_32 = a3->f0x0_32 ^ 0x80000000;
        v32 = as_f32(v30 ^ 0x80000000);
        a2->f0x34_f32 = v32;
        v33 = as_f32(v31 ^ 0x80000000);
        a2->f0x38_f32 = v33;
        a2->f0x3c_32 = 0;
        v34 = v4->f0x0_f32;
        v35 = v4->f0x8_f32;
        v36 = v4->f0x4_f32;
        v37 = a2->f0x30_f32;
        v38 = v36 * v33 - v35 * v32;
        a2->f0x20_f32 = v38;
        v39 = v37 * v35 - v34 * v33;
        v40 = v34 * v32 - v37 * v36;
        a2->f0x24_f32 = v39;
        a2->f0x28_f32 = v40;
        a2->f0x2c_32 = 0;
        v27 = (v39 * v10->f0x134_f32 + v38 * v10->f0x130_f32 + v40 * v10->f0x138_f32) * v10->f0x390_f32;
        v28 = (v39 * v10->f0x144_f32 + v38 * v10->f0x140_f32 + v40 * v10->f0x148_f32) * v10->f0x394_f32;
        v29 = (v39 * v10->f0x154_f32 + v38 * v10->f0x150_f32 + v40 * v10->f0x158_f32) * v10->f0x398_f32;
    }
    a2->f0x50_f32 = v27;
    a2->f0x54_f32 = v28;
    a2->f0x58_f32 = v29;
    a2->f0x5c_32 = 0;
    if (v13) {
        v41 = 0.0f;
    } else {
        v42 = v5->f0x8_f32;
        v43 = v5->f0x4_f32;
        v44 = a2->f0x44_f32;
        v45 = v5->f0x0_f32;
        v41 = (v42 * v44 - v43 * a2->f0x48_f32) * a3->f0x0_f32 + (v45 * a2->f0x48_f32 - v42 * a2->f0x40_f32) * a3->f0x4_f32 + (v43 * a2->f0x40_f32 - v45 * v44) * a3->f0x8_f32 + v12->f0x180_f32;
    }
    if (v26) {
        v46 = 0.0f;
    } else {
        v47 = v4->f0x8_f32;
        v48 = v4->f0x4_f32;
        v49 = v4->f0x0_f32;
        v50 = as_f32(as_u32(v28) ^ 0x80000000);
        v51 = as_f32(as_u32(v29) ^ 0x80000000);
        v52 = as_f32(a2->f0x50_32 ^ 0x80000000);
        v46 = (v47 * v50 - v48 * v51) * a3->f0x0_f32 + (v49 * v51 - v47 * v52) * a3->f0x4_f32 + (v48 * v52 - v49 * v50) * a3->f0x8_f32 + v10->f0x180_f32;
    }
    v53 = v3 / (v46 + v41);
    a2->f0x84_f32 = v53;
    if (v13) {
        v54 = 0.0f;
        v55 = 0.0f;
        v56 = 0.0f;
    } else {
        v54 = *(float_u *)(v11 + 180) + *(float_u *)(v11 + 212);
        v55 = *(float_u *)(v11 + 176) + *(float_u *)(v11 + 208);
        v56 = *(float_u *)(v11 + 184) + *(float_u *)(v11 + 216);
    }
    v57 = v54 * a2->f0x14_f32 + v55 * a2->f0x10_f32 + v56 * a2->f0x18_f32;
    if (v13) {
        v58 = 0.0f;
        v59 = 0.0f;
        v60 = 0.0f;
    } else {
        v61 = *(uint128_u *)(v11 + 192);
        v58 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 5, 5));
        v59 = as_f32((uint32_t)v61);
        v60 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 2, 2, 6, 6));
    }
    v62 = v58 * a2->f0x4_f32 + v59 * a2->f0x0_f32 + v60 * a2->f0x8_f32 + v57;
    if (v26) {
        v63 = 0.0f;
        v64 = 0.0f;
        v65 = 0.0f;
    } else {
        v63 = *(float_u *)(v9 + 180) + *(float_u *)(v9 + 212);
        v64 = *(float_u *)(v9 + 176) + *(float_u *)(v9 + 208);
        v65 = *(float_u *)(v9 + 184) + *(float_u *)(v9 + 216);
    }
    v66 = v63 * a2->f0x34_f32 + v64 * a2->f0x30_f32 + v65 * a2->f0x38_f32;
    if (v26) {
        v67 = 0.0f;
        v68 = 0.0f;
        v69 = 0.0f;
    } else {
        v70 = *(uint128_u *)(v9 + 192);
        v67 = as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 5, 5));
        v68 = as_f32((uint32_t)v_shuffle32x4(v70, v70, 2, 2, 6, 6));
        v69 = as_f32((uint32_t)v70);
    }
    v71 = v67 * a2->f0x24_f32 + v69 * a2->f0x20_f32 + v68 * a2->f0x28_f32 + v66;
    v72 = a2->f0x80_32;
    a2->f0x94_32 = v72;
    a2->f0x90_32 = v72 ^ 0x80000000;
    a2->f0x88_f32 = (v2 - (v71 + v62)) * v53;
    a2->f0x8c_32 = v1;
    return;
}
