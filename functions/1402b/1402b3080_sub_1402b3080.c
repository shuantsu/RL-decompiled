/* sub_1402b3080 @ 0x1402b3080
 * 1950 bytes, 10 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b3744 sub_1402b2b40
 *   0x1402b374c sub_1402b23a0
 *   0x1402b37d0 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402b3080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b3080_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402b3080_1) == 60, "");

struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x50_32, f0x54_32, f0x58_32, f0x60_32, f0x64_32, f0x68_32, f0x70_32, f0x74_32, f0x78_32, f0x80_32, f0x84_32, f0x88_32, f0x90_32, f0x94_32, … (30 in all) */

struct s_1402b3080_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402b3080_2) == 60, "");

struct s_1402b3080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3080_32) == 388, "");

struct s_1402b3080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3080_33) == 388, "");

// 0x1402b3080 sub_1402b3080 (1950 bytes)
// likely: that there is no result (heuristic)
void sub_1402b3080(struct class_141a62520 *this, struct s_1402b3080_1 *a2, struct s_1402b3080_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v28, v30, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v80, v89, v91,
        v93, v94;
    uint128_t v26, v27, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v74,
        v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88;
    struct s_1402b3080_33 *v90;
    uint8_t v92;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = a2->f0x0_f32;
    v2 = this->f0x84_f32;
    v3 = this->f0x80_f32;
    v4 = a2->f0x8_f32;
    v5 = this->f0x88_f32;
    v6 = a2->f0x4_f32;
    v7 = a2->f0x20_f32;
    v8 = a2->f0x10_f32;
    v9 = a2->f0x14_f32;
    v10 = a2->f0x18_f32;
    v11 = this->f0x68_f32;
    v12 = this->f0x78_f32;
    *(uint32_u *)&local_108[12] = 0;
    *(uint32_u *)&local_e8[12] = 0;
    local_f8 = as_u32(v7);
    v13 = v1 * v3 + v6 * v2 + v4 * v5 + a2->f0x30_f32;
    v14 = this->f0x70_f32;
    v15 = this->f0x58_f32;
    v16 = v8 * v3 + v9 * v2 + v10 * v5 + a2->f0x34_f32;
    v17 = this->f0x74_f32;
    v18 = this->f0x60_f32;
    v19 = this->f0x54_f32;
    v20 = this->f0x50_f32;
    v21 = v7 * v3 + a2->f0x24_f32 * v2 + a2->f0x28_f32 * v5 + a2->f0x38_f32;
    v22 = this->f0x64_f32;
    v23 = a2->f0x4_f32 * v11 + v1 * v15 + v4 * v12;
    v24 = v1 * v19 + a2->f0x4_f32 * v22 + v4 * v17;
    *(uint32_u *)&local_d8[12] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    v25 = a2->f0x24_f32;
    v26 = insert128(*(uint128_u *)local_e8, as_u32(v1 * v20 + v6 * v18 + v4 * v14), 0, 32);
    v27 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), as_u32(v24), 0, 32);
    v28 = a2->f0x28_f32;
    v29 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(v23), 0, 32);
    v30 = v7 * this->f0x58_f32 + v11 * v25 + v12 * v28;
    v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v32 = insert128(*(uint128_u *)local_d8, as_u32(v20 * v8 + v18 * v9 + v14 * v10), 0, 32);
    *(uint128_u *)local_e8 = v31;
    *(uint128_u *)((void *)this + 1200) = v31;
    v33 = insert128(*(uint128_u *)local_c8, as_u32(v20 * v7 + v18 * v25 + v14 * v28), 0, 32);
    v34 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v19 * v8 + v22 * v9 + v17 * v10), 0, 32);
    v35 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(v19 * v7 + v22 * v25 + v17 * v28), 0, 32);
    v36 = insert128(v_shuffle32x4(v34, v34, 2, 1, 4, 7), as_u32(v15 * v8 + v11 * v9 + v12 * v10), 0, 32);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32(v30), 0, 32);
    *(uint128_u *)local_d8 = v37;
    *(uint128_u *)((void *)this + 1216) = v37;
    v39 = *(uint128_u *)local_108;
    v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    *(uint128_u *)local_c8 = v40;
    *(uint128_u *)((void *)this + 1232) = v40;
    v41 = insert128(v39, as_u32(v13), 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 1, 0, 6, 7), as_u32(v16), 0, 32);
    v43 = insert128(v_shuffle32x4(v42, v42, 2, 1, 4, 7), as_u32(v21), 0, 32);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    *(uint128_u *)((void *)this + 1248) = v44;
    *(uint32_u *)&local_e8[12] = 0;
    v45 = a3->f0x0_f32;
    v46 = a3->f0x4_f32;
    v47 = this->f0xc4_f32;
    v48 = this->f0xc0_f32;
    v49 = a3->f0x8_f32;
    v50 = this->f0xc8_f32;
    v51 = a3->f0x20_f32;
    v52 = a3->f0x10_f32;
    v53 = this->f0xb4_f32;
    v54 = this->f0xa8_f32;
    v55 = this->f0xb8_f32;
    *(uint128_u *)local_108 = v44;
    *(uint32_u *)&local_108[12] = 0;
    local_110 = as_u32(v51);
    v56 = a3->f0x14_f32 * v47;
    v57 = a3->f0x18_f32 * v50;
    v58 = v45 * v48 + v46 * v47 + v49 * v50 + a3->f0x30_f32;
    local_114 = as_u32(v58);
    v59 = a3->f0x24_f32 * v47;
    v60 = this->f0xb0_f32;
    v61 = a3->f0x28_f32 * v50;
    v62 = this->f0x98_f32;
    v63 = v52 * v48 + v56 + v57 + a3->f0x34_f32;
    local_118 = as_u32(v63);
    v64 = this->f0x94_f32;
    v65 = this->f0xa0_f32;
    local_120 = as_u32(v64);
    v66 = this->f0x90_f32;
    local_124 = as_u32(v66);
    v67 = v51 * v48 + v59 + v61 + a3->f0x38_f32;
    local_11c = as_u32(v67);
    v68 = this->f0xa4_f32;
    v69 = a3->f0x14_f32;
    v70 = a3->f0x18_f32;
    *(uint32_u *)&local_d8[12] = 0;
    *(uint32_u *)&local_c8[12] = 0;
    v71 = v62 * v52;
    local_128 = as_u32(v71);
    v72 = a3->f0x24_f32;
    v73 = a3->f0x28_f32;
    v74 = insert128(*(uint128_u *)local_e8, as_u32(v66 * v45 + v65 * v46 + v60 * v49), 0, 32);
    v75 = insert128(v_shuffle32x4(v74, v74, 1, 0, 6, 7), as_u32(v64 * v45 + v68 * v46 + v53 * v49), 0, 32);
    v76 = insert128(*(uint128_u *)local_d8, as_u32(v66 * v52 + v65 * v69 + v60 * v70), 0, 32);
    v77 = insert128(v_shuffle32x4(v75, v75, 2, 1, 4, 7), as_u32(v62 * v45 + v54 * v46 + v55 * v49), 0, 32);
    v78 = insert128(v_shuffle32x4(v76, v76, 1, 0, 6, 7), as_u32(v64 * v52 + v68 * v69 + v53 * v70), 0, 32);
    v79 = insert128(v_shuffle32x4(v78, v78, 2, 1, 4, 7), as_u32(v71 + v54 * v69 + v55 * v70), 0, 32);
    v80 = v51 * this->f0x98_f32;
    *(uint128_u *)((void *)this + 1264) = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v81 = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)this + 1280) = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v82 = *(uint128_u *)local_108;
    v83 = insert128(v81, as_u32(v66 * v51 + v65 * v72 + v60 * v73), 0, 32);
    v84 = insert128(v_shuffle32x4(v83, v83, 1, 0, 6, 7), as_u32(v64 * v51 + v68 * v72 + v53 * v73), 0, 32);
    v85 = insert128(v_shuffle32x4(v84, v84, 2, 1, 4, 7), as_u32(v80 + v54 * v72 + v55 * v73), 0, 32);
    *(uint128_u *)((void *)this + 1296) = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
    v86 = insert128(v82, as_u32(v58), 0, 32);
    v87 = insert128(v_shuffle32x4(v86, v86, 1, 0, 6, 7), as_u32(v63), 0, 32);
    v88 = insert128(v_shuffle32x4(v87, v87, 2, 1, 4, 7), as_u32(v67), 0, 32);
    *(uint128_u *)((void *)this + 1312) = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
    sub_1402b2b40(this);
    sub_1402b23a0(this);
    if (this->f0x5a1_8 == 0) {
        return;
    }
    v89 = *(float_u *)(this->f0x28_64 + 384);
    v90 = (struct s_1402b3080_33 *)this->f0x30_64;
    v91 = v90->f0x180_f32;
    if (1.1920929e-7f > v89 || 1.1920929e-7f > v91) {
        v92 = 1;
    } else {
        v92 = 0;
    }
    this->f0x588_8 = v92;
    v93 = v91 + v89;
    if (!(v93 > 0.0f)) {
        v94 = 0.5f;
    } else {
        v94 = v91 / v93;
    }
    this->f0x580_f32 = v94;
    this->f0x584_f32 = 1.0f - v94;
    return;
}
