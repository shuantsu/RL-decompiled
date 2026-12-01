/* sub_14116b320 @ 0x14116b320
 * 2652 bytes, 21 blocks, 621 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116b9f3 sub_141123460
 *   0x14116ba03 memcpy (import)
 *   0x14116bd52 __security_check_cookie
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14116b320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14116b320 sub_14116b320 (2652 bytes)
// likely: the result (heuristic)
__regs_t sub_14116b320(void *a1, uint64_t a2)
{
    uint32_t v1, v3, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v150, v151, v152, v153, v154, v155, v156;
    uint128_t v2, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v149;
    uint64_t v7, v8, v29, v50, v51, v72;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2 + 0xffffffffdeadbeef;
    v2 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v3 = 0x5768b525 - (uint32_t)a2;
    v4 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    if (((uint64_t)a1 & 0xfffffffffffffff0) != (uint64_t)a1) {
        if (a2 < 384) {
            v5 = u128(0x206f85b3206f85b3, 0x206f85b3206f85b3);
            v6 = u128(0x206f85b3206f85b3, 0x206f85b3206f85b3);
        } else {
            v7 = a2 / 384;
            a2 = a2 % 384;
            v5 = u128(0x206f85b3206f85b3, 0x206f85b3206f85b3);
            do {
                v8 = 8;
                do {
                    v9 = *(uint128_u *)a1;
                    v10 = v_shuffle16x8(v9, v9, 1, 0, 3, 2, 4, 5, 6, 7);
                    v11 = *(uint128_u *)(a1 + 16);
                    v12 = v_shuffle16x8(v10, v10, 0, 1, 2, 3, 5, 4, 7, 6);
                    v13 = v_shuffle16x8(v11, v11, 1, 0, 3, 2, 4, 5, 6, 7);
                    v14 = *(uint128_u *)(a1 + 32);
                    a1 = a1 + 48;
                    v15 = v_shuffle16x8(v13, v13, 0, 1, 2, 3, 5, 4, 7, 6);
                    v16 = v_shuffle16x8(v14, v14, 1, 0, 3, 2, 4, 5, 6, 7);
                    v17 = v_shuffle16x8(v16, v16, 0, 1, 2, 3, 5, 4, 7, 6);
                    v18 = v_add32x4(v_shl16x8(v15, 8) | v_lshr16x8(v15, 8), v5);
                    v19 = v_add32x4(v4, v_shl16x8(v17, 8) | v_lshr16x8(v17, 8));
                    v20 = v_add32x4(v19, v18);
                    v21 = v_sub32x4(v_add32x4(v_shl16x8(v12, 8) | v_lshr16x8(v12, 8), v2), v19) ^ (v_shl32x4(v19, 4) | v_lshr32x4(v19, 28));
                    v22 = v_add32x4(v21, v20);
                    v23 = v_sub32x4(v18, v21) ^ (v_shl32x4(v21, 6) | v_lshr32x4(v21, 26));
                    v24 = v_add32x4(v23, v22);
                    v25 = v_sub32x4(v20, v23) ^ (v_shl32x4(v23, 8) | v_lshr32x4(v23, 24));
                    v26 = v_add32x4(v25, v24);
                    v27 = v_sub32x4(v22, v25) ^ (v_shl32x4(v25, 16) | v_lshr32x4(v25, 16));
                    v2 = v_add32x4(v27, v26);
                    v28 = v_sub32x4(v24, v27) ^ (v_shl32x4(v27, 19) | v_lshr32x4(v27, 13));
                    v5 = v_add32x4(v2, v28);
                    v4 = v_sub32x4(v26, v28) ^ (v_shl32x4(v28, 4) | v_lshr32x4(v28, 28));
                    v8 = v8 - 1;
                } while (v8 != 0);
                v7 = v7 - 1;
            } while (v7 != 0);
            v6 = v5;
        }
        if (a2 >= 48) {
            v29 = a2 / 48;
            a2 = a2 % 48;
            do {
                v30 = *(uint128_u *)a1;
                v31 = v_shuffle16x8(v30, v30, 1, 0, 3, 2, 4, 5, 6, 7);
                v32 = *(uint128_u *)(a1 + 16);
                v33 = v_shuffle16x8(v31, v31, 0, 1, 2, 3, 5, 4, 7, 6);
                v34 = v_shuffle16x8(v32, v32, 1, 0, 3, 2, 4, 5, 6, 7);
                v35 = *(uint128_u *)(a1 + 32);
                a1 = a1 + 48;
                v36 = v_shuffle16x8(v34, v34, 0, 1, 2, 3, 5, 4, 7, 6);
                v37 = v_shuffle16x8(v35, v35, 1, 0, 3, 2, 4, 5, 6, 7);
                v38 = v_shuffle16x8(v37, v37, 0, 1, 2, 3, 5, 4, 7, 6);
                v39 = v_add32x4(v4, v_shl16x8(v38, 8) | v_lshr16x8(v38, 8));
                v40 = v_add32x4(v_shl16x8(v36, 8) | v_lshr16x8(v36, 8), v5);
                v41 = v_add32x4(v39, v40);
                v42 = v_sub32x4(v_add32x4(v2, v_shl16x8(v33, 8) | v_lshr16x8(v33, 8)), v39) ^ (v_shl32x4(v39, 4) | v_lshr32x4(v39, 28));
                v43 = v_add32x4(v42, v41);
                v44 = v_sub32x4(v40, v42) ^ (v_shl32x4(v42, 6) | v_lshr32x4(v42, 26));
                v45 = v_add32x4(v43, v44);
                v46 = v_sub32x4(v41, v44) ^ (v_shl32x4(v44, 8) | v_lshr32x4(v44, 24));
                v47 = v_add32x4(v46, v45);
                v48 = v_sub32x4(v43, v46) ^ (v_shl32x4(v46, 16) | v_lshr32x4(v46, 16));
                v2 = v_add32x4(v48, v47);
                v49 = v_sub32x4(v45, v48) ^ (v_shl32x4(v48, 19) | v_lshr32x4(v48, 13));
                v5 = v_add32x4(v49, v2);
                v4 = v_sub32x4(v47, v49) ^ (v_shl32x4(v49, 4) | v_lshr32x4(v49, 28));
                v29 = v29 - 1;
            } while (v29 != 0);
            v6 = v5;
        }
    } else {
        if (a2 < 384) {
            v5 = u128(0x206f85b3206f85b3, 0x206f85b3206f85b3);
            v6 = u128(0x206f85b3206f85b3, 0x206f85b3206f85b3);
        } else {
            v50 = a2 / 384;
            a2 = a2 % 384;
            v5 = u128(0x206f85b3206f85b3, 0x206f85b3206f85b3);
            do {
                v51 = 8;
                do {
                    v52 = *(uint128_u *)a1;
                    v53 = v_shuffle16x8(v52, v52, 1, 0, 3, 2, 4, 5, 6, 7);
                    v54 = v_shuffle16x8(v53, v53, 0, 1, 2, 3, 5, 4, 7, 6);
                    v55 = *(uint128_u *)(a1 + 16);
                    v56 = v_shuffle16x8(v55, v55, 1, 0, 3, 2, 4, 5, 6, 7);
                    v57 = v_shuffle16x8(v56, v56, 0, 1, 2, 3, 5, 4, 7, 6);
                    v58 = *(uint128_u *)(a1 + 32);
                    v59 = v_shuffle16x8(v58, v58, 1, 0, 3, 2, 4, 5, 6, 7);
                    v60 = v_shuffle16x8(v59, v59, 0, 1, 2, 3, 5, 4, 7, 6);
                    a1 = a1 + 48;
                    v61 = v_add32x4(v_shl16x8(v57, 8) | v_lshr16x8(v57, 8), v5);
                    v62 = v_add32x4(v4, v_shl16x8(v60, 8) | v_lshr16x8(v60, 8));
                    v63 = v_add32x4(v62, v61);
                    v64 = v_sub32x4(v_add32x4(v_shl16x8(v54, 8) | v_lshr16x8(v54, 8), v2), v62) ^ (v_shl32x4(v62, 4) | v_lshr32x4(v62, 28));
                    v65 = v_add32x4(v64, v63);
                    v66 = v_sub32x4(v61, v64) ^ (v_shl32x4(v64, 6) | v_lshr32x4(v64, 26));
                    v67 = v_add32x4(v66, v65);
                    v68 = v_sub32x4(v63, v66) ^ (v_shl32x4(v66, 8) | v_lshr32x4(v66, 24));
                    v69 = v_add32x4(v68, v67);
                    v70 = v_sub32x4(v65, v68) ^ (v_shl32x4(v68, 16) | v_lshr32x4(v68, 16));
                    v2 = v_add32x4(v70, v69);
                    v71 = v_sub32x4(v67, v70) ^ (v_shl32x4(v70, 19) | v_lshr32x4(v70, 13));
                    v5 = v_add32x4(v2, v71);
                    v4 = v_sub32x4(v69, v71) ^ (v_shl32x4(v71, 4) | v_lshr32x4(v71, 28));
                    v51 = v51 - 1;
                } while (v51 != 0);
                v50 = v50 - 1;
            } while (v50 != 0);
            v6 = v5;
        }
        if (a2 >= 48) {
            v72 = a2 / 48;
            a2 = a2 % 48;
            do {
                v73 = *(uint128_u *)a1;
                v74 = v_shuffle16x8(v73, v73, 1, 0, 3, 2, 4, 5, 6, 7);
                v75 = v_shuffle16x8(v74, v74, 0, 1, 2, 3, 5, 4, 7, 6);
                v76 = *(uint128_u *)(a1 + 16);
                v77 = v_shuffle16x8(v76, v76, 1, 0, 3, 2, 4, 5, 6, 7);
                v78 = v_shuffle16x8(v77, v77, 0, 1, 2, 3, 5, 4, 7, 6);
                v79 = *(uint128_u *)(a1 + 32);
                v80 = v_shuffle16x8(v79, v79, 1, 0, 3, 2, 4, 5, 6, 7);
                v81 = v_shuffle16x8(v80, v80, 0, 1, 2, 3, 5, 4, 7, 6);
                a1 = a1 + 48;
                v82 = v_add32x4(v4, v_shl16x8(v81, 8) | v_lshr16x8(v81, 8));
                v83 = v_sub32x4(v_add32x4(v_shl16x8(v75, 8) | v_lshr16x8(v75, 8), v2), v82) ^ (v_shl32x4(v82, 4) | v_lshr32x4(v82, 28));
                v84 = v_add32x4(v5, v_shl16x8(v78, 8) | v_lshr16x8(v78, 8));
                v85 = v_add32x4(v82, v84);
                v86 = v_add32x4(v83, v85);
                v87 = v_sub32x4(v84, v83) ^ (v_shl32x4(v83, 6) | v_lshr32x4(v83, 26));
                v88 = v_add32x4(v87, v86);
                v89 = v_sub32x4(v85, v87) ^ (v_shl32x4(v87, 8) | v_lshr32x4(v87, 24));
                v90 = v_add32x4(v89, v88);
                v91 = v_sub32x4(v86, v89) ^ (v_shl32x4(v89, 16) | v_lshr32x4(v89, 16));
                v2 = v_add32x4(v90, v91);
                v92 = v_sub32x4(v88, v91) ^ (v_shl32x4(v91, 19) | v_lshr32x4(v91, 13));
                v5 = v_add32x4(v92, v2);
                v4 = v_sub32x4(v90, v92) ^ (v_shl32x4(v92, 4) | v_lshr32x4(v92, 28));
                v72 = v72 - 1;
            } while (v72 != 0);
            v6 = v5;
        }
    }
    if (a2 != 0) {
        sub_141123460(&local_88, 48) /* likely */;
        memcpy(&local_88, a1, a2) /* likely */;
        v93 = local_88;
        v94 = v_shuffle16x8(v93, v93, 1, 0, 3, 2, 4, 5, 6, 7);
        v95 = local_78;
        v96 = v_shuffle16x8(v95, v95, 1, 0, 3, 2, 4, 5, 6, 7);
        v97 = v_shuffle16x8(v94, v94, 0, 1, 2, 3, 5, 4, 7, 6);
        v98 = local_68;
        v99 = v_shuffle16x8(v98, v98, 1, 0, 3, 2, 4, 5, 6, 7);
        v100 = v_shuffle16x8(v96, v96, 0, 1, 2, 3, 5, 4, 7, 6);
        v101 = v_shuffle16x8(v99, v99, 0, 1, 2, 3, 5, 4, 7, 6);
        v102 = v_add32x4(v_shl16x8(v101, 8) | v_lshr16x8(v101, 8), v4);
        v103 = v_add32x4(v_shl16x8(v100, 8) | v_lshr16x8(v100, 8), v6);
        v104 = v_add32x4(v102, v103);
        v105 = v_sub32x4(v_add32x4(v_shl16x8(v97, 8) | v_lshr16x8(v97, 8), v2), v102) ^ (v_lshr32x4(v102, 28) | v_shl32x4(v102, 4));
        v106 = v_add32x4(v105, v104);
        v107 = (v_lshr32x4(v105, 26) | v_shl32x4(v105, 6)) ^ v_sub32x4(v103, v105);
        v108 = v_add32x4(v107, v106);
        v109 = (v_lshr32x4(v107, 24) | v_shl32x4(v107, 8)) ^ v_sub32x4(v104, v107);
        v110 = v_add32x4(v109, v108);
        v111 = (v_shl32x4(v109, 16) | v_lshr32x4(v109, 16)) ^ v_sub32x4(v106, v109);
        v2 = v_add32x4(v111, v110);
        v112 = (v_shl32x4(v111, 19) | v_lshr32x4(v111, 13)) ^ v_sub32x4(v108, v111);
        v5 = v_add32x4(v112, v2);
        v4 = (v_lshr32x4(v112, 28) | v_shl32x4(v112, 4)) ^ v_sub32x4(v110, v112);
    }
    v113 = v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v114 = rol32(v113, 4) ^ ((uint32_t)v2 - v113);
    v115 = v_shuffle8x16(v2, v2, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v116 = v113 + v115;
    v117 = v114 + v116;
    v118 = rol32(v114, 6) ^ (v115 - v114);
    v119 = v118 + v117;
    v120 = rol32(v118, 8) ^ (v116 - v118);
    v121 = v120 + v119;
    v122 = rol32(v120, 16) ^ (v117 - v120);
    v123 = v122 + v121;
    v124 = rol32(v122, 19) ^ (v119 - v122);
    v125 = v124 + ((uint32_t)v5 + v123);
    v126 = (rol32(v124, 4) ^ (v121 - v124)) + (uint32_t)v_shuffle8x16(v5, v5, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v127 = v126 + v125;
    v128 = rol32(v126, 4) ^ (v123 - v126 + (uint32_t)v_shuffle8x16(v2, v2, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1));
    v129 = v128 + v127;
    v130 = rol32(v128, 6) ^ (v125 - v128);
    v131 = v130 + v129;
    v132 = rol32(v130, 8) ^ (v127 - v130);
    v133 = v132 + v131;
    v134 = rol32(v132, 16) ^ (v129 - v132);
    v135 = v134 + v133;
    v136 = rol32(v134, 19) ^ (v131 - v134);
    v137 = v136 + ((uint32_t)v_shuffle8x16(v5, v5, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) + v135);
    v138 = (rol32(v136, 4) ^ (v133 - v136)) + (uint32_t)v4;
    v139 = v138 + v137;
    v140 = rol32(v138, 4) ^ (v135 - v138 + (uint32_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
    v141 = v140 + v139;
    v142 = rol32(v140, 6) ^ (v137 - v140);
    v143 = v142 + v141;
    v144 = rol32(v142, 8) ^ (v139 - v142);
    v145 = v144 + v143;
    v146 = rol32(v144, 16) ^ (v141 - v144);
    v147 = v146 + v145;
    v148 = rol32(v146, 19) ^ (v143 - v146);
    v149 = v_shuffle8x16(v4, v4, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
    v150 = v148 + ((uint32_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) + v147);
    v151 = (((rol32(v148, 4) ^ (v145 - v148)) + (uint32_t)v149) ^ v150) - rol32(v150, 14);
    v152 = (((uint32_t)v_shuffle8x16(v4, v4, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) + v147) ^ v151) - rol32(v151, 11);
    v153 = (v150 ^ v152) - rol32(v152, 25);
    v154 = (v151 ^ v153) - rol32(v153, 16);
    v155 = (v154 ^ v152) - rol32(v154, 4);
    v156 = (v153 ^ v155) - rol32(v155, 14);
    return __regs(/*rax*/ ((uint64_t)v156 << 32) | ((v154 ^ v156) - rol32(v156, 24)), /*xmm0*/ v149);
}
