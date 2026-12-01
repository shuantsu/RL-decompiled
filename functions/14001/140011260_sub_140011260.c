/* sub_140011260 @ 0x140011260
 * 1965 bytes, 7 blocks, 453 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1400124c0
 * structure: 3 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140011260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rsi, rdi, r8, r9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000ca4d_3 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140011260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140011260_32) == 60, "");

struct s_140011260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140011260_33) == 24, "");

struct s_140011260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140011260_0) == 16, "");

struct s_140011260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140011260_34) == 16, "");

// 0x140011260 sub_140011260 (1965 bytes)
// likely: that there is no result (heuristic)
void sub_140011260(struct s_140011260_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_140011260_32 *rax; // = rax at entry
    struct s_140011260_33 *rsi; // = rsi at entry
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v25, v26, v27, v29, v30, v31,
        v32, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191;
    uint128_t v4, v16, v18, v19, v20, v21, v22, v23, v24, v102;
    void *v28, *v33, *v41, *v45, *v56, *v80, *v87, *v99, *v122, *v136, *v168;
    struct s_140011260_34 *v100;
    uint8_t ret_addr[24]; // in the caller's frame: entry sp + 0
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t stack_arg_4; // in the caller's frame: entry sp + 72

    v1 = rax->f0x38_32;
    v2 = a4 & 0x7ffffffffffffff;
    v3 = (uint64_t)ret_addr + v2;
    v4 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v5 = v3 + 88;
    *(uint128_u *)v5 = v_eq32x4(v4, u128(0x100000001, 0x0));
    v6 = v3 + 104;
    *(uint128_u *)v6 = v_eq32x4(v4, u128(0x300000003, 0x200000002));
    v7 = v3 + 120;
    *(uint128_u *)v7 = v_eq32x4(v4, u128(0x500000005, 0x400000004));
    v8 = v3 + 136;
    *(uint128_u *)v8 = v_eq32x4(v4, u128(0x700000007, 0x600000006));
    v9 = v3 + 152;
    *(uint128_u *)v9 = v_eq32x4(v4, u128(0x900000009, 0x800000008));
    v10 = v3 + 168;
    *(uint128_u *)v10 = v_eq32x4(v4, u128(0xb0000000b, 0xa0000000a));
    v11 = v3 + 184;
    *(uint128_u *)v11 = v_eq32x4(v4, u128(0xd0000000d, 0xc0000000c));
    v12 = v3 + 200;
    *(uint128_u *)v12 = v_eq32x4(v4, u128(0xf0000000f, 0xe0000000e));
    v13 = v3 + 216;
    *(uint128_u *)v13 = v_eq32x4(v4, u128(0x1100000011, 0x1000000010));
    v14 = v3 + 232;
    *(uint128_u *)v14 = v_eq32x4(v4, u128(0x1300000013, 0x1200000012));
    v15 = v3 + 248;
    *(uint128_u *)v15 = v_eq32x4(v4, u128(0x1500000015, 0x1400000014));
    v16 = v_eq32x4(v4, u128(0x1900000019, 0x1800000018));
    v17 = v3 + 264;
    *(uint128_u *)v17 = v_eq32x4(v4, u128(0x1700000017, 0x1600000016));
    v18 = v_eq32x4(v4, u128(0x1b0000001b, 0x1a0000001a));
    *(uint128_u *)(v3 + 280) = v16;
    v19 = v_eq32x4(v4, u128(0x1d0000001d, 0x1c0000001c));
    *(uint128_u *)(v3 + 296) = v18;
    v20 = v_eq32x4(v4, u128(0x1f0000001f, 0x1e0000001e));
    *(uint128_u *)(v3 + 312) = v19;
    v21 = v16 & *(uint128_u *)(a2 + 192);
    v22 = v18 & *(uint128_u *)(a2 + 208);
    v23 = v19 & *(uint128_u *)(a2 + 224);
    *(uint128_u *)(v3 + 328) = v20;
    v24 = v21 | v23 | (*(uint128_u *)a2 & *(uint128_u *)v5) | (*(uint128_u *)(a2 + 32) & *(uint128_u *)v7) | (*(uint128_u *)(a2 + 64) & *(uint128_u *)v9) | (*(uint128_u *)(a2 + 96) & *(uint128_u *)v11) | (*(uint128_u *)(a2 + 128) & *(uint128_u *)v13) | (*(uint128_u *)(a2 + 160) & *(uint128_u *)v15) | (v22 | (v20 & *(uint128_u *)(a2 + 240)) | (*(uint128_u *)(a2 + 16) & *(uint128_u *)v6) | (*(uint128_u *)(a2 + 48) & *(uint128_u *)v8) | (*(uint128_u *)(a2 + 80) & *(uint128_u *)v10) | (*(uint128_u *)(a2 + 112) & *(uint128_u *)v12) | (*(uint128_u *)(a2 + 144) & *(uint128_u *)v14) | (*(uint128_u *)(a2 + 176) & *(uint128_u *)v17));
    v25 = (uint64_t)v24 | (uint64_t)v_shuffle32x4(v24, v24, 2, 3, 0, 1);
    shadow_2 = (uint64_t)a2 + (a4 << 5) + 128;
    v26 = *(uint64_u *)a3;
    v27 = rsi->f0x0_64;
    v28 = (void *)rsi + v2;
    v29 = v27 * v25;
    v30 = mulhi_u64(v27, v25);
    v31 = a1->f0x0_64;
    v32 = v26 * v29;
    v33 = (void *)rsi + 8;
    v34 = *(uint64_u *)v33;
    v35 = mulhi_u64(v31, v32) + add_carry_u64(v29, v31 * v32);
    v36 = v34 * v25;
    v37 = v30 + v36;
    v38 = a1->f0x8_64;
    v39 = v38 * v32;
    v40 = v35 + v39;
    v41 = (void *)rsi + 16;
    v42 = *(uint64_u *)v41;
    v43 = 32 - v2;
    stack_arg_4 = v40 + v37;
    v44 = mulhi_u64(v34, v25) + add_carry_u64(v30, v36);
    v45 = (void *)a1 + 32;
    v46 = (uint64_t)&stack_arg_4;
    v47 = mulhi_u64(v38, v32) + add_carry_u64(v35, v39) + add_carry_u64(v40, v37);
    v48 = v43;
    for (;;) {
        v49 = v42 * v25;
        v50 = v44 + v49;
        v51 = *(uint64_u *)(v45 - 16);
        v52 = v46 + 32;
        v53 = mulhi_u64(v42, v25) + add_carry_u64(v44, v49);
        v54 = v51 * v32;
        v55 = v47 + v54;
        v56 = v28 + v48;
        v57 = *(uint64_u *)(v56 - 8);
        v58 = mulhi_u64(v51, v32) + add_carry_u64(v47, v54) + add_carry_u64(v55, v50);
        *(uint64_u *)(v46 + 8) = v55 + v50;
        v59 = v57 * v25;
        v60 = v53 + v59;
        v61 = *(uint64_u *)(v45 - 8);
        v62 = mulhi_u64(v57, v25) + add_carry_u64(v53, v59);
        v63 = v61 * v32;
        v64 = v58 + v63;
        v65 = *(uint64_u *)v56;
        v66 = mulhi_u64(v61, v32) + add_carry_u64(v58, v63) + add_carry_u64(v64, v60);
        *(uint64_u *)(v46 + 16) = v64 + v60;
        v67 = v65 * v25;
        v68 = v62 + v67;
        v69 = *(uint64_u *)v45;
        v70 = mulhi_u64(v65, v25) + add_carry_u64(v62, v67);
        v71 = v69 * v32;
        v72 = v66 + v71;
        v73 = *(uint64_u *)(v56 + 8);
        v74 = mulhi_u64(v69, v32) + add_carry_u64(v66, v71) + add_carry_u64(v72, v68);
        *(uint64_u *)(v46 + 24) = v72 + v68;
        v75 = v73 * v25;
        v76 = v70 + v75;
        v77 = *(uint64_u *)(v45 + 8);
        v44 = mulhi_u64(v73, v25) + add_carry_u64(v70, v75);
        v78 = v77 * v32;
        v79 = v74 + v78;
        v42 = *(uint64_u *)(v56 + 16);
        v80 = v45 + 32;
        v47 = mulhi_u64(v77, v32) + add_carry_u64(v74, v78) + add_carry_u64(v79, v76);
        *(uint64_u *)v52 = v79 + v76;
        if (v48 != -32) {
            v45 = v80;
            v46 = v52;
            v48 = v48 + 32;
        } else {
            break;
        }
    }
    v81 = v42 * v25;
    v82 = v44 + v81;
    v83 = *(uint64_u *)(v45 + 16);
    v84 = mulhi_u64(v42, v25) + add_carry_u64(v44, v81);
    v85 = v83 * v32;
    v86 = v47 + v85;
    v87 = v28 - 8;
    v88 = *(uint64_u *)v87;
    v89 = mulhi_u64(v83, v32) + add_carry_u64(v47, v85) + add_carry_u64(v86, v82);
    *(uint64_u *)(v46 + 40) = v86 + v82;
    v90 = v88 * v25;
    v91 = v84 + v90;
    v92 = *(uint64_u *)(v45 + 24);
    v93 = mulhi_u64(v88, v25) + add_carry_u64(v84, v90);
    v94 = v92 * v32;
    v95 = v89 + v94;
    v96 = rsi->f0x0_64;
    v97 = mulhi_u64(v92, v32) + add_carry_u64(v89, v94) + add_carry_u64(v95, v91);
    *(uint64_u *)(v46 + 48) = v95 + v91;
    *(uint64_u *)(v46 + 56) = v97 + v93;
    v98 = v46 + 64;
    v99 = a2 + 384;
    v100 = v80 - v2;
    v101 = add_carry_u64(v97, v93);
    do {
        v102 = (*(uint128_u *)(v99 - 128) & *(uint128_u *)(v98 + 16)) | (*(uint128_u *)(v99 - 96) & *(uint128_u *)(v98 + 48)) | (*(uint128_u *)(v99 - 64) & *(uint128_u *)(v98 + 80)) | (*(uint128_u *)(v99 - 32) & *(uint128_u *)(v98 + 112)) | (*(uint128_u *)v99 & *(uint128_u *)(v98 + 144)) | (*(uint128_u *)(v99 + 32) & *(uint128_u *)(v98 + 176)) | (*(uint128_u *)(v99 + 64) & *(uint128_u *)(v98 + 208)) | (*(uint128_u *)(v99 + 96) & *(uint128_u *)(v98 + 240)) | ((*(uint128_u *)(v99 - 112) & *(uint128_u *)(v98 + 32)) | (*(uint128_u *)(v99 - 80) & *(uint128_u *)(v98 + 64)) | (*(uint128_u *)(v99 - 48) & *(uint128_u *)(v98 + 96)) | (*(uint128_u *)(v99 - 16) & *(uint128_u *)(v98 + 128)) | (*(uint128_u *)(v99 + 16) & *(uint128_u *)(v98 + 160)) | (*(uint128_u *)(v99 + 48) & *(uint128_u *)(v98 + 192)) | (*(uint128_u *)(v99 + 80) & *(uint128_u *)(v98 + 224)) | (*(uint128_u *)(v99 + 112) & *(uint128_u *)(v98 + 256)));
        v99 = v99 + 256;
        v103 = (uint64_t)v_shuffle32x4(v102, v102, 2, 3, 0, 1) | (uint64_t)v102;
        v104 = v98 - v2;
        v105 = *(uint64_u *)v104;
        v106 = v96 * v103;
        v107 = v105 + v106;
        v108 = v100->f0x0_64;
        v109 = mulhi_u64(v96, v103) + add_carry_u64(v105, v106);
        v110 = v26 * v107;
        *(uint64_u *)v98 = v101;
        v111 = *(uint64_u *)v33;
        v112 = mulhi_u64(v108, v110) + add_carry_u64(v107, v108 * v110);
        v113 = v111 * v103;
        v114 = v109 + v113;
        v115 = v100->f0x8_64;
        v116 = *(uint64_u *)(v104 + 8);
        v117 = v114 + v116;
        v118 = v115 * v110;
        v119 = v112 + v118;
        v120 = *(uint64_u *)v41;
        v121 = mulhi_u64(v111, v103) + add_carry_u64(v109, v113) + add_carry_u64(v114, v116);
        v122 = (void *)v100 + 32;
        v123 = mulhi_u64(v115, v110) + add_carry_u64(v112, v118) + add_carry_u64(v119, v117);
        v124 = v43;
        v125 = v119 + v117;
        for (;;) {
            v126 = v120 * v103;
            v127 = v121 + v126;
            v128 = *(uint64_u *)(v122 - 16);
            v129 = v104 + 16;
            v130 = *(uint64_u *)v129;
            v131 = v127 + v130;
            v132 = v104 + 32;
            v133 = mulhi_u64(v120, v103) + add_carry_u64(v121, v126) + add_carry_u64(v127, v130);
            v134 = v128 * v110;
            v135 = v123 + v134;
            v136 = v28 + v124;
            v137 = *(uint64_u *)(v136 - 8);
            v138 = mulhi_u64(v128, v110) + add_carry_u64(v123, v134) + add_carry_u64(v135, v131);
            *(uint64_u *)v104 = v125;
            v139 = v137 * v103;
            v140 = v133 + v139;
            v141 = *(uint64_u *)(v122 - 8);
            v142 = v104 + 24;
            v143 = *(uint64_u *)v142;
            v144 = v140 + v143;
            v145 = mulhi_u64(v137, v103) + add_carry_u64(v133, v139) + add_carry_u64(v140, v143);
            v146 = v141 * v110;
            v147 = v138 + v146;
            v148 = *(uint64_u *)v136;
            v149 = mulhi_u64(v141, v110) + add_carry_u64(v138, v146) + add_carry_u64(v147, v144);
            *(uint64_u *)(v104 + 8) = v135 + v131;
            v150 = v148 * v103;
            v151 = v145 + v150;
            v152 = *(uint64_u *)v122;
            v153 = *(uint64_u *)v132;
            v154 = v151 + v153;
            v155 = mulhi_u64(v148, v103) + add_carry_u64(v145, v150) + add_carry_u64(v151, v153);
            v156 = v152 * v110;
            v157 = v149 + v156;
            v158 = *(uint64_u *)(v136 + 8);
            v159 = mulhi_u64(v152, v110) + add_carry_u64(v149, v156) + add_carry_u64(v157, v154);
            *(uint64_u *)v129 = v147 + v144;
            v160 = v158 * v103;
            v161 = v155 + v160;
            v162 = *(uint64_u *)(v122 + 8);
            v163 = v104 + 40;
            v164 = *(uint64_u *)v163;
            v165 = v161 + v164;
            v121 = mulhi_u64(v158, v103) + add_carry_u64(v155, v160) + add_carry_u64(v161, v164);
            v166 = v162 * v110;
            v167 = v159 + v166;
            v120 = *(uint64_u *)(v136 + 16);
            v125 = v167 + v165;
            v168 = v122 + 32;
            v123 = mulhi_u64(v162, v110) + add_carry_u64(v159, v166) + add_carry_u64(v167, v165);
            *(uint64_u *)v142 = v157 + v154;
            if (v124 != -32) {
                v122 = v168;
                v104 = v132;
                v124 = v124 + 32;
            } else {
                break;
            }
        }
        v169 = v120 * v103;
        v170 = v121 + v169;
        v171 = *(uint64_u *)(v122 + 16);
        v172 = v104 + 48;
        v173 = *(uint64_u *)v172;
        v174 = v170 + v173;
        v98 = v104 + 64;
        v175 = mulhi_u64(v120, v103) + add_carry_u64(v121, v169) + add_carry_u64(v170, v173);
        v176 = v171 * v110;
        v177 = v123 + v176;
        v178 = *(uint64_u *)v87;
        v179 = mulhi_u64(v171, v110) + add_carry_u64(v123, v176) + add_carry_u64(v177, v174);
        *(uint64_u *)v132 = v125;
        v180 = v178 * v103;
        v181 = v175 + v180;
        v182 = *(uint64_u *)(v122 + 24);
        v183 = v104 + 56;
        v184 = *(uint64_u *)v183;
        v185 = v181 + v184;
        v186 = mulhi_u64(v178, v103) + add_carry_u64(v175, v180) + add_carry_u64(v181, v184);
        v187 = v110 * v182;
        v188 = v179 + v187;
        v96 = rsi->f0x0_64;
        v189 = mulhi_u64(v110, v182) + add_carry_u64(v179, v187) + add_carry_u64(v188, v185);
        *(uint64_u *)v163 = v177 + v174;
        *(uint64_u *)v172 = v188 + v185;
        v190 = v189 + v186;
        v191 = *(uint64_u *)v98;
        *(uint64_u *)v183 = v190 + v191;
        v100 = v168 - v2;
        v101 = add_carry_u64(v189, v186) + (uint64_t)add_carry_u64(v190, v191);
    } while ((uint64_t)v99 < shadow_2);
    sub_1400124c0((int64_t)-v2 >> 5); return;
}
