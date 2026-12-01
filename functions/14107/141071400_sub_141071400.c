/* sub_141071400 @ 0x141071400
 * 1320 bytes, 7 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 * interface:
 *   signature: void sub_141071400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141071400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_0) == 40, "");

struct s_141071400_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141071400_33 * */
    uint64_t f0x8_64; /* struct s_141071400_36 * */
    uint64_t f0x10_64; /* struct s_141071400_35 * */
    uint64_t f0x18_64; /* struct s_141071400_32 * */
    uint64_t f0x20_64; /* struct s_141071400_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_2) == 40, "");

struct s_141071400_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_3) == 40, "");

struct s_141071400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_1) == 40, "");

struct s_141071400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_32) == 20, "");

struct s_141071400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_33) == 20, "");

struct s_141071400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_34) == 20, "");

struct s_141071400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_35) == 20, "");

struct s_141071400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141071400_36) == 20, "");

// 0x141071400 sub_141071400 (1320 bytes)
// likely: that there is no result (heuristic)
void sub_141071400(struct s_141071400_0 *a1, struct s_141071400_1 *a2, struct s_141071400_2 *a3, struct s_141071400_3 *a4, uint32_t a5)
{
    uint32_t v1, v147;
    uint64_t v2, v3, v10, v11, v13, v17, v24, v31, v32, v35, v36, v71, v82;
    struct s_141071400_32 *v4;
    struct s_141071400_33 *v5;
    struct s_141071400_34 *v6;
    struct s_141071400_35 *v7;
    v256_t v8, v18, v19, v20, v21, v22, v23, v25, v26, v27, v30, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v133, v134, v135, v136, v141, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158;
    uint128_t v9, v14, v15, v16, v28, v33, v53, v54, v55, v56, v57, v58, v59, v60, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81;
    struct s_141071400_36 *v12;
    void *v29, *v34, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v83, *v84, *v85, *v86,
        *v87, *v132, *v137, *v138, *v139, *v140;
    uint8_t local_1e8[288];

    v1 = a5;
    v2 = (uint64_t)local_1e8 & 0xffffffffffffffe0;
    v3 = a1->f0x20_64;
    v4 = (struct s_141071400_32 *)a3->f0x18_64;
    v5 = (struct s_141071400_33 *)a3->f0x0_64;
    v6 = (struct s_141071400_34 *)a3->f0x20_64;
    v7 = (struct s_141071400_35 *)a3->f0x10_64;
    *(v256_t *)v2 = *(v256_t *)a1;
    v8 = *(v256_t *)a2;
    v9 = *(uint128_u *)v7;
    v10 = v2 + 32;
    *(uint64_u *)v10 = v3;
    v11 = a2->f0x20_64;
    v12 = (struct s_141071400_36 *)a3->f0x8_64;
    v13 = v2 + 96;
    *(v256_t *)v13 = v8;
    v14 = *(uint128_u *)v5;
    v15 = *(uint128_u *)v6;
    v16 = *(uint128_u *)v12;
    v17 = v2 + 128;
    *(uint64_u *)v17 = v11;
    v18 = zext256_128(*(uint128_u *)v4);
    v19 = v_shuffle32x8(zext256_128(v9), v18, 0, 1, 8, 9, 4, 5, 12, 13);
    v20 = v_shuffle32x8(zext256_128(v9), v18, 2, 3, 10, 11, 6, 7, 14, 15);
    v21 = concat256_128(v15, v14);
    v22 = v_shuffle32x8(v21, zext256_128(v16), 0, 1, 8, 9, 4, 5, 12, 13);
    v23 = v_shuffle32x8(v22, v19, 1, 3, 9, 11, 5, 7, 13, 15);
    v24 = v2 + 64;
    *(v256_t *)v24 = v_shuffle32x8(v22, v19, 0, 2, 8, 10, 4, 6, 12, 14);
    v25 = v_shuffle32x8(v21, zext256_128(v16), 2, 3, 10, 11, 6, 7, 14, 15);
    v26 = xor256(v_shuffle32x8(v25, v20, 1, 3, 9, 11, 5, 7, 13, 15), *(v256_t *)&g_141f209a0);
    v27 = xor256(concat256_128((uint128_t)v6->f0x10_32, ((uint128_t)v4->f0x10_32 << 96) | (((uint128_t)v7->f0x10_32 << 64) | (((uint64_t)v12->f0x10_32 << 32) | v5->f0x10_32))), *(v256_t *)&g_141f209a0);
    v28 = *(uint128_u *)a4->f0x20_64;
    v29 = (void *)a4->f0x0_64;
    v30 = v_shuffle32x8(v25, v20, 0, 2, 8, 10, 4, 6, 12, 14);
    v31 = v2 + 160;
    *(v256_t *)v31 = v23;
    v32 = v2 + 256;
    *(v256_t *)v32 = v30;
    v33 = *(uint128_u *)v29;
    v34 = (void *)a4->f0x8_64;
    v35 = v2 + 224;
    *(v256_t *)v35 = v26;
    v36 = v2 + 192;
    *(v256_t *)v36 = v27;
    v37 = concat256_128(v28, v33);
    v38 = zext256_128(*(uint128_u *)v34);
    v39 = v_shuffle32x8(v37, v38, 0, 1, 8, 9, 4, 5, 12, 13);
    v40 = v_shuffle32x8(v37, v38, 2, 3, 10, 11, 6, 7, 14, 15);
    v41 = zext256_128(*(uint128_u *)a4->f0x10_64);
    v42 = zext256_128(*(uint128_u *)a4->f0x18_64);
    v43 = v_shuffle32x8(v41, v42, 0, 1, 8, 9, 4, 5, 12, 13);
    v44 = v_shuffle32x8(v39, v43, 1, 3, 9, 11, 5, 7, 13, 15);
    v45 = v_shuffle32x8(v41, v42, 2, 3, 10, 11, 6, 7, 14, 15);
    v46 = v_shuffle32x8(v40, v45, 1, 3, 9, 11, 5, 7, 13, 15);
    v47 = v_fadd32x8(v_fmuladd32x8(v_shuffle32x8(v40, v45, 0, 2, 8, 10, 4, 6, 12, 14), v30, v_fmul32x8(v_shuffle32x8(v39, v43, 0, 2, 8, 10, 4, 6, 12, 14), v27)), v_fmuladd32x8(v46, v23, v_fmul32x8(v44, v26)));
    v48 = v_fmuladd32x8(v46, v30, v_fmul32x8(v44, v27));
    if (v1 == 0) {
        v49 = *(v256_t *)v2;
        v50 = *(v256_t *)v2;
        v51 = *(v256_t *)v2;
        v52 = *(v256_t *)v2;
        v53 = trunc128_256(v51);
        v54 = extract128_256(v51, 128);
        v55 = trunc128_256(v52);
        v56 = extract128_256(v52, 128);
        v57 = trunc128_256(v49);
        v58 = extract128_256(v49, 128);
        v59 = trunc128_256(v50);
        v60 = extract128_256(v50, 128);
    } else {
        v61 = *(ptr_u *)v10;
        v62 = *(ptr_u *)(v2 + 24);
        v63 = *(ptr_u *)(v2 + 16);
        v64 = *(ptr_u *)(v2 + 8);
        v65 = *(ptr_u *)v2;
        v66 = *(ptr_u *)v17;
        v67 = *(ptr_u *)(v2 + 120);
        v68 = *(ptr_u *)(v2 + 112);
        v69 = *(ptr_u *)(v2 + 104);
        v70 = *(ptr_u *)v13;
        v71 = 0;
        v72 = trunc128_256(v48);
        v73 = extract128_256(v48, 128);
        v74 = trunc128_256(v23);
        v75 = extract128_256(v23, 128);
        v76 = trunc128_256(v47);
        v77 = extract128_256(v47, 128);
        v78 = trunc128_256(v30);
        v79 = extract128_256(v30, 128);
        v80 = trunc128_256(v27);
        v81 = extract128_256(v27, 128);
        for (;;) {
            v82 = v71 << 2;
            v83 = v62 + v82;
            v84 = v65 + v82;
            v85 = v61 + v82;
            v86 = v64 + v82;
            v87 = v63 + v82;
            v88 = zext256_128(*(uint128_u *)v87);
            v89 = zext256_128(*(uint128_u *)v83);
            v90 = v_shuffle32x8(v88, v89, 0, 1, 8, 9, 4, 5, 12, 13);
            v91 = v_shuffle32x8(v88, v89, 2, 3, 10, 11, 6, 7, 14, 15);
            v92 = concat256_128(*(uint128_u *)v85, *(uint128_u *)v84);
            v93 = zext256_128(*(uint128_u *)v86);
            v94 = v_shuffle32x8(v92, v93, 0, 1, 8, 9, 4, 5, 12, 13);
            v95 = v_shuffle32x8(v92, v93, 2, 3, 10, 11, 6, 7, 14, 15);
            v96 = v_shuffle32x8(v95, v91, 0, 2, 8, 10, 4, 6, 12, 14);
            v97 = v_shuffle32x8(v95, v91, 1, 3, 9, 11, 5, 7, 13, 15);
            v98 = *(v256_t *)v24;
            v99 = v_shuffle32x8(v94, v90, 0, 2, 8, 10, 4, 6, 12, 14);
            v100 = concat256_128(v75, v74);
            v101 = v_fmuladd32x8(v98, v99, concat256_128(v77, v76));
            v102 = concat256_128(v79, v78);
            v103 = v_shuffle32x8(v94, v90, 1, 3, 9, 11, 5, 7, 13, 15);
            v104 = *(v256_t *)v35;
            v105 = v_fmuladd32x8(v104, v101, v_fmuladd32x8(v98, v103, v_fmuladd32x8(v100, v99, concat256_128(v73, v72))));
            v106 = concat256_128(v81, v80);
            v107 = v_fmuladd32x8(v104, v105, v_fmuladd32x8(v106, v101, v_fmuladd32x8(v98, v96, v_fmuladd32x8(v100, v103, v_fmul32x8(v99, v102)))));
            v108 = v_fmuladd32x8(v104, v107, v_fmuladd32x8(v106, v105, v_fmuladd32x8(v98, v97, v_fmuladd32x8(v100, v96, v_fmul32x8(v103, v102)))));
            v109 = zext256_128(*(uint128_u *)(v87 + 16));
            v110 = zext256_128(*(uint128_u *)(v83 + 16));
            v111 = v_shuffle32x8(v109, v110, 0, 1, 8, 9, 4, 5, 12, 13);
            v112 = v_shuffle32x8(v109, v110, 2, 3, 10, 11, 6, 7, 14, 15);
            v113 = concat256_128(*(uint128_u *)(v85 + 16), *(uint128_u *)(v84 + 16));
            v114 = zext256_128(*(uint128_u *)(v86 + 16));
            v115 = v_shuffle32x8(v113, v114, 0, 1, 8, 9, 4, 5, 12, 13);
            v116 = v_shuffle32x8(v113, v114, 2, 3, 10, 11, 6, 7, 14, 15);
            v117 = v_shuffle32x8(v115, v111, 1, 3, 9, 11, 5, 7, 13, 15);
            v118 = v_shuffle32x8(v115, v111, 0, 2, 8, 10, 4, 6, 12, 14);
            v119 = *(v256_t *)v32;
            v120 = *(v256_t *)v31;
            v121 = v_shuffle32x8(v116, v112, 0, 2, 8, 10, 4, 6, 12, 14);
            v122 = v_shuffle32x8(v116, v112, 1, 3, 9, 11, 5, 7, 13, 15);
            v123 = *(v256_t *)v36;
            v124 = *(v256_t *)v35;
            v125 = v_fmuladd32x8(v124, v108, v_fmuladd32x8(v123, v107, v_fmuladd32x8(v118, *(v256_t *)v24, v_fmuladd32x8(v120, v97, v_fmul32x8(v96, v119)))));
            v126 = v_fmuladd32x8(v124, v125, v_fmuladd32x8(v123, v108, v_fmuladd32x8(v117, *(v256_t *)v24, v_fmuladd32x8(v120, v118, v_fmul32x8(v97, v119)))));
            v127 = v_fmuladd32x8(v124, v126, v_fmuladd32x8(v123, v125, v_fmuladd32x8(v121, *(v256_t *)v24, v_fmuladd32x8(v120, v117, v_fmul32x8(v118, v119)))));
            v128 = v_fmuladd32x8(v124, v127, v_fmuladd32x8(v123, v126, v_fmuladd32x8(v122, *(v256_t *)v24, v_fmuladd32x8(v120, v121, v_fmul32x8(v117, v119)))));
            *(v256_t *)v2 = v_fmuladd32x8(v124, v128, v_fmuladd32x8(v123, v127, v_fmuladd32x8(v120, v122, v_fmul32x8(v121, v119))));
            *(v256_t *)v13 = v_fmuladd32x8(v123, v128, v_fmul32x8(v122, v119));
            v129 = v_shuffle32x8(v101, v105, 0, 1, 8, 9, 4, 5, 12, 13);
            v130 = v_shuffle32x8(v107, v108, 0, 1, 8, 9, 4, 5, 12, 13);
            v131 = v_shuffle32x8(v129, v130, 0, 2, 8, 10, 4, 6, 12, 14);
            v132 = v70 + v82;
            *(uint128_u *)v132 = trunc128_256(v131);
            v133 = v_shuffle32x8(v101, v105, 2, 3, 10, 11, 6, 7, 14, 15);
            v134 = v_shuffle32x8(v107, v108, 2, 3, 10, 11, 6, 7, 14, 15);
            v135 = *(v256_t *)v13;
            v136 = *(v256_t *)v2;
            v137 = v69 + v82;
            *(uint128_u *)v137 = trunc128_256(v_shuffle32x8(v129, v130, 1, 3, 9, 11, 5, 7, 13, 15));
            v138 = v68 + v82;
            *(uint128_u *)v138 = trunc128_256(v_shuffle32x8(v133, v134, 0, 2, 8, 10, 4, 6, 12, 14));
            v139 = v67 + v82;
            *(uint128_u *)v139 = trunc128_256(v_shuffle32x8(v133, v134, 1, 3, 9, 11, 5, 7, 13, 15));
            v140 = v66 + v82;
            *(uint128_u *)v140 = extract128_256(v131, 128);
            v141 = v_shuffle32x8(v125, v126, 0, 1, 8, 9, 4, 5, 12, 13);
            v142 = v_shuffle32x8(v125, v126, 2, 3, 10, 11, 6, 7, 14, 15);
            v143 = *(v256_t *)v32;
            v144 = v_shuffle32x8(v127, v128, 0, 1, 8, 9, 4, 5, 12, 13);
            v145 = v_shuffle32x8(v141, v144, 0, 2, 8, 10, 4, 6, 12, 14);
            *(uint128_u *)(v132 + 16) = trunc128_256(v145);
            *(uint128_u *)(v137 + 16) = trunc128_256(v_shuffle32x8(v141, v144, 1, 3, 9, 11, 5, 7, 13, 15));
            v146 = v_shuffle32x8(v127, v128, 2, 3, 10, 11, 6, 7, 14, 15);
            *(uint128_u *)(v138 + 16) = trunc128_256(v_shuffle32x8(v142, v146, 0, 2, 8, 10, 4, 6, 12, 14));
            *(uint128_u *)(v139 + 16) = trunc128_256(v_shuffle32x8(v142, v146, 1, 3, 9, 11, 5, 7, 13, 15));
            *(uint128_u *)(v140 + 16) = extract128_256(v145, 128);
            v147 = (uint32_t)v71 + 8;
            if (v147 >= v1) break;
            v148 = *(v256_t *)v36;
            v149 = *(v256_t *)v31;
            v71 = v147;
            v72 = trunc128_256(v135);
            v73 = extract128_256(v135, 128);
            v74 = trunc128_256(v149);
            v75 = extract128_256(v149, 128);
            v76 = trunc128_256(v136);
            v77 = extract128_256(v136, 128);
            v78 = trunc128_256(v143);
            v79 = extract128_256(v143, 128);
            v80 = trunc128_256(v148);
            v81 = extract128_256(v148, 128);
        }
        v53 = trunc128_256(v127);
        v54 = extract128_256(v127, 128);
        v55 = trunc128_256(v128);
        v56 = extract128_256(v128, 128);
        v57 = trunc128_256(v121);
        v58 = extract128_256(v121, 128);
        v59 = trunc128_256(v122);
        v60 = extract128_256(v122, 128);
    }
    v150 = concat256_128(v54, v53);
    v151 = concat256_128(v56, v55);
    v152 = v_shuffle32x8(v150, v151, 0, 1, 8, 9, 4, 5, 12, 13);
    v153 = concat256_128(v58, v57);
    v154 = concat256_128(v60, v59);
    v155 = v_shuffle32x8(v153, v154, 0, 1, 8, 9, 4, 5, 12, 13);
    v156 = v_shuffle32x8(v152, v155, 0, 2, 8, 10, 4, 6, 12, 14);
    *(uint128_u *)a4->f0x0_64 = trunc128_256(v156);
    v157 = v_shuffle32x8(v150, v151, 2, 3, 10, 11, 6, 7, 14, 15);
    v158 = v_shuffle32x8(v153, v154, 2, 3, 10, 11, 6, 7, 14, 15);
    *(uint128_u *)a4->f0x8_64 = trunc128_256(v_shuffle32x8(v152, v155, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x10_64 = trunc128_256(v_shuffle32x8(v157, v158, 0, 2, 8, 10, 4, 6, 12, 14));
    *(uint128_u *)a4->f0x18_64 = trunc128_256(v_shuffle32x8(v157, v158, 1, 3, 9, 11, 5, 7, 13, 15));
    *(uint128_u *)a4->f0x20_64 = extract128_256(v156, 128);
    return;
}
