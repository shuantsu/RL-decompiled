/* sub_1417bf4e0 @ 0x1417bf4e0
 * 2006 bytes, 64 blocks, 442 instructions; found by UnwindHint (High confidence); state ok
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417bf4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bf4e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bf4e0_0) == 12, "");

struct s_1417bf4e0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417bf4e0_2) == 36, "");

struct s_1417bf4e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bf4e0_1) == 12, "");

// 0x1417bf4e0 sub_1417bf4e0 (2006 bytes)
// likely: the result (heuristic)
float sub_1417bf4e0(struct s_1417bf4e0_0 *a1, struct s_1417bf4e0_1 *a2, struct s_1417bf4e0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v40, v41, v42, v43,
        v44, v45, v47, v48, v49, v51, v52, v53, v55, v56, v57, v58, v59, v60, v62, v63, v64, v66, v67,
        v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    uint32_t v27, v34, v39, v46, v50, v54, v61, v65, v69, v85;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a3->f0x18_f32 - v1;
    v5 = a3->f0xc_f32 - v1;
    v6 = a3->f0x10_f32 - v2;
    v7 = a3->f0x14_f32 - v3;
    v8 = a3->f0x8_f32 - v3;
    v9 = a3->f0x0_f32 - v1;
    v10 = a3->f0x4_f32 - v2;
    v11 = v4 - v5;
    v12 = a3->f0x1c_f32 - v2;
    v13 = v7 - v8;
    v14 = v5 - v9;
    v15 = v6 - v10;
    v16 = v10 - v12;
    v17 = a3->f0x20_f32 - v3;
    v18 = v12 - v6;
    v19 = v17 - v7;
    v20 = v9 - v4;
    v21 = v8 - v17;
    v22 = as_f32(as_u32(v14) & 0x7fffffff);
    v23 = as_f32(as_u32(v13) & 0x7fffffff);
    v24 = as_f32(as_u32(v15) & 0x7fffffff);
    v25 = v13 * v10 - v15 * v8;
    v26 = v13 * v12 - v15 * v17;
    if (v25 >= v26) {
        v27 = as_u32(v26);
        v26 = v25;
        v25 = as_f32(v27);
    }
    v28 = a2->f0x4_f32;
    v29 = a2->f0x8_f32;
    v30 = v28 * v23;
    v31 = v29 * v24 + v30;
    if (v25 > v31) {
        return v30;
    }
    if (!(v26 >= as_f32(as_u32(v31) ^ 0x80000000))) {
        return v30;
    }
    v32 = v14 * v8 - v13 * v9;
    v33 = v14 * v17 - v13 * v4;
    if (v32 >= v33) {
        v34 = as_u32(v32);
        v32 = v33;
        v33 = as_f32(v34);
    }
    v35 = a2->f0x0_f32;
    v36 = v35 * v23 + v29 * v22;
    if (v32 > v36 || !(v33 >= as_f32(as_u32(v36) ^ 0x80000000))) {
        return v32;
    }
    v37 = v15 * v5 - v14 * v6;
    v38 = v15 * v4 - v14 * v12;
    if (v38 >= v37) {
        v39 = as_u32(v38);
        v38 = v37;
        v37 = as_f32(v39);
    }
    v40 = v35 * v24 + v28 * v22;
    if (v38 > v40 || !(v37 >= as_f32(as_u32(v40) ^ 0x80000000))) {
        return v38;
    }
    v41 = as_f32(as_u32(v11) & 0x7fffffff);
    v42 = as_f32(as_u32(v18) & 0x7fffffff);
    v43 = as_f32(as_u32(v19) & 0x7fffffff);
    v44 = v19 * v10 - v18 * v8;
    v45 = v19 * v12 - v18 * v17;
    if (v44 >= v45) {
        v46 = as_u32(v44);
        v44 = v45;
        v45 = as_f32(v46);
    }
    v47 = v29 * v42 + v28 * v43;
    if (v44 > v47 || !(v45 >= as_f32(as_u32(v47) ^ 0x80000000))) {
        return v44;
    }
    v48 = v11 * v8 - v19 * v9;
    v49 = v11 * v17 - v19 * v4;
    if (v48 >= v49) {
        v50 = as_u32(v48);
        v48 = v49;
        v49 = as_f32(v50);
    }
    v51 = v35 * v43 + v29 * v41;
    if (v48 > v51 || !(v49 >= as_f32(as_u32(v51) ^ 0x80000000))) {
        return v48;
    }
    v52 = v18 * v9 - v11 * v10;
    v53 = v18 * v5 - v11 * v6;
    if (v52 >= v53) {
        v54 = as_u32(v52);
        v52 = v53;
        v53 = as_f32(v54);
    }
    v55 = v35 * v42 + v28 * v41;
    if (v52 > v55 || !(v53 >= as_f32(as_u32(v55) ^ 0x80000000))) {
        return v52;
    }
    v56 = as_f32(as_u32(v20) & 0x7fffffff);
    v57 = as_f32(as_u32(v16) & 0x7fffffff);
    v58 = as_f32(as_u32(v21) & 0x7fffffff);
    v59 = v21 * v10 - v16 * v8;
    v60 = v21 * v6 - v16 * v7;
    if (v59 >= v60) {
        v61 = as_u32(v59);
        v59 = v60;
        v60 = as_f32(v61);
    }
    v62 = v29 * v57 + v28 * v58;
    if (v59 > v62 || !(v60 >= as_f32(as_u32(v62) ^ 0x80000000))) {
        return v59;
    }
    v63 = v20 * v8 - v21 * v9;
    v64 = v20 * v7 - v21 * v5;
    if (v63 >= v64) {
        v65 = as_u32(v63);
        v63 = v64;
        v64 = as_f32(v65);
    }
    v66 = v35 * v58 + v29 * v56;
    if (v63 > v66 || !(v64 >= as_f32(as_u32(v66) ^ 0x80000000))) {
        return v63;
    }
    v67 = v16 * v4 - v20 * v12;
    v68 = v16 * v5 - v20 * v6;
    if (v67 >= v68) {
        v69 = as_u32(v68);
        v68 = v67;
        v67 = as_f32(v69);
    }
    v70 = v28 * v56;
    v71 = v35 * v57 + v70;
    if (v67 > v71 || !(v68 >= as_f32(as_u32(v71) ^ 0x80000000))) {
        return v70;
    }
    v72 = f32_min_x86(v4, f32_min_x86(v5, v9));
    if (v72 > v35) {
        return v72;
    }
    v73 = as_f32(as_u32(v35) ^ 0x80000000);
    if (!(f32_max_x86(f32_max_x86(v5, v9), v4) >= v73)) {
        return v72;
    }
    v74 = f32_min_x86(v12, f32_min_x86(v6, v10));
    if (v74 > v28) {
        return v74;
    }
    v75 = as_f32((uint32_t)((uint128_t)as_u32(v28) ^ 0x80000000));
    if (!(f32_max_x86(f32_max_x86(v6, v10), v12) >= v75)) {
        return v74;
    }
    v76 = f32_min_x86(v17, f32_min_x86(v7, v8));
    if (v76 > v29) {
        return v76;
    }
    v77 = as_f32(as_u32(v29) ^ 0x80000000);
    if (!(f32_max_x86(f32_max_x86(v7, v8), v17) >= v77)) {
        return v76;
    }
    v78 = v19 * v15 - v18 * v13;
    v79 = v18 * v14 - v11 * v15;
    v80 = v11 * v13 - v19 * v14;
    if (!(v78 > 0.0f)) {
        v81 = v35 - v9;
        v35 = v73;
    } else {
        v81 = v73 - v9;
    }
    if (!(v80 > 0.0f)) {
        v82 = v28 - v10;
        v28 = v75;
    } else {
        v82 = v75 - v10;
    }
    if (!(v79 > 0.0f)) {
        v83 = v29 - v8;
        v29 = v77;
    } else {
        v83 = v77 - v8;
    }
    v84 = v82 * v80 + v81 * v78 + v83 * v79;
    v85 = as_u32(v84);
    if (!(v84 > 0.0f) && (v28 - v10) * v80 + (v35 - v9) * v78 + (v29 - v8) * v79 >= 0.0f) {
        return as_f32(v85);
    }
    return as_f32(v85);
}
