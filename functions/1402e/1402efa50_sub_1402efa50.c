/* sub_1402efa50 @ 0x1402efa50
 * 1945 bytes, 41 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 0 loops, 12 gotos, 3 labels
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * interface:
 *   signature: void sub_1402efa50(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402edaa0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402efa50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402efa50_2) == 12, "");

struct s_1402efa50_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[2];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402efa50_0) == 32, "");

// 0x1402efa50 sub_1402efa50 (1945 bytes)
// likely: that there is no result (heuristic)
void sub_1402efa50(struct s_1402efa50_0 *a1, float a2, struct s_1402efa50_2 *a3, void *a4)
{
    uint32_t v1, v3, v5, v9, v11, v13, v16, v20, v21, v28, v85;
    float v2, v4, v6, v7, v8, v10, v12, v17, v18, v24, v33, v34, v36, v37, v38, v43, v45, v50, v51, v56,
        v63, v64, v66, v67, v71, v72, v73, v90, v91, v92, v97, v98, v99, v101, v102, v104, v106, v107,
        v108, v113, v115;
    uint8_t v14;
    void *v15, *v29, *v30, *v31, *v32, *v35, *v39, *v40, *v41, *v42, *v44, *v46, *v47, *v48, *v49, *v52,
        *v53, *v54, *v55, *v57, *v58, *v59, *v60, *v61, *v62, *v65, *v68, *v69, *v70, *v74, *v75, *v76,
        *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v86, *v87, *v88, *v89, *v93, *v94, *v95, *v96, *v109,
        *v110, *v111, *v112;
    int32_t v19, v22, v23;
    uint64_t v25, v27, v77, v100, v103, v105, v114;
    int8_t v26;

    if (a4 != NULL) {
        v1 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        v2 = as_f32((v1 & 0x7fffff) | 0x3f800000);
        v3 = v1 * 0xbb38435 + 0x3619636b;
        v4 = as_f32((v3 & 0x7fffff) | 0x3f800000);
        v5 = v3 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v5;
        v6 = as_f32((v5 & 0x7fffff) | 0x3f800000);
        v7 = v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v2)));
        v8 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v4)));
    } else {
        v9 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        v10 = as_f32((v9 & 0x7fffff) | 0x3f800000);
        v11 = v9 * 0xbb38435 + 0x3619636b;
        v12 = as_f32((v11 & 0x7fffff) | 0x3f800000);
        v13 = v11 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v13;
        v6 = as_f32((v13 & 0x7fffff) | 0x3f800000);
        v7 = v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v10)));
        v8 = v12 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v12)));
    }
    v14 = a1->f0x3_8;
    v15 = (void *)a1->f0x8_64;
    v16 = a1->f0x10_32 - v14;
    v17 = v6 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v6)));
    v18 = f32_max_x86((a2 - a1->f0x1c_f32) * a1->f0x18_f32, 0.0f);
    v19 = f32_to_i32_trunc(v18);
    v20 = v19 * (uint32_t)v14 + 2;
    v21 = v20 + (uint64_t)v14;
    v22 = v16 - v21;
    v23 = v16 - v20;
    v24 = v18 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v19));
    v25 = (int32_t)(((v23 >> 31) & v23) + v20);
    v26 = a1->f0x0_8;
    v27 = (int32_t)(((v22 >> 31) & v22) + v21);
    v28 = (uint32_t)(uint8_t)v26 & 7;
    if (v26 > -1) {
        if (v28 != 0) {
            if (v28 == 1) {
                v29 = v15 + (v27 << 2);
                v30 = v15 + (v25 << 2);
                v31 = v30 + 12;
                v32 = v30 + 20;
                v33 = (*(float_u *)v29 - *(float_u *)v30) * v24 + *(float_u *)v30;
                v34 = ((*(float_u *)(v29 + 12) - *(float_u *)v31) * v24 + *(float_u *)v31 - v33) * v17 + v33;
                v35 = v30 + 8;
                v36 = (*(float_u *)(v29 + 8) - *(float_u *)v35) * v24 + *(float_u *)v35;
                v37 = v34;
                v38 = ((*(float_u *)(v29 + 20) - *(float_u *)v32) * v24 + *(float_u *)v32 - v36) * v7 + v36;
                goto L_b38;
            }
            if (v28 == 2) {
                v39 = v15 + (v27 << 2);
                v40 = v15 + (v25 << 2);
                v41 = v40 + 12;
                v42 = v40 + 16;
                v43 = (*(float_u *)v39 - *(float_u *)v40) * v24 + *(float_u *)v40;
                v34 = ((*(float_u *)(v39 + 12) - *(float_u *)v41) * v24 + *(float_u *)v41 - v43) * v17 + v43;
                v44 = v40 + 4;
                v45 = (*(float_u *)(v39 + 4) - *(float_u *)v44) * v24 + *(float_u *)v44;
                v37 = ((*(float_u *)(v39 + 16) - *(float_u *)v42) * v24 + *(float_u *)v42 - v45) * v8 + v45;
                v38 = v34;
                goto L_b38;
            }
            if (v28 == 3) {
                v46 = v15 + (v27 << 2);
                v47 = v15 + (v25 << 2);
                v48 = v47 + 4;
                v49 = v47 + 16;
                v50 = (*(float_u *)(v46 + 4) - *(float_u *)v48) * v24 + *(float_u *)v48;
                v51 = (*(float_u *)v46 - *(float_u *)v47) * v24 + *(float_u *)v47;
                v37 = ((*(float_u *)(v46 + 16) - *(float_u *)v49) * v24 + *(float_u *)v49 - v50) * v7 + v50;
                v52 = v47 + 12;
                v34 = ((*(float_u *)(v46 + 12) - *(float_u *)v52) * v24 + *(float_u *)v52 - v51) * v8 + v51;
                v38 = v37;
                goto L_b38;
            }
            if (v28 == 4) {
                v53 = v15 + (v27 << 2);
                v54 = v15 + (v25 << 2);
                v55 = v54 + 12;
                v56 = (*(float_u *)v53 - *(float_u *)v54) * v24 + *(float_u *)v54;
                v34 = ((*(float_u *)(v53 + 12) - *(float_u *)v55) * v24 + *(float_u *)v55 - v56) * v17 + v56;
                v37 = v34;
                v38 = v34;
                goto L_b38;
            }
        }
        v57 = v15 + (v27 << 2);
        v58 = v15 + (v25 << 2);
        v59 = v58 + 8;
        v60 = v58 + 20;
        v61 = v58 + 4;
        v62 = v58 + 16;
        v63 = (*(float_u *)(v57 + 8) - *(float_u *)v59) * v24 + *(float_u *)v59;
        v64 = (*(float_u *)v57 - *(float_u *)v58) * v24 + *(float_u *)v58;
        v65 = v58 + 12;
        v66 = (*(float_u *)(v57 + 16) - *(float_u *)v62) * v24 + *(float_u *)v62;
        v67 = (*(float_u *)(v57 + 4) - *(float_u *)v61) * v24 + *(float_u *)v61;
        v34 = ((*(float_u *)(v57 + 12) - *(float_u *)v65) * v24 + *(float_u *)v65 - v64) * v17 + v64;
        v38 = ((*(float_u *)(v57 + 20) - *(float_u *)v60) * v24 + *(float_u *)v60 - v63) * v7 + v63;
        v37 = (v66 - v67) * v8 + v67;
    } else {
        if (v28 != 0) {
            if (v28 == 1) {
                v68 = v15 + (v27 << 2);
                v69 = v15 + (v25 << 2);
                v70 = v69 + 8;
                v71 = (*(float_u *)v68 - *(float_u *)v69) * v24 + *(float_u *)v69;
                v72 = (*(float_u *)(v68 + 8) - *(float_u *)v70) * v24 + *(float_u *)v70;
                v73 = v71;
                goto L_b15;
            }
            if (v28 == 2) {
                v74 = v15 + (v27 << 2);
                v75 = v15 + (v25 << 2);
                v76 = v75 + 4;
                v72 = (*(float_u *)v74 - *(float_u *)v75) * v24 + *(float_u *)v75;
                v71 = v72;
                v73 = (*(float_u *)(v74 + 4) - *(float_u *)v76) * v24 + *(float_u *)v76;
                goto L_b15;
            }
            if (v28 == 3) {
                v77 = (uint64_t)v15 + (v25 << 2) + 4;
                v72 = (*(float_u *)(v15 + (v27 << 2) + 4) - *(float_u *)v77) * v24 + *(float_u *)v77;
                v73 = v72;
                v78 = v15 + (v25 << 2);
                v71 = (*(float_u *)(v15 + (v27 << 2)) - *(float_u *)v78) * v24 + *(float_u *)v78;
                goto L_b15;
            }
            if (v28 == 4) {
                v79 = v15 + (v25 << 2);
                v72 = (*(float_u *)(v15 + (v27 << 2)) - *(float_u *)v79) * v24 + *(float_u *)v79;
                v71 = v72;
                v73 = v72;
                goto L_b15;
            }
        }
        v80 = v15 + (v27 << 2);
        v81 = v15 + (v25 << 2);
        v82 = v81 + 4;
        v83 = v81 + 8;
        v72 = (*(float_u *)(v80 + 8) - *(float_u *)v83) * v24 + *(float_u *)v83;
        v73 = (*(float_u *)(v80 + 4) - *(float_u *)v82) * v24 + *(float_u *)v82;
        v84 = v15 + (v25 << 2);
        v71 = (*(float_u *)(v15 + (v27 << 2)) - *(float_u *)v84) * v24 + *(float_u *)v84;
    L_b15:
        v85 = ((uint32_t)(uint8_t)v26 >> 3) & 7;
        if (v85 != 0) {
            if (v85 == 1) {
                v86 = v15 + (v27 << 2);
                v87 = v15 + (v25 << 2);
                v88 = v87 + 12;
                v89 = v87 + 20;
                v90 = (*(float_u *)(v86 + 12) - *(float_u *)v88) * v24 + *(float_u *)v88;
                v91 = (*(float_u *)(v86 + 20) - *(float_u *)v89) * v24 + *(float_u *)v89;
                v92 = v90;
                v34 = (v90 - v71) * v17 + v71;
                v38 = (v91 - v72) * v7 + v72;
                v37 = (v92 - v73) * v8 + v73;
                goto L_b38;
            }
            if (v85 == 2) {
                v93 = v15 + (v27 << 2);
                v94 = v15 + (v25 << 2);
                v95 = v94 + 12;
                v96 = v94 + 16;
                v97 = (*(float_u *)(v93 + 12) - *(float_u *)v95) * v24 + *(float_u *)v95;
                v98 = v97;
                v99 = (*(float_u *)(v93 + 16) - *(float_u *)v96) * v24 + *(float_u *)v96;
                v34 = (v98 - v71) * v17 + v71;
                v38 = (v97 - v72) * v7 + v72;
                v37 = (v99 - v73) * v8 + v73;
                goto L_b38;
            }
            if (v85 == 3) {
                v100 = (uint64_t)v15 + (v25 << 2) + 16;
                v101 = (*(float_u *)(v15 + (v27 << 2) + 16) - *(float_u *)v100) * v24 + *(float_u *)v100;
                v102 = v101;
                v103 = (uint64_t)v15 + (v25 << 2) + 12;
                v104 = (*(float_u *)(v15 + (v27 << 2) + 12) - *(float_u *)v103) * v24 + *(float_u *)v103;
                v34 = (v104 - v71) * v17 + v71;
                v38 = (v101 - v72) * v7 + v72;
                v37 = (v102 - v73) * v8 + v73;
                goto L_b38;
            }
            if (v85 == 4) {
                v105 = (uint64_t)v15 + (v25 << 2) + 12;
                v106 = (*(float_u *)(v15 + (v27 << 2) + 12) - *(float_u *)v105) * v24 + *(float_u *)v105;
                v107 = v106;
                v108 = v106;
                v34 = (v107 - v71) * v17 + v71;
                v38 = (v106 - v72) * v7 + v72;
                goto L_b37;
            }
        }
        v109 = v15 + (v27 << 2);
        v110 = v15 + (v25 << 2);
        v111 = v110 + 16;
        v112 = v110 + 20;
        v113 = (*(float_u *)(v109 + 20) - *(float_u *)v112) * v24 + *(float_u *)v112;
        v108 = (*(float_u *)(v109 + 16) - *(float_u *)v111) * v24 + *(float_u *)v111;
        v114 = (uint64_t)v15 + (v25 << 2) + 12;
        v115 = (*(float_u *)(v15 + (v27 << 2) + 12) - *(float_u *)v114) * v24 + *(float_u *)v114;
        v34 = (v115 - v71) * v17 + v71;
        v38 = (v113 - v72) * v7 + v72;
    L_b37:
        v37 = (v108 - v73) * v8 + v73;
    }
L_b38:
    a3->f0x0_f32 = v34;
    a3->f0x4_f32 = v37;
    a3->f0x8_f32 = v38;
    return;
}
