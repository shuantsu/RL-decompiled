/* sub_1411881f0 @ 0x1411881f0
 * 444 bytes, 5 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141195920
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i32@rax sub_1411881f0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411881f0 sub_1411881f0 (444 bytes)
// likely: the result (heuristic)
uint32_t sub_1411881f0(void *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint64_t v6;

    if ((*(uint8_t *)&g_142519e70 & 8) != 0) {
        return sub_141195920(a1);
    }
    v1 = a1 + 8;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 8;
    do {
        v7 = *(uint32_u *)(v1 - 8);
        v8 = *(uint32_u *)(v1 - 4);
        v9 = v2 > v7 ? v2 : v7;
        v10 = *(uint32_u *)v1;
        v11 = *(uint32_u *)(v1 + 4);
        v12 = v3 > v8 ? v3 : v8;
        v13 = v4 > v10 ? v4 : v10;
        v14 = v5 > v11 ? v5 : v11;
        v15 = *(uint32_u *)(v1 + 8);
        v16 = v9 > v15 ? v9 : v15;
        v17 = *(uint32_u *)(v1 + 12);
        v18 = v12 > v17 ? v12 : v17;
        v19 = *(uint32_u *)(v1 + 16);
        v20 = v13 > v19 ? v13 : v19;
        v21 = *(uint32_u *)(v1 + 20);
        v22 = v14 > v21 ? v14 : v21;
        v23 = *(uint32_u *)(v1 + 24);
        v24 = v16 > v23 ? v16 : v23;
        v25 = *(uint32_u *)(v1 + 28);
        v26 = v18 > v25 ? v18 : v25;
        v27 = *(uint32_u *)(v1 + 32);
        v28 = v20 > v27 ? v20 : v27;
        v29 = *(uint32_u *)(v1 + 36);
        v30 = v22 > v29 ? v22 : v29;
        v31 = *(uint32_u *)(v1 + 40);
        v32 = v24 > v31 ? v24 : v31;
        v33 = *(uint32_u *)(v1 + 44);
        v34 = v26 > v33 ? v26 : v33;
        v35 = *(uint32_u *)(v1 + 48);
        v36 = v28 > v35 ? v28 : v35;
        v37 = *(uint32_u *)(v1 + 52);
        v38 = v30 > v37 ? v30 : v37;
        v39 = *(uint32_u *)(v1 + 56);
        v40 = v32 > v39 ? v32 : v39;
        v41 = *(uint32_u *)(v1 + 60);
        v42 = v34 > v41 ? v34 : v41;
        v43 = *(uint32_u *)(v1 + 64);
        v44 = v36 > v43 ? v36 : v43;
        v45 = *(uint32_u *)(v1 + 68);
        v46 = v38 > v45 ? v38 : v45;
        v47 = *(uint32_u *)(v1 + 72);
        v48 = v40 > v47 ? v40 : v47;
        v49 = *(uint32_u *)(v1 + 76);
        v50 = v42 > v49 ? v42 : v49;
        v51 = *(uint32_u *)(v1 + 80);
        v52 = v44 > v51 ? v44 : v51;
        v53 = *(uint32_u *)(v1 + 84);
        v54 = v46 > v53 ? v46 : v53;
        v55 = *(uint32_u *)(v1 + 88);
        v56 = v48 > v55 ? v48 : v55;
        v57 = *(uint32_u *)(v1 + 92);
        v58 = v50 > v57 ? v50 : v57;
        v59 = *(uint32_u *)(v1 + 96);
        v60 = v52 > v59 ? v52 : v59;
        v61 = *(uint32_u *)(v1 + 100);
        v62 = *(uint32_u *)(v1 + 108);
        v63 = *(uint32_u *)(v1 + 112);
        v64 = v54 > v61 ? v54 : v61;
        v65 = *(uint32_u *)(v1 + 104);
        v66 = v56 > v65 ? v56 : v65;
        v67 = *(uint32_u *)(v1 + 116);
        v68 = v58 > v62 ? v58 : v62;
        v69 = v60 > v63 ? v60 : v63;
        v70 = v64 > v67 ? v64 : v67;
        v1 = v1 + 128;
        v2 = v66;
        v3 = v68;
        v4 = v69;
        v5 = v70;
        v6 = v6 - 1;
    } while (v6 != 0);
    v71 = v69 > v70 ? v69 : v70;
    v72 = v66 > v68 ? v66 : v68;
    return v72 > v71 ? v72 : v71;
}
