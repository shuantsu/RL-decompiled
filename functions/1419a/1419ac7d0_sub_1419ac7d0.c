/* sub_1419ac7d0 @ 0x1419ac7d0
 * 2269 bytes, 34 blocks, 475 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 10 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419ac7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ac7d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_2) == 12, "");

struct s_1419ac7d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_3) == 12, "");

struct s_1419ac7d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_0) == 12, "");

struct s_1419ac7d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_1) == 12, "");

struct s_1419ac7d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_32) == 12, "");

struct s_1419ac7d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_33) == 12, "");

struct s_1419ac7d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_34) == 12, "");

struct s_1419ac7d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_35) == 12, "");

struct s_1419ac7d0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac7d0_36) == 12, "");

// 0x1419ac7d0 sub_1419ac7d0 (2269 bytes)
// likely: the result (heuristic)
__regs_t sub_1419ac7d0(struct s_1419ac7d0_0 *a1, struct s_1419ac7d0_1 *a2, struct s_1419ac7d0_2 *a3, struct s_1419ac7d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint64_t a13, uint64_t a14)
{
    void *v1, *v3, *v7;
    uint8_t v2, v33, v59, v60;
    struct s_1419ac7d0_32 *v4;
    struct s_1419ac7d0_33 *v5;
    struct s_1419ac7d0_34 *v6;
    struct s_1419ac7d0_35 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    struct s_1419ac7d0_36 *v17;
    uint32_t v61;
    uint128_t v62;

    v1 = (void *)a5;
    v2 = a12;
    v3 = (void *)a6;
    v4 = (struct s_1419ac7d0_32 *)a10;
    v5 = (struct s_1419ac7d0_33 *)a7;
    v6 = (struct s_1419ac7d0_34 *)a9;
    v7 = (void *)a13;
    v8 = (struct s_1419ac7d0_35 *)a11;
    v9 = *(float_u *)v7;
    v10 = v8->f0x0_f32;
    v11 = v8->f0x8_f32;
    v12 = v8->f0x4_f32;
    v13 = v4->f0x8_f32;
    v14 = v6->f0x0_f32;
    v15 = v4->f0x4_f32;
    v16 = *(float_u *)a14;
    v17 = (struct s_1419ac7d0_36 *)a8;
    v18 = v17->f0x0_f32;
    v19 = v17->f0x4_f32;
    v20 = v14 - v18;
    v21 = v17->f0x8_f32;
    v22 = v18 - v5->f0x0_f32;
    *(float_u *)&a13 = v14;
    v23 = v4->f0x0_f32;
    *(float_u *)&a7 = v22;
    v24 = v19 - v5->f0x4_f32;
    *(float_u *)&a9 = v23;
    v25 = v21 - v5->f0x8_f32;
    v26 = v6->f0x4_f32;
    *(float_u *)&a14 = v26;
    v27 = v6->f0x8_f32;
    v28 = v26 - v19;
    *(float_u *)&a8 = v27;
    v29 = v27 - v21;
    v30 = v23 * v23 + v15 * v15 + v13 * v13;
    v31 = v10 * v23 + v12 * v15 + v11 * v13;
    *(float_u *)&a10 = v31;
    v32 = v10 * v10 + v12 * v12 + v11 * v11;
    v33 = 0;
    v34 = v15 * v28 + v23 * v20 + v4->f0x8_f32 * v29;
    v35 = v12 * v28 + v10 * v20 + v11 * v29;
    v36 = v35 * v31 - v34 * v32;
    v37 = v34 * v31 - v35 * v30;
    v38 = v32 * v30 - v31 * v31;
    *(float_u *)&a11 = v38;
    if (v36 > 0.0f) {
        if (v37 > 0.0f) {
            if (!(v37 + v36 > v38)) {
                v39 = 1.0f / f32_max_x86(v38, 1.1754944e-38f);
                v40 = v39 * v37;
                v41 = v39 * v36;
                v33 = 1;
            } else {
                v41 = (v35 + v32 - v31 - v34) / f32_max_x86(v32 + v30 - v31 - v31, 1.1754944e-38f);
                v40 = 1.0f - v41;
            }
        } else {
            v30 = f32_max_x86(v30, 1.1754944e-38f);
            v40 = 0.0f;
            v41 = as_f32(as_u32(v34 / v30) ^ 0x80000000);
        }
    } else {
        v32 = f32_max_x86(v32, 1.1754944e-38f);
        v40 = as_f32(as_u32(v35 / v32) ^ 0x80000000);
        v41 = 0.0f;
    }
    v42 = f32_min_x86(f32_max_x86(v40, 0.0f), 1.0f);
    v43 = f32_min_x86(f32_max_x86(v41, 0.0f), 1.0f);
    v44 = as_f32((uint32_t)a13) + v4->f0x0_f32 * v43 + v8->f0x0_f32 * v42;
    v45 = as_f32((uint32_t)a14) + v4->f0x4_f32 * v43 + v12 * v42;
    v46 = as_f32((uint32_t)a8) + v4->f0x8_f32 * v43 + v8->f0x8_f32 * v42;
    v47 = v18 - v44;
    *(float_u *)&a13 = v44;
    v48 = v19 - v45;
    *(float_u *)&a14 = v45;
    v49 = v21 - v46;
    *(float_u *)&a8 = v46;
    v50 = v48 * v48 + v47 * v47 + v49 * v49;
    v51 = v8->f0x8_f32;
    v52 = v51 * v4->f0x4_f32 - v12 * v4->f0x8_f32;
    v53 = v8->f0x0_f32;
    v54 = v12 * as_f32((uint32_t)a9) - v53 * v4->f0x4_f32;
    v55 = v53 * v4->f0x8_f32 - v51 * as_f32((uint32_t)a9);
    v56 = v52 * v47;
    v57 = f32_sqrt(v55 * v55 + v52 * v52 + v54 * v54);
    v58 = v55 * v48 + v56 + v54 * v49;
    *(float_u *)&a9 = v57;
    if (v33 == 0 || v50 >= v16 * v16 || !(v58 > 0.0f)) {
        v59 = 0;
    } else {
        v59 = 1;
    }
    if (v50 >= v9 * v9 || !(v58 > 0.0f)) {
        v60 = 0;
    } else {
        v60 = 1;
    }
    if (v2 != 0) {
        v61 = 0;
        v62 = (uint128_t)as_u32(v56);
    } else {
        if (v60 == 0) {
            v61 = 0;
            v63 = as_f32((uint32_t)a14);
            v64 = as_f32((uint32_t)a13);
            v65 = as_f32((uint32_t)a8);
            v62 = (uint128_t)as_u32(v56);
        } else {
            if (!(v50 > 1e-5f)) {
                v66 = 1.0f / v57;
                a1->f0x0_f32 = v52 * v66;
                a1->f0x4_f32 = v55 * v66;
                a1->f0x8_f32 = v54 * v66;
            } else {
                v67 = 1.0f / f32_sqrt(v50);
                a1->f0x0_f32 = v47 * v67;
                a1->f0x4_f32 = v48 * v67;
                a1->f0x8_f32 = v49 * v67;
            }
            v68 = *(float_u *)v7;
            v65 = as_f32((uint32_t)a8);
            v64 = as_f32((uint32_t)a13);
            v63 = as_f32((uint32_t)a14);
            v69 = v68 * a1->f0x0_f32 + v64;
            v70 = v68 * a1->f0x4_f32 + v63;
            a2->f0x8_f32 = v68 * a1->f0x8_f32 + v65;
            v57 = as_f32((uint32_t)a9);
            a2->f0x0_f32 = v69;
            a2->f0x4_f32 = v70;
            v61 = 8;
            v62 = (uint128_t)as_u32(v70);
        }
        if (v59 != 0) {
            v71 = 1.0f / v57;
            v72 = v55 * v71;
            v73 = v52 * v71;
            a3->f0x4_f32 = v72;
            v74 = v54 * v71;
            a3->f0x0_f32 = v73;
            a3->f0x8_f32 = v74;
            v75 = *(float_u *)v7;
            a4->f0x4_f32 = v75 * v72 + v63;
            a4->f0x0_f32 = v75 * v73 + v64;
            a4->f0x8_f32 = v75 * v74 + v65;
            v76 = (v5->f0x8_f32 - v6->f0x8_f32) * a3->f0x8_f32;
            *(float_u *)v3 = (v5->f0x4_f32 - v6->f0x4_f32) * a3->f0x4_f32 + (v5->f0x0_f32 - v6->f0x0_f32) * a3->f0x0_f32 + v76;
            v61 = v61 | 0x10;
            v62 = (uint128_t)as_u32(v76);
        }
    }
    if (v60 != 0 || v59 != 0) {
        return __regs(/*rax*/ v61, /*xmm0*/ v62);
    }
    v77 = v5->f0x8_f32;
    v78 = v6->f0x0_f32;
    v79 = v6->f0x4_f32;
    v80 = v5->f0x0_f32;
    v81 = v5->f0x4_f32;
    v82 = v6->f0x8_f32;
    v83 = (v79 - v81) * v55 + (v78 - v80) * v52 + (v82 - v77) * v54;
    v84 = v55 * v24 + v52 * as_f32((uint32_t)a7) + v54 * v25;
    if (v83 >= 0.0f || v84 >= v83) {
        return __regs(/*rax*/ v61, /*xmm0*/ 0);
    }
    v85 = v83 / v84;
    v86 = v80 + as_f32((uint32_t)a7) * v85;
    v87 = v77 + v25 * v85;
    v88 = v81 + v24 * v85;
    v89 = v78 - v86;
    v90 = v82 - v87;
    v91 = v79 - v88;
    v92 = as_f32((uint32_t)a11);
    v93 = v91 * v8->f0x4_f32 + v89 * v8->f0x0_f32 + v90 * v8->f0x8_f32;
    v94 = v89 * v4->f0x0_f32 + v91 * v4->f0x4_f32 + v90 * v4->f0x8_f32;
    v95 = v94 * as_f32((uint32_t)a10) - v93 * v30;
    v96 = v93 * as_f32((uint32_t)a10) - v94 * v32;
    v97 = v92 * 0.0001f;
    v98 = as_f32(as_u32(v97) ^ 0x80000000);
    if (!(v96 >= v98) || !(v95 >= v98)) {
        v62 = (uint128_t)as_u32(v97);
    } else {
        v99 = v97 + v92;
        if (v95 + v96 > v99) {
            v62 = (uint128_t)as_u32(v99);
        } else {
            v100 = 1.0f / as_f32((uint32_t)a9);
            v101 = v52 * v100;
            v102 = v55 * v100;
            v103 = v54 * v100;
            *(uint32_u *)v3 = as_u32(v100 * v83) ^ 0x80000000;
            a1->f0x0_f32 = v101;
            a1->f0x4_f32 = v102;
            a1->f0x8_f32 = v103;
            v104 = *(float_u *)v7;
            v105 = v104 * v102 + v88;
            a2->f0x0_f32 = v104 * v101 + v86;
            a2->f0x4_f32 = v105;
            a2->f0x8_f32 = v104 * v103 + v87;
            *(float_u *)v1 = v85;
            v61 = v61 | 4;
            v62 = (uint128_t)as_u32(v105);
        }
    }
    return __regs(/*rax*/ v61, /*xmm0*/ v62);
}
