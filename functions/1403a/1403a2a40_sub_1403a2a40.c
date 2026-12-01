/* sub_1403a2a40 @ 0x1403a2a40
 * 2314 bytes, 3 blocks, 714 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a3327 __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1403a2a40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a2a40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a2a40_0) == 16, "");

struct s_1403a2a40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a2a40_32) == 16, "");

// 0x1403a2a40 sub_1403a2a40 (2314 bytes)
// likely: that there is no result (heuristic)
void sub_1403a2a40(struct s_1403a2a40_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v89;
    void *v5;
    uint64_t v6, v7;
    struct s_1403a2a40_32 *v88;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    local_88 = v1;
    local_80 = (uint64_t)a1;
    v5 = a2 + 2;
    v6 = (uint64_t)&local_78;
    v7 = 16;
    do {
        *(uint32_u *)v6 = ((((((uint32_t)*(uint8_t *)(v5 + 1) << 8) | *(uint8_t *)v5) << 8) | *(uint8_t *)(v5 - 1)) << 8) | *(uint8_t *)(v5 - 2);
        v5 = v5 + 4;
        v6 = v6 + 4;
        v7 = v7 - 1;
    } while (v7 != 0);
    v8 = ror32(((~v2 & v4) | (v3 & v2)) + 0xd76aa478 + local_78 + v1, 25) + v2;
    v9 = ror32(((~v8 & v3) | (v8 & v2)) + 0xe8c7b756 + local_74 + v4, 20) + v8;
    v10 = ror32(((~v9 & v2) | (v9 & v8)) + 0x242070db + local_70 + v3, 15) + v9;
    v11 = ror32(v2 + 0xc1bdceee + (((~v10 & v8) | (v10 & v9)) + local_6c), 10) + v10;
    v12 = ror32(local_68 + 0xf57c0faf + (((~v11 & v9) | (v11 & v10)) + v8), 25) + v11;
    v13 = ror32(local_64 + 0x4787c62a + (((~v12 & v10) | (v12 & v11)) + v9), 20) + v12;
    v14 = ror32(local_60 + 0xa8304613 + (((~v13 & v11) | (v13 & v12)) + v10), 15) + v13;
    v15 = local_5c;
    v16 = local_50;
    v17 = local_48;
    v18 = local_44;
    v19 = ror32(v15 + 0xfd469501 + (((~v14 & v12) | (v14 & v13)) + v11), 10) + v14;
    v20 = ror32(local_58 + 0x698098d8 + (((~v19 & v13) | (v19 & v14)) + v12), 25) + v19;
    v21 = ror32(local_54 + 0x8b44f7af + (((~v20 & v14) | (v20 & v19)) + v13), 20) + v20;
    v22 = ror32(v14 + (((~v21 & v19) | (v21 & v20)) - 0xa44f + v16), 15) + v21;
    v23 = ror32(((~v22 & v20) | (v22 & v21)) + 0x895cd7be + local_4c + v19, 10) + v22;
    v24 = ror32(v20 + 0x6b901122 + (((~v23 & v21) | (v23 & v22)) + v17), 25) + v23;
    v25 = local_40;
    v26 = local_3c;
    v27 = ror32(v21 + 0xfd987193 + (((~v24 & v22) | (v24 & v23)) + v18), 20) + v24;
    v28 = ~v27;
    v29 = ror32(v22 + 0xa679438e + (((v27 & v24) | (v23 & v28)) + v25), 15) + v27;
    v30 = ~v29;
    v31 = ror32(((v29 & v27) | (v24 & v30)) + 0x49b40821 + v26 + v23, 10) + v29;
    v32 = local_64;
    v33 = ror32(local_74 + 0xf61e2562 + (((v31 & v27) | (v29 & v28)) + v24), 27) + v31;
    v34 = ror32(local_60 + 0xc040b340 + (((v31 & v30) | (v33 & v29)) + v27), 23) + v33;
    v35 = ror32(v29 + (((~v31 & v33) | (v34 & v31)) + 0x265e5a51 + local_4c), 18) + v34;
    v36 = ror32(local_78 + 0xe9b6c7aa + (((~v33 & v34) | (v33 & v35)) + v31), 12) + v35;
    v37 = local_58;
    v38 = ror32(v32 + 0xd62f105d + (((~v34 & v35) | (v34 & v36)) + v33), 27) + v36;
    v39 = ror32(v34 + (((~v35 & v36) | (v38 & v35)) + 0x2441453 + v16), 23) + v38;
    v40 = ror32(v35 + 0xd8a1e681 + (((~v36 & v38) | (v39 & v36)) + v26), 18) + v39;
    v41 = ror32(local_68 + 0xe7d3fbc8 + (((~v38 & v39) | (v40 & v38)) + v36), 12) + v40;
    v42 = ror32(local_54 + 0x21e1cde6 + (((~v39 & v40) | (v41 & v39)) + v38), 27) + v41;
    v43 = ror32(v39 + 0xc33707d6 + (((~v40 & v41) | (v42 & v40)) + v25), 23) + v42;
    v44 = ror32(local_6c + 0xf4d50d87 + (((~v41 & v42) | (v43 & v41)) + v40), 18) + v43;
    v45 = ror32(v37 + 0x455a14ed + (((~v42 & v43) | (v44 & v42)) + v41), 12) + v44;
    v46 = ror32(v42 + 0xa9e3e905 + (((~v43 & v44) | (v45 & v43)) + v18), 27) + v45;
    v47 = ror32(local_70 + 0xfcefa3f8 + (((~v44 & v45) | (v46 & v44)) + v43), 23) + v46;
    v48 = ror32(v15 + 0x676f02d9 + (((~v45 & v46) | (v47 & v45)) + v44), 18) + v47;
    v49 = ror32(((~v46 & v47) | (v48 & v46)) + 0x8d2a4c8a + v17 + v45, 12) + v48;
    v50 = ror32(v32 + 0xfffa3942 + ((v49 ^ v48 ^ v47) + v46), 28) + v49;
    v51 = ror32(v37 + 0x8771f681 + ((v50 ^ v49 ^ v48) + v47), 21) + v50;
    v52 = ror32(v48 + ((v51 ^ v50 ^ v49) + 0x6d9d6122 + local_4c), 16) + v51;
    v53 = v52 ^ v51;
    v54 = ror32(v49 + ((v50 ^ v53) + 0xfde5380c + v25), 9) + v52;
    v55 = ror32(local_74 + 0xa4beea44 + ((v54 ^ v53) + v50), 28) + v54;
    v56 = v55 ^ v54;
    v57 = ror32(local_68 + 0x4bdecfa9 + ((v56 ^ v52) + v51), 21) + v55;
    v58 = ror32(v15 + 0xf6bb4b60 + ((v56 ^ v57) + v52), 16) + v57;
    v59 = v58 ^ v57;
    v60 = ror32(v54 + 0xbebfbc70 + ((v55 ^ v59) + v16), 9) + v58;
    v61 = ror32(v55 + 0x289b7ec6 + ((v60 ^ v59) + v18), 28) + v60;
    v62 = v61 ^ v60;
    v63 = ror32(local_78 + 0xeaa127fa + ((v62 ^ v58) + v57), 21) + v61;
    v64 = ror32(local_6c + 0xd4ef3085 + ((v62 ^ v63) + v58), 16) + v63;
    v65 = v64 ^ v63;
    v66 = ror32(local_60 + 0x4881d05 + ((v61 ^ v65) + v60), 9) + v64;
    v67 = ror32(local_54 + 0xd9d4d039 + ((v66 ^ v65) + v61), 28) + v66;
    v68 = v67 ^ v66;
    v69 = local_70;
    v70 = ror32(v63 + 0xe6db99e5 + ((v68 ^ v64) + v17), 21) + v67;
    v71 = ror32(v64 + ((v68 ^ v70) + 0x1fa27cf8 + v26), 16) + v70;
    v72 = ror32(v69 + 0xc4ac5665 + ((v67 ^ v71 ^ v70) + v66), 9) + v71;
    v73 = ror32(local_78 + 0xf4292244 + (((~v70 | v72) ^ v71) + v67), 26) + v72;
    v74 = ror32(v15 + 0x432aff97 + (((~v71 | v73) ^ v72) + v70), 22) + v73;
    v75 = ror32(v71 + 0xab9423a7 + (((~v72 | v74) ^ v73) + v25), 17) + v74;
    v76 = ror32(v32 + 0xfc93a039 + (((~v73 | v75) ^ v74) + v72), 11) + v75;
    v77 = ror32(v73 + 0x655b59c3 + (((~v74 | v76) ^ v75) + v17), 26) + v76;
    v78 = ror32(local_6c + 0x8f0ccc92 + (((~v75 | v77) ^ v76) + v74), 22) + v77;
    v79 = ror32(v75 + 0xffeff47d + (((~v76 | v78) ^ v77) + v16), 17) + v78;
    v80 = ror32(local_74 + 0x85845dd1 + (((~v77 | v79) ^ v78) + v76), 11) + v79;
    v81 = ror32(v37 + 0x6fa87e4f + (((~v78 | v80) ^ v79) + v77), 26) + v80;
    v82 = ror32(v78 + (((~v79 | v81) ^ v80) + 0xfe2ce6e0 + v26), 22) + v81;
    v83 = ror32(local_60 + 0xa3014314 + (((~v80 | v82) ^ v81) + v79), 17) + v82;
    v84 = ror32(v80 + (((~v81 | v83) ^ v82) + 0x4e0811a1 + v18), 11) + v83;
    v85 = ror32(local_68 + 0xf7537e82 + (((~v82 | v84) ^ v83) + v81), 26) + v84;
    v86 = ror32(v82 + 0xbd3af235 + (((~v83 | v85) ^ v84) + local_4c), 22) + v85;
    v87 = ror32(v69 + 0x2ad7d2bb + (((~v84 | v86) ^ v85) + v83), 17) + v86;
    v88 = (struct s_1403a2a40_32 *)local_80;
    v89 = local_88 + v85;
    v88->f0x8_32 = v88->f0x8_32 + v87;
    v88->f0x0_32 = v89;
    v88->f0x4_32 = v88->f0x4_32 + (ror32(local_54 + 0xeb86d391 + (((~v85 | v87) ^ v86) + v84), 11) + v87);
    v88->f0xc_32 = v88->f0xc_32 + v86;
    return;
}
