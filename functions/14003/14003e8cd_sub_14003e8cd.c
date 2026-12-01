/* sub_14003e8cd @ 0x14003e8cd
 * 2302 bytes, 3 blocks, 640 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14003e8cd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14003e8cd_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e8cd_0) == 16, "");

// 0x14003e8cd sub_14003e8cd (2302 bytes)
// likely: that there is no result (heuristic)
void sub_14003e8cd(struct s_14003e8cd_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v2, v3, v4, v5;
    uint32_t v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83;

    v1 = a2 + (a3 << 6);
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_32;
    v5 = a1->f0xc_32;
    if (a2 != v1) {
        do {
            v6 = a2 + 4;
            v7 = rol32((uint32_t)(v2 + *(uint32_u *)a2 + 0xffffffffd76aa478) + ((((uint32_t)v5 ^ (uint32_t)v4) & (uint32_t)v3) ^ (uint32_t)v5), 7) + (uint32_t)v3;
            v8 = a2 + 8;
            v9 = rol32((uint32_t)(v5 + *(uint32_u *)v6 + 0xffffffffe8c7b756) + ((((uint32_t)v4 ^ (uint32_t)v3) & v7) ^ (uint32_t)v4), 12) + v7;
            v10 = a2 + 12;
            v11 = rol32((uint32_t)(v4 + *(uint32_u *)v8 + 0x242070db) + ((((uint32_t)v3 ^ v7) & v9) ^ (uint32_t)v3), 17) + v9;
            v12 = a2 + 16;
            v13 = rol32((uint32_t)(v3 + *(uint32_u *)v10 + 0xffffffffc1bdceee) + (((v7 ^ v9) & v11) ^ v7), 22) + v11;
            v14 = a2 + 20;
            v15 = rol32((uint32_t)(v7 + (uint64_t)*(uint32_u *)v12 + 0xfffffffff57c0faf) + (((v9 ^ v11) & v13) ^ v9), 7) + v13;
            v16 = a2 + 24;
            v17 = rol32((uint32_t)(v9 + (uint64_t)*(uint32_u *)v14 + 0x4787c62a) + (((v11 ^ v13) & v15) ^ v11), 12) + v15;
            v18 = a2 + 28;
            v19 = rol32((uint32_t)(v11 + (uint64_t)*(uint32_u *)v16 + 0xffffffffa8304613) + (((v13 ^ v15) & v17) ^ v13), 17) + v17;
            v20 = a2 + 32;
            v21 = rol32((uint32_t)(v13 + (uint64_t)*(uint32_u *)v18 + 0xfffffffffd469501) + (((v15 ^ v17) & v19) ^ v15), 22) + v19;
            v22 = a2 + 36;
            v23 = rol32((uint32_t)(v15 + (uint64_t)*(uint32_u *)v20 + 0x698098d8) + (((v17 ^ v19) & v21) ^ v17), 7) + v21;
            v24 = a2 + 40;
            v25 = rol32((uint32_t)(v17 + (uint64_t)*(uint32_u *)v22 + 0xffffffff8b44f7af) + (((v19 ^ v21) & v23) ^ v19), 12) + v23;
            v26 = a2 + 44;
            v27 = rol32((uint32_t)(v19 + (uint64_t)*(uint32_u *)v24 - 0xa44f) + (((v21 ^ v23) & v25) ^ v21), 17) + v25;
            v28 = a2 + 48;
            v29 = rol32((uint32_t)(v21 + (uint64_t)*(uint32_u *)v26 + 0xffffffff895cd7be) + (((v23 ^ v25) & v27) ^ v23), 22) + v27;
            v30 = a2 + 52;
            v31 = rol32((uint32_t)(v23 + (uint64_t)*(uint32_u *)v28 + 0x6b901122) + (((v25 ^ v27) & v29) ^ v25), 7) + v29;
            v32 = a2 + 56;
            v33 = rol32((uint32_t)(v25 + (uint64_t)*(uint32_u *)v30 + 0xfffffffffd987193) + (((v27 ^ v29) & v31) ^ v27), 12) + v31;
            v34 = a2 + 60;
            v35 = rol32((uint32_t)(v27 + (uint64_t)*(uint32_u *)v32 + 0xffffffffa679438e) + (((v29 ^ v31) & v33) ^ v29), 17) + v33;
            v36 = rol32((uint32_t)(v29 + (uint64_t)*(uint32_u *)v34 + 0x49b40821) + (((v31 ^ v33) & v35) ^ v31), 22) + v35;
            v37 = rol32((uint32_t)(v31 + (uint64_t)*(uint32_u *)v6 + 0xfffffffff61e2562) + ((v33 & v36) | (~v33 & v35)), 5) + v36;
            v38 = rol32((uint32_t)(v33 + (uint64_t)*(uint32_u *)v16 + 0xffffffffc040b340) + ((v35 & v37) | (~v35 & v36)), 9) + v37;
            v39 = rol32((uint32_t)(v35 + (uint64_t)*(uint32_u *)v26 + 0x265e5a51) + ((v36 & v38) | (~v36 & v37)), 14) + v38;
            v40 = rol32((uint32_t)(v36 + (uint64_t)*(uint32_u *)a2 + 0xffffffffe9b6c7aa) + ((v37 & v39) | (~v37 & v38)), 20) + v39;
            v41 = rol32((uint32_t)(v37 + (uint64_t)*(uint32_u *)v14 + 0xffffffffd62f105d) + ((v38 & v40) | (~v38 & v39)), 5) + v40;
            v42 = rol32((uint32_t)(v38 + (uint64_t)*(uint32_u *)v24 + 0x2441453) + ((v39 & v41) | (~v39 & v40)), 9) + v41;
            v43 = rol32((uint32_t)(v39 + (uint64_t)*(uint32_u *)v34 + 0xffffffffd8a1e681) + ((v40 & v42) | (~v40 & v41)), 14) + v42;
            v44 = rol32((uint32_t)(v40 + (uint64_t)*(uint32_u *)v12 + 0xffffffffe7d3fbc8) + ((v41 & v43) | (~v41 & v42)), 20) + v43;
            v45 = rol32((uint32_t)(v41 + (uint64_t)*(uint32_u *)v22 + 0x21e1cde6) + ((v42 & v44) | (~v42 & v43)), 5) + v44;
            v46 = rol32((uint32_t)(v42 + (uint64_t)*(uint32_u *)v32 + 0xffffffffc33707d6) + ((v43 & v45) | (~v43 & v44)), 9) + v45;
            v47 = rol32((uint32_t)(v43 + (uint64_t)*(uint32_u *)v10 + 0xfffffffff4d50d87) + ((v44 & v46) | (~v44 & v45)), 14) + v46;
            v48 = rol32((uint32_t)(v44 + (uint64_t)*(uint32_u *)v20 + 0x455a14ed) + ((v45 & v47) | (~v45 & v46)), 20) + v47;
            v49 = rol32((uint32_t)(v45 + (uint64_t)*(uint32_u *)v30 + 0xffffffffa9e3e905) + ((v46 & v48) | (~v46 & v47)), 5) + v48;
            v50 = rol32((uint32_t)(v46 + (uint64_t)*(uint32_u *)v8 + 0xfffffffffcefa3f8) + ((v47 & v49) | (~v47 & v48)), 9) + v49;
            v51 = rol32((uint32_t)(v47 + (uint64_t)*(uint32_u *)v18 + 0x676f02d9) + ((v48 & v50) | (~v48 & v49)), 14) + v50;
            v52 = rol32((uint32_t)(v48 + (uint64_t)*(uint32_u *)v28 + 0xffffffff8d2a4c8a) + ((v49 & v51) | (~v49 & v50)), 20) + v51;
            v53 = rol32((uint32_t)(v49 + (uint64_t)*(uint32_u *)v14 + 0xfffffffffffa3942) + (v51 ^ v50 ^ v52), 4) + v52;
            v54 = rol32((uint32_t)(v50 + (uint64_t)*(uint32_u *)v20 + 0xffffffff8771f681) + (v52 ^ v51 ^ v53), 11) + v53;
            v55 = rol32((uint32_t)(v51 + (uint64_t)*(uint32_u *)v26 + 0x6d9d6122) + (v53 ^ v52 ^ v54), 16) + v54;
            v56 = rol32((uint32_t)(v52 + (uint64_t)*(uint32_u *)v32 + 0xfffffffffde5380c) + (v54 ^ v53 ^ v55), 23) + v55;
            v57 = rol32((uint32_t)(v53 + (uint64_t)*(uint32_u *)v6 + 0xffffffffa4beea44) + (v55 ^ v54 ^ v56), 4) + v56;
            v58 = rol32((uint32_t)(v54 + (uint64_t)*(uint32_u *)v12 + 0x4bdecfa9) + (v56 ^ v55 ^ v57), 11) + v57;
            v59 = rol32((uint32_t)(v55 + (uint64_t)*(uint32_u *)v18 + 0xfffffffff6bb4b60) + (v57 ^ v56 ^ v58), 16) + v58;
            v60 = rol32((uint32_t)(v56 + (uint64_t)*(uint32_u *)v24 + 0xffffffffbebfbc70) + (v58 ^ v57 ^ v59), 23) + v59;
            v61 = rol32((uint32_t)(v57 + (uint64_t)*(uint32_u *)v30 + 0x289b7ec6) + (v59 ^ v58 ^ v60), 4) + v60;
            v62 = rol32((uint32_t)(v58 + (uint64_t)*(uint32_u *)a2 + 0xffffffffeaa127fa) + (v60 ^ v59 ^ v61), 11) + v61;
            v63 = rol32((uint32_t)(v59 + (uint64_t)*(uint32_u *)v10 + 0xffffffffd4ef3085) + (v61 ^ v60 ^ v62), 16) + v62;
            v64 = rol32((uint32_t)(v60 + (uint64_t)*(uint32_u *)v16 + 0x4881d05) + (v62 ^ v61 ^ v63), 23) + v63;
            v65 = rol32((uint32_t)(v61 + (uint64_t)*(uint32_u *)v22 + 0xffffffffd9d4d039) + (v63 ^ v62 ^ v64), 4) + v64;
            v66 = rol32((uint32_t)(v62 + (uint64_t)*(uint32_u *)v28 + 0xffffffffe6db99e5) + (v64 ^ v63 ^ v65), 11) + v65;
            v67 = rol32((uint32_t)(v63 + (uint64_t)*(uint32_u *)v34 + 0x1fa27cf8) + (v65 ^ v64 ^ v66), 16) + v66;
            v68 = rol32((uint32_t)(v64 + (uint64_t)*(uint32_u *)v8 + 0xffffffffc4ac5665) + (v66 ^ v65 ^ v67), 23) + v67;
            v69 = rol32((uint32_t)(v65 + (uint64_t)*(uint32_u *)a2 + 0xfffffffff4292244) + ((~v66 | v68) ^ v67), 6) + v68;
            v70 = rol32((uint32_t)(v66 + (uint64_t)*(uint32_u *)v18 + 0x432aff97) + ((~v67 | v69) ^ v68), 10) + v69;
            v71 = rol32((uint32_t)(v67 + (uint64_t)*(uint32_u *)v32 + 0xffffffffab9423a7) + ((~v68 | v70) ^ v69), 15) + v70;
            v72 = rol32((uint32_t)(v68 + (uint64_t)*(uint32_u *)v14 + 0xfffffffffc93a039) + ((~v69 | v71) ^ v70), 21) + v71;
            v73 = rol32((uint32_t)(v69 + (uint64_t)*(uint32_u *)v28 + 0x655b59c3) + ((~v70 | v72) ^ v71), 6) + v72;
            v74 = rol32((uint32_t)(v70 + (uint64_t)*(uint32_u *)v10 + 0xffffffff8f0ccc92) + ((~v71 | v73) ^ v72), 10) + v73;
            v75 = rol32((uint32_t)(v71 + (uint64_t)*(uint32_u *)v24 + 0xffffffffffeff47d) + ((~v72 | v74) ^ v73), 15) + v74;
            v76 = rol32((uint32_t)(v72 + (uint64_t)*(uint32_u *)v6 + 0xffffffff85845dd1) + ((~v73 | v75) ^ v74), 21) + v75;
            v77 = rol32((uint32_t)(v73 + (uint64_t)*(uint32_u *)v20 + 0x6fa87e4f) + ((~v74 | v76) ^ v75), 6) + v76;
            v78 = rol32((uint32_t)(v74 + (uint64_t)*(uint32_u *)v34 + 0xfffffffffe2ce6e0) + ((~v75 | v77) ^ v76), 10) + v77;
            v79 = rol32((uint32_t)(v75 + (uint64_t)*(uint32_u *)v16 + 0xffffffffa3014314) + ((~v76 | v78) ^ v77), 15) + v78;
            v80 = rol32((uint32_t)(v76 + (uint64_t)*(uint32_u *)v30 + 0x4e0811a1) + ((~v77 | v79) ^ v78), 21) + v79;
            v81 = rol32((uint32_t)(v77 + (uint64_t)*(uint32_u *)v12 + 0xfffffffff7537e82) + ((~v78 | v80) ^ v79), 6) + v80;
            v82 = rol32((uint32_t)(v78 + (uint64_t)*(uint32_u *)v26 + 0xffffffffbd3af235) + ((~v79 | v81) ^ v80), 10) + v81;
            v83 = rol32((uint32_t)(v79 + (uint64_t)*(uint32_u *)v8 + 0x2ad7d2bb) + ((~v80 | v82) ^ v81), 15) + v82;
            v2 = v81 + (uint32_t)v2;
            v3 = rol32((uint32_t)(v80 + (uint64_t)*(uint32_u *)v22 + 0xffffffffeb86d391) + ((~v81 | v83) ^ v82), 21) + v83 + (uint32_t)v3;
            v4 = v83 + (uint32_t)v4;
            v5 = v82 + (uint32_t)v5;
            a2 = a2 + 64;
        } while ((uint64_t)a2 < (uint64_t)v1);
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v3;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = v5;
    return;
}
