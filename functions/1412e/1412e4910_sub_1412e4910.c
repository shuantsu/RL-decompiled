/* sub_1412e4910 @ 0x1412e4910
 * 2033 bytes, 6 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e4926 __chkstk
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412e4910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e4660_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412e4910_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e4910_0) == 16, "");

// 0x1412e4910 sub_1412e4910 (2033 bytes)
// likely: that there is no result (heuristic)
void sub_1412e4910(struct s_1412e4910_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81;

    if (a3 != 0) {
        __chkstk();
        v1 = a1->f0x4_32;
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v3;
        v5 = v2;
        v6 = v1;
        v7 = a1->f0x0_32;
        do {
            v8 = *(uint8_t *)a2 | ((uint32_t)*(uint8_t *)(a2 + 1) << 8) | ((uint32_t)*(uint8_t *)(a2 + 2) << 16) | ((uint32_t)*(uint8_t *)(a2 + 3) << 24);
            v9 = *(uint8_t *)(a2 + 4) | ((uint32_t)*(uint8_t *)(a2 + 5) << 8) | ((uint32_t)*(uint8_t *)(a2 + 6) << 16) | ((uint32_t)*(uint8_t *)(a2 + 7) << 24);
            v10 = rol32((((v4 ^ v5) & v6) ^ v4) + v8 + v7, 3);
            v11 = *(uint8_t *)(a2 + 8) | ((uint32_t)*(uint8_t *)(a2 + 9) << 8) | ((uint32_t)*(uint8_t *)(a2 + 10) << 16) | ((uint32_t)*(uint8_t *)(a2 + 11) << 24);
            v12 = rol32((((v5 ^ v6) & v10) ^ v5) + v9 + v4, 7);
            v13 = *(uint8_t *)(a2 + 12) | ((uint32_t)*(uint8_t *)(a2 + 13) << 8) | ((uint32_t)*(uint8_t *)(a2 + 14) << 16) | ((uint32_t)*(uint8_t *)(a2 + 15) << 24);
            v14 = rol32((((v6 ^ v10) & v12) ^ v6) + v11 + v5, 11);
            v15 = *(uint8_t *)(a2 + 16) | ((uint32_t)*(uint8_t *)(a2 + 17) << 8) | ((uint32_t)*(uint8_t *)(a2 + 18) << 16) | ((uint32_t)*(uint8_t *)(a2 + 19) << 24);
            v16 = ror32((((v12 ^ v10) & v14) ^ v10) + v13 + v6, 13);
            v17 = *(uint8_t *)(a2 + 20) | ((uint32_t)*(uint8_t *)(a2 + 21) << 8) | ((uint32_t)*(uint8_t *)(a2 + 22) << 16) | ((uint32_t)*(uint8_t *)(a2 + 23) << 24);
            v18 = rol32((((v12 ^ v14) & v16) ^ v12) + v15 + v10, 3);
            v19 = *(uint8_t *)(a2 + 24) | ((uint32_t)*(uint8_t *)(a2 + 25) << 8) | ((uint32_t)*(uint8_t *)(a2 + 26) << 16) | ((uint32_t)*(uint8_t *)(a2 + 27) << 24);
            v20 = rol32((((v14 ^ v16) & v18) ^ v14) + v17 + v12, 7);
            v21 = *(uint8_t *)(a2 + 28) | ((uint32_t)*(uint8_t *)(a2 + 29) << 8) | ((uint32_t)*(uint8_t *)(a2 + 30) << 16) | ((uint32_t)*(uint8_t *)(a2 + 31) << 24);
            v22 = rol32((((v16 ^ v18) & v20) ^ v16) + v19 + v14, 11);
            v23 = ror32((((v20 ^ v18) & v22) ^ v18) + v21 + v16, 13);
            v24 = *(uint8_t *)(a2 + 32) | ((uint32_t)*(uint8_t *)(a2 + 33) << 8) | ((uint32_t)*(uint8_t *)(a2 + 34) << 16) | ((uint32_t)*(uint8_t *)(a2 + 35) << 24);
            v25 = *(uint8_t *)(a2 + 36) | ((uint32_t)*(uint8_t *)(a2 + 37) << 8) | ((uint32_t)*(uint8_t *)(a2 + 38) << 16) | ((uint32_t)*(uint8_t *)(a2 + 39) << 24);
            v26 = rol32((((v20 ^ v22) & v23) ^ v20) + v24 + v18, 3);
            v27 = *(uint8_t *)(a2 + 40) | ((uint32_t)*(uint8_t *)(a2 + 41) << 8) | ((uint32_t)*(uint8_t *)(a2 + 42) << 16) | ((uint32_t)*(uint8_t *)(a2 + 43) << 24);
            v28 = rol32((((v22 ^ v23) & v26) ^ v22) + v25 + v20, 7);
            v29 = *(uint8_t *)(a2 + 44) | ((uint32_t)*(uint8_t *)(a2 + 45) << 8) | ((uint32_t)*(uint8_t *)(a2 + 46) << 16) | ((uint32_t)*(uint8_t *)(a2 + 47) << 24);
            v30 = rol32((((v23 ^ v26) & v28) ^ v23) + v27 + v22, 11);
            v31 = *(uint8_t *)(a2 + 48) | ((uint32_t)*(uint8_t *)(a2 + 49) << 8) | ((uint32_t)*(uint8_t *)(a2 + 50) << 16) | ((uint32_t)*(uint8_t *)(a2 + 51) << 24);
            v32 = ror32((((v28 ^ v26) & v30) ^ v26) + v29 + v23, 13);
            v33 = *(uint8_t *)(a2 + 52) | ((uint32_t)*(uint8_t *)(a2 + 53) << 8) | ((uint32_t)*(uint8_t *)(a2 + 54) << 16) | ((uint32_t)*(uint8_t *)(a2 + 55) << 24);
            v34 = rol32((((v28 ^ v30) & v32) ^ v28) + v31 + v26, 3);
            v35 = rol32((((v30 ^ v32) & v34) ^ v30) + v33 + v28, 7);
            v36 = *(uint8_t *)(a2 + 56) | ((uint32_t)*(uint8_t *)(a2 + 57) << 8) | ((uint32_t)*(uint8_t *)(a2 + 58) << 16) | ((uint32_t)*(uint8_t *)(a2 + 59) << 24);
            v37 = rol32((((v32 ^ v34) & v35) ^ v32) + v36 + v30, 11);
            v38 = *(uint8_t *)(a2 + 60) | ((uint32_t)*(uint8_t *)(a2 + 61) << 8) | ((uint32_t)*(uint8_t *)(a2 + 62) << 16) | ((uint32_t)*(uint8_t *)(a2 + 63) << 24);
            v39 = ror32((((v35 ^ v34) & v37) ^ v34) + v38 + v32, 13);
            v40 = rol32(v34 + 0x5a827999 + ((((v37 | v39) & v35) | (v37 & v39)) + v8), 3);
            v41 = v39 & v40;
            v42 = v39 | v40;
            v43 = rol32(v35 + (((v42 & v37) | v41) + 0x5a827999 + v15), 5);
            v44 = rol32(v37 + (((v42 & v43) | v41) + 0x5a827999 + v24), 9);
            v45 = rol32(v39 + ((((v44 | v40) & v43) | (v44 & v40)) + 0x5a827999 + v31), 13);
            v46 = rol32(v40 + ((((v44 | v45) & v43) | (v44 & v45)) + 0x5a827999 + v9), 3);
            v47 = v45 & v46;
            v48 = v45 | v46;
            v49 = rol32(v43 + (((v48 & v44) | v47) + 0x5a827999 + v17), 5);
            v50 = rol32(v44 + (((v48 & v49) | v47) + 0x5a827999 + v25), 9);
            v51 = rol32(v45 + ((((v50 | v46) & v49) | (v50 & v46)) + 0x5a827999 + v33), 13);
            v52 = rol32(v46 + ((((v50 | v51) & v49) | (v50 & v51)) + 0x5a827999 + v11), 3);
            v53 = v51 & v52;
            v54 = v51 | v52;
            v55 = rol32(v49 + (((v54 & v50) | v53) + 0x5a827999 + v19), 5);
            v56 = rol32(v50 + (((v54 & v55) | v53) + 0x5a827999 + v27), 9);
            v57 = rol32(v51 + 0x5a827999 + ((((v56 | v52) & v55) | (v56 & v52)) + v36), 13);
            v58 = rol32(v52 + 0x5a827999 + ((((v56 | v57) & v55) | (v56 & v57)) + v13), 3);
            v59 = v57 | v58;
            v60 = v57 & v58;
            v61 = rol32(v55 + 0x5a827999 + (((v59 & v56) | v60) + v21), 5);
            v62 = rol32(v56 + 0x5a827999 + (((v59 & v61) | v60) + v29), 9);
            v63 = rol32((((v62 | v58) & v61) | (v62 & v58)) + 0x5a827999 + v38 + v57, 13);
            v64 = rol32((v61 ^ v62 ^ v63) + 0x6ed9eba1 + v8 + v58, 3);
            v65 = rol32(v61 + ((v62 ^ v63 ^ v64) + 0x6ed9eba1 + v24), 9);
            v66 = rol32(v62 + ((v65 ^ v63 ^ v64) + 0x6ed9eba1 + v15), 11);
            v67 = v65 ^ v66;
            v68 = rol32(v63 + ((v67 ^ v64) + 0x6ed9eba1 + v31), 15);
            v69 = rol32(v64 + ((v67 ^ v68) + 0x6ed9eba1 + v11), 3);
            v70 = rol32(v65 + ((v66 ^ v68 ^ v69) + 0x6ed9eba1 + v27), 9);
            v71 = rol32(v66 + ((v70 ^ v68 ^ v69) + 0x6ed9eba1 + v19), 11);
            v72 = v70 ^ v71;
            v73 = rol32(v68 + ((v72 ^ v69) + 0x6ed9eba1 + v36), 15);
            v74 = rol32(v69 + ((v72 ^ v73) + 0x6ed9eba1 + v9), 3);
            v75 = rol32(v70 + 0x6ed9eba1 + ((v71 ^ v73 ^ v74) + v25), 9);
            v76 = rol32(v71 + 0x6ed9eba1 + ((v75 ^ v73 ^ v74) + v17), 11);
            v77 = v75 ^ v76;
            v78 = rol32(v73 + ((v77 ^ v74) + 0x6ed9eba1 + v33), 15);
            v79 = rol32(v74 + 0x6ed9eba1 + ((v77 ^ v78) + v13), 3);
            v80 = rol32(v75 + 0x6ed9eba1 + ((v76 ^ v78 ^ v79) + v29), 9);
            v81 = rol32(v76 + 0x6ed9eba1 + ((v80 ^ v78 ^ v79) + v21), 11);
            a1->f0x0_32 = a1->f0x0_32 + v79;
            v7 = a1->f0x0_32;
            v1 = v1 + rol32(v78 + 0x6ed9eba1 + ((v80 ^ v81 ^ v79) + v38), 15);
            v2 = v2 + v81;
            a1->f0x4_32 = v1;
            a1->f0x8_32 = v2;
            v3 = v3 + v80;
            a1->f0xc_32 = v3;
            a2 = a2 + 64;
            a3 = a3 - 1;
            v4 = v3;
            v5 = v2;
            v6 = v1;
        } while (a3 != 0);
    }
    return;
}
