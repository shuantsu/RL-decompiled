/* sub_1410d8760 @ 0x1410d8760
 * 1725 bytes, 14 blocks, 444 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410d8760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d85e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410d8760_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8760_0) == 52, "");

// 0x1410d8760 sub_1410d8760 (1725 bytes)
// likely: that there is no result (heuristic)
void sub_1410d8760(struct s_1410d8760_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v29, *v65, *v77, *v87, *v95, *v107, *v115, *v117, *v126;
    uint32_t v2, v3, v5, v9, v10, v11, v20, v21, v22, v23, v24, v27, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47;
    float v4, v6, v7, v12, v13, v14, v15, v17, v18, v19, v25, v26, v28, v30, v32, v33, v34, v46, v48,
        v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v63, v64, v66, v67, v70, v71, v72, v73, v74,
        v75, v76, v78, v79, v80, v83, v84, v85, v86, v88, v89, v90, v93, v94, v96, v97, v98, v99, v100,
        v103, v104, v105, v106, v108, v109, v110, v113, v114, v116, v118, v121, v122, v123, v124, v125,
        v127;
    int64_t v8, v31, v52, v53, v61, v62, v68, v69, v81, v82, v91, v92, v101, v102, v111, v112, v119, v120;
    uint64_t v16;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    v3 = a1->f0x18_32;
    v4 = a1->f0x1c_f32;
    v5 = v2 - a1->f0x0_32;
    v6 = a1->f0x20_f32;
    v7 = a1->f0x24_f32;
    v8 = a3;
    v9 = a1->f0x4_32;
    v10 = v2 - v9 - 1;
    v11 = (v3 + v5) % v2;
    v12 = 1.0f / (float)v8;
    v13 = (a1->f0x28_f32 - v4) * v12;
    v14 = (a1->f0x2c_f32 - v6) * v12;
    v15 = (a1->f0x30_f32 - v7) * v12;
    if (a3 == 0) {
        v16 = v3;
    } else {
        v16 = v3;
        v17 = v4;
        v18 = v6;
        v19 = v7;
        do {
            v20 = v10 - v11;
            v21 = v2 - (uint32_t)v16 - 1;
            v22 = v20 >= v21 ? v21 : v20;
            v23 = v22 < (uint32_t)v8 ? v22 : (uint32_t)v8;
            for (;;) {
                if (v11 < v10 && v11 >= a1->f0x4_32 && (uint32_t)v16 != v2 - 1 && v23 > 7) break;
                v24 = v16 + v5;
                v25 = v17 + v13;
                v17 = v25;
                v26 = v18 + v14;
                v18 = v26;
                v27 = (uint32_t)v8 - 1;
                v28 = v19 + v15;
                v19 = v28;
                v29 = a4 + 4;
                v30 = (float)(int64_t)(uint64_t)v9 * *(float_u *)a4 + (float)(int64_t)(uint64_t)v24;
                v31 = f32_to_i64_trunc(v30);
                v32 = v30 - (float)(int64_t)(uint64_t)(uint32_t)v31;
                v33 = (1.0f - v32) * *(float_u *)(v1 + ((uint64_t)((uint32_t)v31 % v2) << 2)) + v32 * *(float_u *)(v1 + ((uint64_t)((uint32_t)(v31 + 1) % v2) << 2));
                v34 = v33 * v25 + *(float_u *)a2;
                *(float_u *)(v1 + ((uint64_t)(uint32_t)v16 << 2)) = v34;
                v35 = (uint32_t)(v16 + 1) % v2;
                v36 = (v24 + 1) % v2;
                v37 = v10 - v36;
                *(float_u *)a2 = v34 * v28 + v33 * v26;
                a2 = a2 + 4;
                v38 = v2 - v35 - 1;
                v39 = v37 >= v38 ? v38 : v37;
                if ((uint32_t)v8 == 1) {
                    v16 = v35;
                    v8 = v27;
                    a4 = v29;
                    break;
                }
                v11 = v36;
                v16 = v35;
                v23 = v39 < v27 ? v39 : v27;
                a4 = v29;
                v8 = v27;
            }
            v40 = (uint32_t)(v16 + v5) % v2;
            v41 = v2 - (uint32_t)v16 - 1;
            v42 = v10 - v40;
            v43 = v42 >= v41 ? v41 : v42;
            v44 = (v43 < (uint32_t)v8 ? v43 : (uint32_t)v8) >> 3;
            v45 = (uint32_t)v8 + v44 * 0xfffffff8;
            if (v44 == 0) {
                v11 = v40;
                goto continue_b11;
            }
            v46 = (float)(int64_t)(uint64_t)v9;
            v11 = v40;
            v47 = v44;
            for (;;) {
                v48 = v17 + v13;
                v49 = v18 + v14;
                v50 = v19 + v15;
                v51 = v46 * *(float_u *)a4 + (float)(int64_t)(uint64_t)v11;
                v52 = f32_to_i64_trunc(v51);
                v53 = (uint32_t)v52;
                v54 = v51 - (float)v53;
                v55 = v49 + v14;
                v56 = (1.0f - v54) * *(float_u *)(v1 + (v53 << 2)) + v54 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v52 + 1) << 2));
                v57 = v48 + v13;
                v58 = v48 * v56 + *(float_u *)a2;
                *(float_u *)(v1 + ((uint64_t)(uint32_t)v16 << 2)) = v58;
                v59 = v50 + v15;
                *(float_u *)a2 = v58 * v50 + v49 * v56;
                v60 = v46 * *(float_u *)(a4 + 4) + (float)(int64_t)(uint64_t)(v11 + 1);
                v61 = f32_to_i64_trunc(v60);
                v62 = (uint32_t)v61;
                v63 = v60 - (float)v62;
                v64 = (1.0f - v63) * *(float_u *)(v1 + (v62 << 2)) + v63 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v61 + 1) << 2));
                v65 = a2 + 4;
                v66 = v57 * v64 + *(float_u *)v65;
                *(float_u *)(v1 + ((uint64_t)((uint32_t)v16 + 1) << 2)) = v66;
                *(float_u *)v65 = v66 * v59 + v55 * v64;
                v67 = v46 * *(float_u *)(a4 + 8) + (float)(int64_t)(uint64_t)(v11 + 2);
                v68 = f32_to_i64_trunc(v67);
                v69 = (uint32_t)v68;
                v70 = v67 - (float)v69;
                v71 = v57 + v13;
                v72 = v55 + v14;
                v73 = v59 + v15;
                v74 = (1.0f - v70) * *(float_u *)(v1 + (v69 << 2)) + v70 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v68 + 1) << 2));
                v75 = v71 + v13;
                v76 = v72 + v14;
                v77 = a2 + 8;
                v78 = v71 * v74 + *(float_u *)v77;
                *(float_u *)(v1 + ((uint64_t)((uint32_t)v16 + 2) << 2)) = v78;
                v79 = v73 + v15;
                *(float_u *)v77 = v78 * v73 + v72 * v74;
                v80 = v46 * *(float_u *)(a4 + 12) + (float)(int64_t)(uint64_t)(v11 + 3);
                v81 = f32_to_i64_trunc(v80);
                v82 = (uint32_t)v81;
                v83 = v80 - (float)v82;
                v84 = v76 + v14;
                v85 = (1.0f - v83) * *(float_u *)(v1 + (v82 << 2)) + v83 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v81 + 1) << 2));
                v86 = v75 + v13;
                v87 = a2 + 12;
                v88 = v75 * v85 + *(float_u *)v87;
                *(float_u *)(v1 + ((uint64_t)((uint32_t)v16 + 3) << 2)) = v88;
                v89 = v79 + v15;
                *(float_u *)v87 = v88 * v79 + v76 * v85;
                v90 = v46 * *(float_u *)(a4 + 16) + (float)(int64_t)(uint64_t)(v11 + 4);
                v91 = f32_to_i64_trunc(v90);
                v92 = (uint32_t)v91;
                v93 = v90 - (float)v92;
                v94 = (1.0f - v93) * *(float_u *)(v1 + (v92 << 2)) + v93 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v91 + 1) << 2));
                v95 = a2 + 16;
                v96 = v86 * v94 + *(float_u *)v95;
                *(float_u *)(v1 + ((uint64_t)((uint32_t)v16 + 4) << 2)) = v96;
                *(float_u *)v95 = v96 * v89 + v84 * v94;
                v97 = v86 + v13;
                v98 = v89 + v15;
                v99 = v84 + v14;
                v100 = v46 * *(float_u *)(a4 + 20) + (float)(int64_t)(uint64_t)(v11 + 5);
                v101 = f32_to_i64_trunc(v100);
                v102 = (uint32_t)v101;
                v103 = v100 - (float)v102;
                v104 = v97 + v13;
                v105 = (1.0f - v103) * *(float_u *)(v1 + (v102 << 2)) + v103 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v101 + 1) << 2));
                v106 = v98 + v15;
                v107 = a2 + 20;
                v108 = v97 * v105 + *(float_u *)v107;
                *(float_u *)(v1 + ((uint64_t)((uint32_t)v16 + 5) << 2)) = v108;
                v109 = v99 + v14;
                *(float_u *)v107 = v98 * v108 + v99 * v105;
                v110 = v46 * *(float_u *)(a4 + 24) + (float)(int64_t)(uint64_t)(v11 + 6);
                v111 = f32_to_i64_trunc(v110);
                v112 = (uint32_t)v111;
                v113 = v110 - (float)v112;
                v114 = (1.0f - v113) * *(float_u *)(v1 + (v112 << 2)) + v113 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v111 + 1) << 2));
                v115 = a2 + 24;
                v116 = v104 * v114 + *(float_u *)v115;
                *(float_u *)(v1 + ((uint64_t)((uint32_t)v16 + 6) << 2)) = v116;
                v117 = a4 + 32;
                *(float_u *)v115 = v106 * v116 + v109 * v114;
                v118 = v46 * *(float_u *)(a4 + 28) + (float)(int64_t)(uint64_t)(v11 + 7);
                v119 = f32_to_i64_trunc(v118);
                v120 = (uint32_t)v119;
                v121 = v118 - (float)v120;
                v122 = v104 + v13;
                v17 = v122;
                v11 = v11 + 8;
                v123 = v109 + v14;
                v18 = v123;
                v124 = v106 + v15;
                v19 = v124;
                v125 = (1.0f - v121) * *(float_u *)(v1 + (v120 << 2)) + v121 * *(float_u *)(v1 + ((uint64_t)(uint32_t)(v119 + 1) << 2));
                v126 = a2 + 28;
                v127 = v125 * v122 + *(float_u *)v126;
                *(float_u *)(v1 + ((uint64_t)((uint32_t)v16 + 7) << 2)) = v127;
                v16 = (uint32_t)v16 + 8;
                *(float_u *)v126 = v125 * v123 + v127 * v124;
                a2 = a2 + 32;
                if (v47 != 1) {
                    a4 = v117;
                    v47 = v47 - 1;
                } else {
                    a4 = v117;
                    break;
                }
            }
        continue_b11:
            v8 = v45;
        } while (v45 != 0);
    }
    a1->f0x1c_32 = a1->f0x28_32;
    a1->f0x20_32 = a1->f0x2c_32;
    a1->f0x24_32 = a1->f0x30_32;
    a1->f0x18_32 = v16;
    return;
}
