/* sub_14176dfb0 @ 0x14176dfb0
 * 2052 bytes, 62 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14176dfb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176dfb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176dfb0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176dfb0_3) == 12, "");

struct s_14176dfb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176dfb0_2) == 12, "");

struct s_14176dfb0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176dfb0_0) == 12, "");

struct s_14176dfb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176dfb0_1) == 12, "");

struct s_14176dfb0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176dfb0_32) == 12, "");

// 0x14176dfb0 sub_14176dfb0 (2052 bytes)
// likely: the result (heuristic)
int8_t sub_14176dfb0(struct s_14176dfb0_0 *a1, struct s_14176dfb0_1 *a2, struct s_14176dfb0_2 *a3, struct s_14176dfb0_3 *a4, uint64_t a5)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v43, v44, v45, v46, v48, v49, v50, v52, v53, v54, v56, v57, v59, v60, v61, v63, v64, v65, v66,
        v67, v68, v70, v71, v72, v74, v75, v77, v78, v79, v81;
    struct s_14176dfb0_32 *v2;
    uint32_t v38, v42, v47, v51, v58, v62, v69, v76, v80;
    uint128_t v55, v73;

    v1 = a4->f0x0_f32;
    v2 = (struct s_14176dfb0_32 *)a5;
    v3 = a3->f0x0_f32 - v1;
    v4 = v2->f0x0_f32;
    v5 = a1->f0x0_f32;
    v6 = a2->f0x0_f32 - v1;
    v7 = v5 - v1;
    if (f32_min_x86(f32_min_x86(v6, v7), v3) > v4) {
        return 0;
    }
    v8 = as_f32(as_u32(v4) ^ 0x80000000);
    if (!(f32_max_x86(f32_max_x86(v6, v7), v3) >= v8)) {
        return 0;
    }
    v9 = a4->f0x4_f32;
    v10 = a1->f0x4_f32;
    v11 = v2->f0x4_f32;
    v12 = v10 - v9;
    v13 = a2->f0x4_f32 - v9;
    v14 = a3->f0x4_f32 - v9;
    if (f32_min_x86(v14, f32_min_x86(v13, v12)) > v11) {
        return 0;
    }
    v15 = as_f32((uint32_t)((uint128_t)as_u32(v11) ^ 0x80000000));
    if (!(f32_max_x86(f32_max_x86(v13, v12), v14) >= v15)) {
        return 0;
    }
    v16 = a4->f0x8_f32;
    v17 = a3->f0x8_f32;
    v18 = v2->f0x8_f32;
    v19 = a2->f0x8_f32 - v16;
    v20 = a1->f0x8_f32 - v16;
    v21 = v17 - v16;
    if (f32_min_x86(v21, f32_min_x86(v19, v20)) > v18) {
        return 0;
    }
    v22 = as_f32(as_u32(v18) ^ 0x80000000);
    if (!(f32_max_x86(f32_max_x86(v19, v20), v21) >= v22)) {
        return 0;
    }
    v23 = v19 - v20;
    v24 = v6 - v7;
    v25 = v3 - v6;
    v26 = v13 - v12;
    v27 = v14 - v13;
    v28 = v21 - v19;
    v29 = v28 * v26 - v27 * v23;
    *(float_u *)&a5 = v25 * v23;
    *(float_u *)&a5 = as_f32((uint32_t)a5) - v28 * v24;
    v30 = v27 * v24 - v25 * v26;
    v31 = as_f32((uint32_t)a5 ^ 0x80000000) * v12 + as_f32(as_u32(v29) ^ 0x80000000) * v7 + as_f32(as_u32(v30) ^ 0x80000000) * v20;
    if (!(v29 > 0.0f)) {
        v32 = v8;
        v8 = v4;
    } else {
        v32 = v4;
    }
    if (!(as_f32((uint32_t)a5) > 0.0f)) {
        v33 = v15;
        v15 = v11;
    } else {
        v33 = v11;
    }
    if (!(v30 > 0.0f)) {
        v34 = v22;
        v22 = v18;
    } else {
        v34 = v18;
    }
    if (v15 * as_f32((uint32_t)a5) + v8 * v29 + v22 * v30 + v31 > 0.0f || !(v33 * as_f32((uint32_t)a5) + v32 * v29 + v34 * v30 + v31 >= 0.0f)) {
        return 0;
    }
    *(uint32_u *)&a5 = as_u32(v26) & 0x7fffffff;
    v35 = as_f32((uint32_t)((uint128_t)as_u32(v23) & 0x7fffffff));
    v36 = v23 * v12 - v26 * v20;
    v37 = v23 * v14 - v26 * v21;
    if (v36 > v37) {
        v38 = as_u32(v37);
        v37 = v36;
        v36 = as_f32(v38);
    }
    v39 = v18 * as_f32((uint32_t)a5) + v35 * v11;
    if (v36 > v39 || !(v37 >= as_f32(as_u32(v39) ^ 0x80000000))) {
        return 0;
    }
    v40 = v24 * v20 - v23 * v7;
    v41 = v24 * v21 - v23 * v3;
    if (v40 > v41) {
        v42 = as_u32(v41);
        v41 = v40;
        v40 = as_f32(v42);
    }
    v43 = as_f32(as_u32(v24) & 0x7fffffff);
    v44 = v18 * v43 + v35 * v4;
    if (v40 > v44) {
        return 0;
    }
    if (!(v41 >= as_f32((uint32_t)((uint128_t)as_u32(v44) ^ 0x80000000)))) {
        return 0;
    }
    v45 = v26 * v6 - v24 * v13;
    v46 = v26 * v3 - v24 * v14;
    if (v45 > v46) {
        v47 = as_u32(v46);
        v46 = v45;
        v45 = as_f32(v47);
    }
    v48 = v43 * v11 + as_f32((uint32_t)a5) * v4;
    if (v45 > v48 || !(v46 >= as_f32(as_u32(v48) ^ 0x80000000))) {
        return 0;
    }
    v49 = v28 * v12 - v27 * v20;
    v50 = v28 * v14 - v27 * v21;
    if (v49 > v50) {
        v51 = as_u32(v50);
        v50 = v49;
        v49 = as_f32(v51);
    }
    v52 = as_f32(as_u32(v27) & 0x7fffffff);
    v53 = as_f32((uint32_t)((uint128_t)as_u32(v28) & 0x7fffffff));
    v54 = v18 * v52 + v53 * v11;
    if (v49 > v54 || !(v50 >= as_f32(as_u32(v54) ^ 0x80000000))) {
        return 0;
    }
    v55 = (uint128_t)as_u32(v25) & 0x7fffffff;
    v56 = v25 * v20 - v28 * v7;
    v57 = v25 * v21 - v28 * v3;
    if (v56 > v57) {
        v58 = as_u32(v57);
        v57 = v56;
        v56 = as_f32(v58);
    }
    v59 = as_f32((uint32_t)v55) * v18 + v53 * v4;
    if (v56 > v59) {
        return 0;
    }
    if (!(v57 >= as_f32((uint32_t)(insert128(v55, as_u32(v59), 0, 32) ^ 0x80000000)))) {
        return 0;
    }
    v60 = v27 * v7 - v25 * v12;
    v61 = v27 * v6 - v25 * v13;
    if (v60 > v61) {
        v62 = as_u32(v61);
        v61 = v60;
        v60 = as_f32(v62);
    }
    v63 = as_f32((uint32_t)v55) * v11 + v52 * v4;
    if (v60 > v63 || !(v61 >= as_f32(as_u32(v63) ^ 0x80000000))) {
        return 0;
    }
    v64 = a1->f0x8_f32 - v17;
    v65 = v10 - a3->f0x4_f32;
    v66 = v5 - a3->f0x0_f32;
    v67 = v64 * v12 - v65 * v20;
    v68 = v64 * v13 - v65 * v19;
    if (v67 > v68) {
        v69 = as_u32(v68);
        v68 = v67;
        v67 = as_f32(v69);
    }
    v70 = as_f32(as_u32(v65) & 0x7fffffff);
    v71 = as_f32((uint32_t)((uint128_t)as_u32(v64) & 0x7fffffff));
    v72 = v70 * v18 + v71 * v11;
    if (v67 > v72 || !(v68 >= as_f32(as_u32(v72) ^ 0x80000000))) {
        return 0;
    }
    v73 = (uint128_t)as_u32(v66) & 0x7fffffff;
    v74 = v66 * v20 - v64 * v7;
    v75 = v66 * v19 - v64 * v6;
    if (v74 > v75) {
        v76 = as_u32(v75);
        v75 = v74;
        v74 = as_f32(v76);
    }
    v77 = as_f32((uint32_t)v73) * v18 + v71 * v4;
    if (!(v74 > v77)) {
        if (v75 >= as_f32((uint32_t)(insert128(v73, as_u32(v77), 0, 32) ^ 0x80000000))) {
            v78 = v65 * v3 - v66 * v14;
            v79 = v65 * v6 - v66 * v13;
            if (v79 > v78) {
                v80 = as_u32(v78);
                v78 = v79;
                v79 = as_f32(v80);
            }
            v81 = as_f32((uint32_t)v73) * v11 + v70 * v4;
            if (!(v79 > v81) && v78 >= as_f32(as_u32(v81) ^ 0x80000000)) {
                return 1;
            }
        }
    }
    return 0;
}
