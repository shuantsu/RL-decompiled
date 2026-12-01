/* sub_1402b8000 @ 0x1402b8000
 * 2008 bytes, 45 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b8609 sub_1402b7870
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1402b8000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x4e0_32, f0x4e4_32, f0x4e8_32, f0x520_32, f0x524_32, f0x528_32, f0x580_32, f0x584_32, f0x588_8, f0x5a1_8 */

struct s_1402b8000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_2) == 60, "");

struct s_1402b8000_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_1) == 60, "");

struct s_1402b8000_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_3) == 60, "");

struct s_1402b8000_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_32) == 80, "");

struct s_1402b8000_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_33) == 12, "");

struct s_1402b8000_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_34) == 12, "");

struct s_1402b8000_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_35) == 12, "");

struct s_1402b8000_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8000_36) == 12, "");

// 0x1402b8000 sub_1402b8000 (2008 bytes)
// likely: the result (heuristic)
int32_t sub_1402b8000(struct class_141a62520 *this, struct s_1402b8000_1 *a2, struct s_1402b8000_2 *a3, struct s_1402b8000_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13)
{
    struct s_1402b8000_33 *v1, *v3;
    struct s_1402b8000_36 *v2;
    struct s_1402b8000_35 *v4;
    uint32_t v5, v6, v10, v72;
    struct s_1402b8000_34 *v7;
    struct s_1402b8000_32 *v8;
    uint8_t v9;
    int32_t v11;
    bool v12, v17, v68, v85, v96;
    void *v13, *v16, *v71, *v75, *v77, *v84, *v94;
    uint64_t v14, v15, v78;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v69, v70, v73, v74, v79, v80, v81, v82,
        v83, v86, v87, v88, v89, v90, v91, v92, v93, v95;
    uint128_t v66, v76;
    uint32_t local_c8;

    v1 = (struct s_1402b8000_33 *)a6;
    v2 = (struct s_1402b8000_36 *)a5;
    v3 = (struct s_1402b8000_33 *)a8;
    v4 = (struct s_1402b8000_35 *)a7;
    v5 = a13;
    v6 = a12;
    v7 = (struct s_1402b8000_34 *)a11;
    v8 = (struct s_1402b8000_32 *)a9;
    v9 = a2->f0x2c_8;
    v10 = a2->f0x38_32;
    v11 = a10 * v8->f0x28_32;
    if (v9 != 0 || v10 != 0) {
        v12 = v6 == 0;
        v13 = *(ptr_u *)((void *)v8 + (v12 ? (uint32_t)24 : 32));
        v14 = (int64_t)v11 << 2;
        v15 = *(uint64_u *)((void *)v8 + (v12 ? (uint32_t)8 : 16)) + v14;
        *(uint32_u *)v15 = v7->f0x0_32;
        *(uint32_u *)(v15 + 4) = v7->f0x4_32;
        *(uint32_u *)(v15 + 8) = v7->f0x8_32;
        v16 = v13 + v14;
        *(uint32_u *)v16 = v7->f0x0_32 ^ 0x80000000;
        *(uint32_u *)(v16 + 4) = (uint128_t)v7->f0x4_32 ^ 0x80000000;
        *(uint32_u *)(v16 + 8) = v7->f0x8_32 ^ 0x80000000;
        v17 = v6 != 0;
        if (!v17) {
            v18 = this->f0x520_f32;
            if (this->f0x5a1_8 == 0) {
                v19 = v18 - a3->f0x30_f32;
                v20 = v7->f0x8_f32;
                v21 = v7->f0x4_f32;
                v22 = v7->f0x0_f32;
                v23 = this->f0x524_f32 - a3->f0x34_f32;
                v24 = this->f0x528_f32 - a3->f0x38_f32;
                *(float_u *)(v8->f0x10_64 + v14) = v20 * v23 - v21 * v24;
                *(float_u *)(v8->f0x10_64 + v14 + 4) = v22 * v24 - v20 * v19;
                *(float_u *)(v8->f0x10_64 + v14 + 8) = v21 * v19 - v22 * v23;
                v25 = v7->f0x8_f32;
                v26 = v7->f0x4_f32;
                v27 = v7->f0x0_f32;
                v28 = this->f0x524_f32 - a4->f0x34_f32;
                v29 = this->f0x528_f32 - a4->f0x38_f32;
                v30 = this->f0x520_f32 - a4->f0x30_f32;
                *(uint32_u *)(v8->f0x20_64 + v14) = as_u32(v25 * v28 - v26 * v29) ^ 0x80000000;
                *(uint32_u *)(v8->f0x20_64 + v14 + 4) = (uint128_t)as_u32(v27 * v29 - v25 * v30) ^ 0x80000000;
                *(uint32_u *)(v8->f0x20_64 + v14 + 8) = as_u32(v26 * v30 - v27 * v28) ^ 0x80000000;
            } else {
                v31 = v18 - a4->f0x30_f32;
                v32 = this->f0x4e4_f32 - a3->f0x34_f32;
                v33 = this->f0x4e8_f32 - a3->f0x38_f32;
                v34 = this->f0x4e0_f32 - a3->f0x30_f32;
                v35 = this->f0x580_f32;
                v36 = this->f0x524_f32 - a4->f0x34_f32;
                *(float_u *)&a9 = v31;
                v37 = a2->f0x34_f32 - a2->f0x30_f32;
                v38 = v7->f0x8_f32;
                v39 = this->f0x528_f32 - a4->f0x38_f32;
                v40 = v7->f0x4_f32;
                local_c8 = as_u32(v39);
                v41 = v7->f0x0_f32;
                v42 = v36 * v40 + v31 * v41 + v39 * v38;
                v43 = v41 * v42;
                v44 = v42 * v38;
                v45 = v41 * v34 + v32 * v40 + v33 * v38;
                v46 = v42 * v40;
                v47 = v41 * v45;
                v48 = v45 * v40;
                v49 = v45 * v38;
                v50 = v37 * v41 + v47 - v43;
                v51 = v35 * v50 + (v34 - v47);
                v52 = v37 * v38 + v49 - v44;
                v53 = v37 * v40 + v48 - v46;
                v54 = this->f0x580_f32 * v52 + (v33 - v49);
                v55 = this->f0x584_f32;
                v56 = v35 * v53 + (v32 - v48);
                v57 = as_f32((uint32_t)a9) - v43 - v55 * v50;
                v58 = v36 - v46 - v55 * v53;
                v59 = v39 - v44 - v55 * v52;
                v60 = v56 * v38 - v54 * v40;
                v61 = v41 * v54 - v51 * v38;
                v62 = v51 * v40 - v41 * v56;
                v63 = v58 * v38 - v59 * v40;
                v64 = v57 * v40 - v41 * v58;
                v65 = v41 * v59 - v57 * v38;
                if (this->f0x588_8 == 0 || v5 != 0) {
                    v66 = (uint128_t)as_u32(v63);
                } else {
                    v67 = this->f0x580_f32;
                    v66 = (uint128_t)as_u32(v55 * v63);
                    v65 = v55 * v65;
                    v64 = v55 * v64;
                    v60 = v67 * v60;
                    v61 = v67 * v61;
                    v62 = v67 * v62;
                }
                *(float_u *)(v8->f0x10_64 + v14) = v60;
                *(float_u *)(v8->f0x10_64 + v14 + 4) = v61;
                *(float_u *)(v8->f0x10_64 + v14 + 8) = v62;
                *(uint32_u *)(v8->f0x20_64 + v14) = v66 ^ 0x80000000;
                *(uint32_u *)(v8->f0x20_64 + v14 + 4) = as_u32(v65) ^ 0x80000000;
                *(uint32_u *)(v8->f0x20_64 + v14 + 8) = as_u32(v64) ^ 0x80000000;
            }
        }
        v68 = v10 == 0;
        if (!v68) {
            v69 = a2->f0x0_f32;
            v70 = a2->f0x4_f32;
            if (!f32_unordered(v69, v70) && !f32_lessgreater(v69, v70)) {
                *(uint32_u *)(v8->f0x30_64 + v14) = 0;
                v71 = (void *)v8 + 48;
                v72 = 0;
                goto L_b20;
            }
        }
        *(uint32_u *)(v8->f0x30_64 + v14) = 0;
        if (v9 == 0) {
            if (v68) {
                return 1;
            }
            v71 = (void *)v8 + 48;
            v72 = 0;
        } else {
            *(uint32_u *)(v8->f0x38_64 + v14) = a2->f0x1c_32;
            if (v10 == 0) {
                v73 = a2->f0x8_f32;
                if (v17) {
                    v74 = v73;
                } else {
                    v74 = as_f32(as_u32(v73) ^ 0x80000000);
                }
                v75 = (void *)v8->f0x30_64;
                v76 = sub_1402b7870(__noarg, a2->f0x34_32, a2->f0x0_32, a2->f0x4_32, v74, a2->f0x20_f32 * v8->f0x0_f32);
                v77 = v75 + v14;
                *(float_u *)v77 = as_f32((uint32_t)v76) * v73 + *(float_u *)v77;
                *(uint32_u *)(v8->f0x40_64 + v14) = (uint128_t)a2->f0xc_32 ^ 0x80000000;
                *(uint32_u *)(v8->f0x48_64 + v14) = a2->f0xc_32;
                return 1;
            }
            v71 = (void *)v8 + 48;
            v72 = 0;
        }
    L_b20:
        v78 = *(uint64_u *)v71 + v14;
        v79 = *(float_u *)v78;
        v80 = a2->f0x20_f32 * v8->f0x0_f32 * a2->f0x30_f32;
        if (v17) {
            v81 = v79 - v80;
        } else {
            v81 = v79 + v80;
        }
        *(float_u *)v78 = v81;
        *(uint32_u *)(v8->f0x38_64 + v14) = a2->f0x24_32;
        v82 = a2->f0x0_f32;
        v83 = a2->f0x4_f32;
        v84 = (void *)v8->f0x40_64;
        if (!f32_unordered(v82, v83) && !f32_lessgreater(v82, v83)) {
            *(uint32_u *)(v84 + v14) = 0xff7fffff;
            *(uint32_u *)(v8->f0x48_64 + v14) = 0x7f7fffff;
            return 1;
        }
        v85 = v10 != 1;
        if (v85) {
            *(uint32_u *)(v84 + v14) = 0xff7fffff;
            *(uint32_u *)(v8->f0x48_64 + v14) = v72;
        } else {
            *(uint32_u *)(v84 + v14) = v72;
            *(uint32_u *)(v8->f0x48_64 + v14) = 0x7f7fffff;
        }
        v86 = a2->f0x28_f32;
        if (!(v86 > 0.0f)) {
            return 1;
        }
        v87 = v7->f0x4_f32;
        v88 = v7->f0x0_f32;
        v89 = v7->f0x8_f32;
        if (v12) {
            v3 = v1;
            v90 = v87 * v2->f0x4_f32;
            v91 = v88 * v2->f0x0_f32;
            v92 = v89 * v2->f0x8_f32;
        } else {
            v90 = v87 * v4->f0x4_f32;
            v91 = v88 * v4->f0x0_f32;
            v92 = v89 * v4->f0x8_f32;
        }
        v93 = v90 + v91 + v92 - (v87 * v3->f0x4_f32 + v88 * v3->f0x0_f32 + v89 * v3->f0x8_f32);
        if (v85) {
            if (!(v93 > 0.0f)) {
                return 1;
            }
            v94 = (void *)v8->f0x30_64;
            v95 = as_f32(as_u32(v86) ^ 0x80000000) * v93;
            v96 = !(*(float_u *)(v94 + v14) > v95);
        } else {
            if (!(0.0f > v93)) {
                return 1;
            }
            v94 = (void *)v8->f0x30_64;
            v95 = as_f32(as_u32(v86) ^ 0x80000000) * v93;
            v96 = !(v95 > *(float_u *)(v94 + v14));
        }
        if (v96) {
            return 1;
        }
        *(float_u *)(v94 + v14) = v95;
        return 1;
    }
    return 0;
}
