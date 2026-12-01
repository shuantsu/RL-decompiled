/* sub_140aad5b0 @ 0x140aad5b0
 * 2355 bytes, 33 blocks, 515 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 18 loads from read-only memory folded
 * globals:
 *   0x1422c3f20 g_1422c3f20 read 4
 * interface:
 *   signature: i32@rax sub_140aad5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aad5b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad5b0_0) == 12, "");

struct s_140aad5b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad5b0_1) == 104, "");

struct s_140aad5b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad5b0_2) == 56, "");

// 0x140aad5b0 sub_140aad5b0 (2355 bytes)
// likely: the result (heuristic)
int32_t sub_140aad5b0(struct s_140aad5b0_0 *a1, struct s_140aad5b0_1 *a2, struct s_140aad5b0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v20, *v22, *v38;
    uint64_t v2, v3, v4, v16, v21, v43, v68;
    int64_t v5;
    uint32_t v6, v82;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90,
        v91;
    uint128_t v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_b8[16];

    v1 = (void *)a5;
    v2 = a2->f0x60_64;
    v3 = (v2 == 0 ? (uint64_t)a2 : 0) | v2;
    v4 = a3->f0x30_64;
    v5 = 0;
    v6 = 0;
    v7 = 0.0f;
    v8 = 0.0f;
    v9 = 0.0f;
    v10 = 0.0f;
    v11 = 0.0f;
    v12 = 0.0f;
    v13 = 3.4028235e38f;
    v14 = 0.0f;
    v15 = 0.0f;
    do {
        v16 = ((v4 == 0 ? (uint64_t)a3 : 0) | v4) + (v5 << 2);
        v17 = a1->f0x4_f32;
        v18 = a1->f0x0_f32;
        v19 = a1->f0x8_f32;
        v20 = (void *)(v3 + (uint64_t)*(uint16_u *)v16 * 12);
        v21 = *(uint64_u *)v20;
        v22 = (void *)(v3 + (uint64_t)*(uint16_u *)(v16 + 2) * 12);
        v23 = as_f32((uint32_t)*(uint64_u *)v22) - as_f32((uint32_t)v21);
        v24 = as_f32((uint32_t)(*(uint64_u *)v22 >> 32)) - as_f32((uint32_t)(v21 >> 32));
        v25 = *(float_u *)(v22 + 8) - *(float_u *)(v20 + 8);
        v26 = v18 * v23 + v17 * v24 + v19 * v25;
        v27 = v23 - v26 * v18;
        v28 = v25 - v26 * v19;
        v29 = v24 - v26 * v17;
        v30 = v29 * v29 + v27 * v27 + v28 * v28;
        if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
            if (!(1e-8f > v30)) {
                v31 = 1.0f / f32_sqrt(v30);
                v28 = v28 * v31;
                v29 = v29 * v31;
                v27 = v27 * v31;
                v32 = 1e-8f;
            } else {
                v28 = 0.0f;
                v29 = 0.0f;
                v27 = 0.0f;
                v32 = 1e-8f;
            }
        } else {
            v32 = 1e-8f;
        }
        v33 = v28 * v17 - v29 * v19;
        v34 = v27 * v19 - v28 * v18;
        v35 = v29 * v18 - v27 * v17;
        v36 = v33 * v33 + v34 * v34 + v35 * v35;
        if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
            if (!(v32 > v36)) {
                v37 = 1.0f / f32_sqrt(v36);
                v33 = v33 * v37;
                v34 = v37 * v34;
                v35 = v35 * v37;
            } else {
                v33 = 0.0f;
                v34 = 0.0f;
                v35 = 0.0f;
            }
        }
        v38 = (void *)(v3 + 20);
        v39 = 3.4028235e38f;
        v40 = -3.4028235e38f;
        v41 = 3.4028235e38f;
        v42 = -3.4028235e38f;
        v43 = 2;
        for (;;) {
            v44 = *(float_u *)(v38 - 16);
            v45 = *(float_u *)(v38 - 20);
            v46 = *(float_u *)(v38 - 12);
            v47 = *(float_u *)(v38 - 4);
            v48 = v45 * v33 + v44 * v34 + v46 * v35;
            v49 = *(float_u *)v38;
            v50 = v45 * v27 + v44 * v29 + v46 * v28;
            v51 = *(float_u *)(v38 - 8);
            v52 = *(float_u *)(v38 + 8);
            v53 = v51 * v33 + v47 * v34 + v49 * v35;
            v54 = *(float_u *)(v38 + 12);
            v55 = v51 * v27 + v47 * v29 + v49 * v28;
            v56 = *(float_u *)(v38 + 4);
            v57 = *(float_u *)(v38 + 20);
            v58 = v56 * v33 + v52 * v34 + v54 * v35;
            v59 = *(float_u *)(v38 + 24);
            v60 = v56 * v27 + v52 * v29 + v54 * v28;
            v61 = *(float_u *)(v38 + 16);
            v62 = v61 * v27 + v57 * v29 + v59 * v28;
            v63 = v61 * v33 + v57 * v34 + v59 * v35;
            v64 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v41, v50), v55), v60), v62);
            v65 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v42, v50), v55), v60), v62);
            v66 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v39, v48), v53), v58), v63);
            v67 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v40, v48), v53), v58), v63);
            v68 = v43 - 1;
            if (v43 != 1) {
                v38 = v38 + 48;
                v39 = v66;
                v40 = v67;
                v41 = v64;
                v42 = v65;
                v43 = v68;
            } else {
                break;
            }
        }
        if (*(uint32_u *)&g_1422c3f20 == (uint32_t)v68) {
            v69 = v67 - v66;
            v70 = v65 - v64;
        } else {
            v71 = f32_max_x86(as_f32(as_u32(v65) & 0x7fffffff), as_f32(as_u32(v64) & 0x7fffffff));
            v72 = f32_max_x86(as_f32(as_u32(v67) & 0x7fffffff), as_f32(as_u32(v66) & 0x7fffffff));
            v69 = v72 + v72;
            v70 = v71 + v71;
        }
        v73 = v69 * v70;
        if (!(v13 - 0.05f > v73) || !(v73 > 1e-5f)) {
            v74 = v7;
            v75 = v8;
            v76 = v9;
            v77 = v10;
            v78 = v12;
            v73 = v13;
            v79 = v15;
        } else {
            v80 = 1.0f / v70;
            v14 = (v29 + v29) * v80;
            v8 = (v28 + v28) * v80;
            v10 = (v27 + v27) * v80;
            v81 = 1.0f / v69;
            v15 = (v33 + v33) * v81;
            v7 = (v34 + v34) * v81;
            v9 = (v35 + v35) * v81;
            if (*(uint32_u *)&g_1422c3f20 != 0) {
                v82 = as_u32(v11);
                v78 = v12;
            } else {
                v11 = (v65 + v64) * 0.5f;
                v12 = (v67 + v66) * 0.5f;
                v82 = as_u32(v11);
                v78 = v12;
            }
            if (v69 > v70) {
                v83 = v15 * -1.0f;
                v84 = v7 * -1.0f;
                v85 = v9 * -1.0f;
                *(float_u *)a4 = v69 / v70;
                v6 = 1;
                v86 = v14;
                v87 = v8;
                v88 = v10;
                v7 = v14;
                v9 = v8;
                v11 = v12 * -1.0f;
                v12 = as_f32(v82);
                v13 = v73;
                v14 = v84;
                v15 = v10;
                v8 = v85;
                v10 = v83;
                goto continue_b27;
            }
            *(float_u *)a4 = v70 / v69;
            v6 = 1;
            v74 = v7;
            v75 = v8;
            v76 = v9;
            v77 = v10;
            v79 = v15;
        }
        v83 = v10;
        v86 = v7;
        v84 = v14;
        v87 = v9;
        v85 = v8;
        v88 = v15;
        v7 = v74;
        v8 = v75;
        v9 = v76;
        v10 = v77;
        v12 = v78;
        v13 = v73;
        v15 = v79;
    continue_b27:
        v5 = v5 + 1;
    } while (v5 < 12);
    if (v6 != 0) {
        if (v13 > 1e-5f) {
            v89 = a1->f0x0_f32;
            v90 = a1->f0x4_f32;
            v91 = a1->f0x8_f32;
            *(uint32_u *)&local_138[12] = 0;
            *(uint32_u *)&local_b8[8] = 0;
            *(uint32_u *)&local_b8[12] = 0x3f800000;
            *(uint32_u *)&local_128[12] = 0;
            *(uint32_u *)&local_118[12] = 0;
            *(uint32_u *)&local_108[12] = 0x3f800000;
            v92 = insert128(*(uint128_u *)local_138, as_u32(v83), 0, 32);
            v93 = insert128(v_shuffle32x4(v92, v92, 1, 0, 6, 7), as_u32(v15), 0, 32);
            v94 = insert128(v_shuffle32x4(v93, v93, 2, 1, 4, 7), as_u32(v89), 0, 32);
            v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
            v96 = insert128(*(uint128_u *)local_b8, as_u32(v11), 0, 32);
            v97 = insert128(v_shuffle32x4(v96, v96, 1, 0, 6, 7), as_u32(v12), 0, 32);
            v98 = v_shuffle32x4(v97, v97, 1, 0, 6, 7);
            v99 = insert128(*(uint128_u *)local_128, as_u32(v84), 0, 32);
            v100 = insert128(v_shuffle32x4(v99, v99, 1, 0, 6, 7), as_u32(v7), 0, 32);
            v101 = insert128(v_shuffle32x4(v100, v100, 2, 1, 4, 7), as_u32(v90), 0, 32);
            v102 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
            v103 = insert128(*(uint128_u *)local_108, as_u32(v83 * 0.0f + v84 * 0.0f + v85 * 0.0f), 0, 32);
            v104 = insert128(v_shuffle32x4(v103, v103, 1, 0, 6, 7), as_u32(v86 * 0.0f + v88 * 0.0f + v87 * 0.0f), 0, 32);
            *(uint128_u *)v1 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v95, v95, 3, 3, 7, 7), v98));
            v105 = insert128(v_shuffle32x4(v104, v104, 2, 1, 4, 7), as_u32(v89 * 0.0f + v90 * 0.0f + v91 * 0.0f), 0, 32);
            v106 = insert128(*(uint128_u *)local_118, as_u32(v8), 0, 32);
            v107 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
            v108 = insert128(v_shuffle32x4(v106, v106, 1, 0, 6, 7), as_u32(v9), 0, 32);
            v109 = insert128(v_shuffle32x4(v108, v108, 2, 1, 4, 7), as_u32(v91), 0, 32);
            *(uint128_u *)(v1 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v98));
            v110 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
            *(uint128_u *)(v1 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v98));
            *(uint128_u *)(v1 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v107, v107, 3, 3, 7, 7), v98));
            return 1;
        }
    }
    return 0;
}
