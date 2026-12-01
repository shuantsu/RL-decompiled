/* sub_1403e6040 @ 0x1403e6040
 * 2796 bytes, 21 blocks, 588 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e6af9 __security_check_cookie
 * structure: 11 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 30 loads from read-only memory folded
 * globals:
 *   0x141b7a6a0 g_141b7a6a0 addr
 * interface:
 *   signature: i64@rax sub_1403e6040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e6b30_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1403e6040 sub_1403e6040 (2796 bytes)
// likely: the result (heuristic)
__regs_t sub_1403e6040(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v13, v15, v16, v29, v30, v32, v33, v42, v55, v56, v57, v58, v60, v61, v62, v63, v64,
        v65, v66, v72, v74, v88, v89, v100, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v59, v67, v68, v69, v70, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112;
    void *v12, *v14, *v31, *v71, *v73, *v75, *v90, *v91;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[80];

    v1 = a2 - 1;
    v2 = v1 >> 10;
    if (a3 != 0) {
        *(uint64_u *)&local_198[8] = 0x9e3779b185ebca87;
        v3 = ((uint128_t)-a3 << 64) | a3;
        *(uint64_u *)local_198 = 0xc2b2ae3d;
        v4 = *(uint128_u *)local_198;
        v5 = v_add64x2(v3, u128(0xeb6313faffa081c5, 0xc3ebd33483acc5ea));
        v6 = v_add64x2(v3, u128(0x9e68d429265516d3, 0x49daf0b751dd0d17));
        v7 = v_add64x2(v3, u128(0xce31d07ad1b8f88f, 0xfca1477d58be162b));
        *(uint64_u *)local_188 = 0xc2b2ae3d27d4eb4f;
        *(uint128_u *)local_158 = v_add64x2(v3, u128(0x1cad21f72c81017c, 0xbe4ba423396cfeb8));
        *(uint128_u *)&local_158[16] = v_add64x2(v3, u128(0x1f67b3b7a4a44072, 0xdb979083e96dd4de));
        *(uint64_u *)&local_188[8] = 0x165667b19e3779f9;
        v8 = *(uint128_u *)local_188;
        *(uint64_u *)local_178 = 0x85ebca77c2b2ae63;
        *(uint128_u *)&local_158[32] = v_add64x2(v3, u128(0x2172ffcc7dd05a82, 0x78e5c0cc4ee679cb));
        *(uint128_u *)&local_158[48] = v_add64x2(v3, u128(0x4c263a81e69035e0, 0x8e2443f7744608b8));
        *(uint64_u *)&local_178[8] = 0x85ebca77;
        v9 = *(uint128_u *)local_178;
        *(uint128_u *)&local_158[64] = v_add64x2(v3, u128(0xa32e531b8b65d088, 0xcb00c391bb52283c));
        local_108 = v_add64x2(v3, u128(0xd8acdea946ef1938, 0x4ef90da297486471));
        v10 = v_add64x2(v3, u128(0x7e404bbbcafbd7af, 0x280416958f3acb45));
        *(uint64_u *)local_168 = 0x27d4eb2f165667c5;
        *(uint64_u *)&local_168[8] = 0x9e3779b1;
        v11 = *(uint128_u *)local_168;
        local_f8 = v_add64x2(v3, u128(0x1d4f0bc7c7bbdcf9, 0x3f349ce33f76faa8));
        *(uint128_u *)local_e8 = v_add64x2(v3, u128(0x647378d9c97e9fc8, 0x3159b4cd4be0518a));
        *(uint128_u *)&local_e8[16] = v5;
        *(uint128_u *)&local_e8[32] = v6;
        *(uint128_u *)&local_e8[48] = v7;
        *(uint128_u *)&local_e8[64] = v10;
        if (v2 != 0) {
            v12 = a1;
            v13 = 0;
            do {
                v14 = v12 + 16;
                v15 = 0;
                v16 = (uint64_t)&local_158[32];
                do {
                    v17 = *(uint128_u *)(v14 - 16);
                    v15 = v15 + 1;
                    v18 = *(uint128_u *)(v14 + 16);
                    v19 = *(uint128_u *)(v16 - 32) ^ v17;
                    v20 = *(uint128_u *)v14;
                    v4 = v_add64x2(v_mul64x2(v_shuffle32x4(v19, v19, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v19 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v17, v17, 2, 3, 0, 1), v4));
                    v21 = *(uint128_u *)(v16 - 16) ^ v20;
                    v8 = v_add64x2(v_mul64x2(v_shuffle32x4(v21, v21, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v21 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v20, v20, 2, 3, 0, 1), v8));
                    v22 = v18 ^ *(uint128_u *)v16;
                    v9 = v_add64x2(v_mul64x2(v_shuffle32x4(v22, v22, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v22 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v18, v18, 2, 3, 0, 1), v9));
                    v23 = *(uint128_u *)(v14 + 32);
                    v24 = *(uint128_u *)(v16 + 16) ^ v23;
                    v11 = v_add64x2(v_mul64x2(v_shuffle32x4(v24, v24, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v24 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v23, v23, 2, 3, 0, 1), v11));
                    v14 = v14 + 64;
                    v16 = v16 + 8;
                } while (v15 < 16);
                v25 = v_lshr64x2(v11, 47) ^ v11 ^ v10;
                v26 = v_lshr64x2(v4, 47) ^ v4 ^ v5;
                v13 = v13 + 1;
                v4 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v26, v26, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v26 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v27 = v_lshr64x2(v8, 47) ^ v8 ^ v6;
                v8 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v27, v27, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v27 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v28 = v_lshr64x2(v9, 47) ^ v9 ^ v7;
                v9 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v28, v28, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v28 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v11 = v_add64x2(v_mul64x2(v25 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), v_shl64x2(v_mul64x2(v_shuffle32x4(v25, v25, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32));
                v12 = v12 + 1024;
            } while (v13 < v2);
        }
        v29 = v1 & 0xfffffffffffffc00;
        v30 = (a2 - v29 - 1) >> 6;
        if (v30 != 0) {
            v31 = a1 + 16 + v29;
            v32 = 0;
            v33 = (uint64_t)&local_158[32];
            do {
                v34 = *(uint128_u *)(v31 - 16);
                v32 = v32 + 1;
                v35 = *(uint128_u *)(v33 - 32) ^ v34;
                v36 = *(uint128_u *)v31;
                v4 = v_add64x2(v_add64x2(v4, v_shuffle32x4(v34, v34, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v35, v35, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v35 & u128(0xffffffff, 0xffffffff)));
                v37 = *(uint128_u *)(v33 - 16) ^ v36;
                v8 = v_add64x2(v_mul64x2(v_shuffle32x4(v37, v37, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v37 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v36, v36, 2, 3, 0, 1), v8));
                v38 = *(uint128_u *)(v31 + 16);
                v39 = v38 ^ *(uint128_u *)v33;
                v40 = *(uint128_u *)(v31 + 32);
                v9 = v_add64x2(v_add64x2(v9, v_shuffle32x4(v38, v38, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v39, v39, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v39 & u128(0xffffffff, 0xffffffff)));
                v41 = *(uint128_u *)(v33 + 16) ^ v40;
                v11 = v_add64x2(v_add64x2(v11, v_shuffle32x4(v40, v40, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v41, v41, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v41 & u128(0xffffffff, 0xffffffff)));
                v31 = v31 + 64;
                v33 = v33 + 8;
            } while (v32 < v30);
        }
        v42 = a2 + (uint64_t)a1;
        v43 = *(uint128_u *)(v42 - 64);
        v44 = v43 ^ *(uint128_u *)&local_e8[9];
        v45 = *(uint128_u *)(v42 - 48);
        v46 = v_add64x2(v_add64x2(v_shuffle32x4(v43, v43, 2, 3, 0, 1), v4), v_mul64x2(v_shuffle32x4(v44, v44, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v44 & u128(0xffffffff, 0xffffffff)));
        v47 = v45 ^ *(uint128_u *)&local_e8[25];
        v48 = *(uint128_u *)(v42 - 32);
        v49 = v_add64x2(v_mul64x2(v_shuffle32x4(v47, v47, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v47 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v45, v45, 2, 3, 0, 1), v8));
        v50 = v48 ^ *(uint128_u *)&local_e8[41];
        v51 = *(uint128_u *)(v42 - 16);
        v52 = v_add64x2(v_mul64x2(v_shuffle32x4(v50, v50, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v50 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v48, v48, 2, 3, 0, 1), v9));
        v53 = v51 ^ *(uint128_u *)&local_e8[57];
        v54 = v_add64x2(v_add64x2(v_shuffle32x4(v51, v51, 2, 3, 0, 1), v11), v_mul64x2(v_shuffle32x4(v53, v53, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v53 & u128(0xffffffff, 0xffffffff)));
        v55 = *(uint64_u *)&local_158[19] ^ (uint64_t)v_shuffle8x16(v46, v46, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v56 = *(uint64_u *)&local_158[11] ^ (uint64_t)v46;
        v57 = *(uint64_u *)&local_158[35] ^ (uint64_t)v_shuffle8x16(v49, v49, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v58 = *(uint64_u *)&local_158[27] ^ (uint64_t)v49;
        v59 = v_shuffle8x16(v54, v54, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v60 = *(uint64_u *)&local_158[51] ^ (uint64_t)v_shuffle8x16(v52, v52, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v61 = *(uint64_u *)&local_158[43] ^ (uint64_t)v52;
        v62 = *(uint64_u *)&local_158[67] ^ (uint64_t)v59;
        v63 = *(uint64_u *)&local_158[59] ^ (uint64_t)v54;
        v64 = ((v62 * v63) ^ mulhi_u64(v62, v63)) + ((mulhi_u64(v55, v56) ^ (v55 * v56)) + a2 * 0x9e3779b185ebca87 + (mulhi_u64(v57, v58) ^ (v57 * v58)) + (mulhi_u64(v60, v61) ^ (v60 * v61)));
        v65 = ((v64 >> 37) ^ v64) * 0x165667919e3779f9;
        v66 = (v65 >> 32) ^ v65;
    } else {
        *(uint64_u *)local_198 = 0xc2b2ae3d;
        *(uint64_u *)local_188 = 0xc2b2ae3d27d4eb4f;
        *(uint64_u *)&local_188[8] = 0x165667b19e3779f9;
        v67 = *(uint128_u *)local_188;
        *(uint64_u *)local_178 = 0x85ebca77c2b2ae63;
        *(uint64_u *)&local_178[8] = 0x85ebca77;
        v68 = *(uint128_u *)local_178;
        *(uint64_u *)local_168 = 0x27d4eb2f165667c5;
        *(uint64_u *)&local_168[8] = 0x9e3779b1;
        v69 = *(uint128_u *)local_168;
        *(uint64_u *)&local_198[8] = 0x9e3779b185ebca87;
        v70 = *(uint128_u *)local_198;
        if (v2 != 0) {
            v71 = a1;
            v72 = a3;
            do {
                v73 = v71 + 16;
                v74 = a3;
                v75 = (void *)&g_141b7a6a0;
                do {
                    v76 = *(uint128_u *)(v73 - 16);
                    v74 = v74 + 8;
                    v77 = *(uint128_u *)(v75 - 32) ^ v76;
                    v78 = *(uint128_u *)v73;
                    v70 = v_add64x2(v_mul64x2(v_shuffle32x4(v77, v77, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v77 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v76, v76, 2, 3, 0, 1), v70));
                    v79 = *(uint128_u *)(v75 - 16) ^ v78;
                    v80 = *(uint128_u *)(v73 + 16);
                    v67 = v_add64x2(v_mul64x2(v_shuffle32x4(v79, v79, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v79 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v78, v78, 2, 3, 0, 1), v67));
                    v81 = *(uint128_u *)v75 ^ v80;
                    v82 = *(uint128_u *)(v73 + 32);
                    v68 = v_add64x2(v_mul64x2(v_shuffle32x4(v81, v81, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v81 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v80, v80, 2, 3, 0, 1), v68));
                    v83 = *(uint128_u *)(v75 + 16) ^ v82;
                    v69 = v_add64x2(v_mul64x2(v_shuffle32x4(v83, v83, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v83 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v82, v82, 2, 3, 0, 1), v69));
                    v73 = v73 + 64;
                    v75 = v75 + 8;
                } while (v74 < 128);
                v84 = v_lshr64x2(v69, 47) ^ v69 ^ u128(0x7e404bbbcafbd7af, 0x280416958f3acb45);
                v85 = v_lshr64x2(v70, 47) ^ v70 ^ u128(0xeb6313faffa081c5, 0xc3ebd33483acc5ea);
                v72 = v72 + 1;
                v70 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v85, v85, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v85 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v86 = v_lshr64x2(v67, 47) ^ v67 ^ u128(0x9e68d429265516d3, 0x49daf0b751dd0d17);
                v67 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v86, v86, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v86 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v87 = v_lshr64x2(v68, 47) ^ v68 ^ u128(0xce31d07ad1b8f88f, 0xfca1477d58be162b);
                v68 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v87, v87, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v87 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v69 = v_add64x2(v_mul64x2(v84 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), v_shl64x2(v_mul64x2(v_shuffle32x4(v84, v84, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32));
                v71 = v71 + 1024;
            } while (v72 < v2);
        }
        v88 = v1 & 0xfffffffffffffc00;
        v89 = (a2 - v88 - 1) >> 6;
        if (v89 != 0) {
            v90 = a1 + 16 + v88;
            v91 = (void *)&g_141b7a6a0;
            do {
                v92 = *(uint128_u *)(v90 - 16);
                a3 = a3 + 1;
                v93 = *(uint128_u *)(v91 - 32) ^ v92;
                v94 = *(uint128_u *)v90;
                v70 = v_add64x2(v_add64x2(v70, v_shuffle32x4(v92, v92, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v93, v93, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v93 & u128(0xffffffff, 0xffffffff)));
                v95 = *(uint128_u *)(v91 - 16) ^ v94;
                v67 = v_add64x2(v_add64x2(v67, v_shuffle32x4(v94, v94, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v95, v95, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v95 & u128(0xffffffff, 0xffffffff)));
                v96 = *(uint128_u *)(v90 + 16);
                v97 = v96 ^ *(uint128_u *)v91;
                v98 = *(uint128_u *)(v90 + 32);
                v68 = v_add64x2(v_add64x2(v68, v_shuffle32x4(v96, v96, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v97, v97, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v97 & u128(0xffffffff, 0xffffffff)));
                v99 = *(uint128_u *)(v91 + 16) ^ v98;
                v69 = v_add64x2(v_mul64x2(v_shuffle32x4(v99, v99, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v99 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v98, v98, 2, 3, 0, 1), v69));
                v90 = v90 + 64;
                v91 = v91 + 8;
            } while (a3 < v89);
        }
        v100 = a2 + (uint64_t)a1;
        v101 = *(uint128_u *)(v100 - 64);
        v102 = v101 ^ u128(0xc5c3ebd33483acc5, 0xea647378d9c97e9f);
        v103 = *(uint128_u *)(v100 - 48);
        v104 = v_add64x2(v_mul64x2(v_shuffle32x4(v102, v102, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v102 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v101, v101, 2, 3, 0, 1), v70));
        v105 = v103 ^ u128(0xd349daf0b751dd0d, 0x17eb6313faffa081);
        v106 = *(uint128_u *)(v100 - 32);
        v107 = *(uint128_u *)(v100 - 16);
        v108 = v_add64x2(v_mul64x2(v_shuffle32x4(v105, v105, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v105 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v103, v103, 2, 3, 0, 1), v67));
        v109 = v106 ^ u128(0x8ffca1477d58be16, 0x2b9e68d429265516);
        v110 = v_add64x2(v_add64x2(v_shuffle32x4(v106, v106, 2, 3, 0, 1), v68), v_mul64x2(v_shuffle32x4(v109, v109, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v109 & u128(0xffffffff, 0xffffffff)));
        v111 = v107 ^ u128(0xaf280416958f3acb, 0x45ce31d07ad1b8f8);
        v112 = v_add64x2(v_add64x2(v_shuffle32x4(v107, v107, 2, 3, 0, 1), v69), v_mul64x2(v_shuffle32x4(v111, v111, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v111 & u128(0xffffffff, 0xffffffff)));
        v113 = (uint64_t)v_shuffle8x16(v104, v104, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ 0xa44072db979083e9;
        v114 = (uint64_t)v104 ^ 0x6dd4de1cad21f72c;
        v115 = (uint64_t)v_shuffle8x16(v108, v108, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ 0xd05a8278e5c0cc4e;
        v116 = (uint64_t)v108 ^ 0xe679cb1f67b3b7a4;
        v117 = (uint64_t)v110 ^ 0x4608b82172ffcc7d;
        v118 = (uint64_t)v_shuffle8x16(v110, v110, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ 0x9035e08e2443f774;
        v119 = (uint64_t)v112 ^ 0x52283c4c263a81e6;
        v59 = v_shuffle8x16(v112, v112, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v120 = (uint64_t)v59 ^ 0x65d088cb00c391bb;
        v121 = ((v120 * v119) ^ mulhi_u64(v120, v119)) + (((v113 * v114) ^ mulhi_u64(v113, v114)) + a2 * 0x9e3779b185ebca87 + ((v115 * v116) ^ mulhi_u64(v115, v116)) + ((v118 * v117) ^ mulhi_u64(v118, v117)));
        v122 = ((v121 >> 37) ^ v121) * 0x165667919e3779f9;
        v66 = (v122 >> 32) ^ v122;
    }
    return __regs(/*rax*/ v66, /*xmm0*/ v59);
}
