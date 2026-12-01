/* sub_1402ded40 @ 0x1402ded40
 * 4712 bytes, 4 blocks, 1053 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a653e0 g_141a653e0 read|addr|indexed 4
 *   0x141a657e0 g_141a657e0 read|addr|indexed 4
 *   0x141a65be0 g_141a65be0 read|addr|indexed 4
 *   0x141a65fe0 g_141a65fe0 read|addr|indexed 4
 *   0x141a663e0 g_141a663e0 read|addr|indexed 1,4
 * interface:
 *   signature: i32@rax sub_1402ded40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e0210_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1402ded40 sub_1402ded40 (4712 bytes)
// likely: the result (heuristic)
int32_t sub_1402ded40(void *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v42, v45, v46,
        v47, v48, v53, v54, v55, v56;
    uint32_t v37, v38, v39, v40, v41, v43, v44, v49, v50, v51, v52, v58, v59, v60, v61;
    void *v57;

    v1 = ((((((uint64_t)*(uint8_t *)(a3 + 8) << 8) ^ *(uint8_t *)(a3 + 9)) << 8) ^ *(uint8_t *)(a3 + 10)) << 8) ^ *(uint32_u *)(a1 + 8) ^ *(uint8_t *)(a3 + 11);
    v2 = ((((((uint64_t)*(uint8_t *)(a3 + 4) << 8) ^ *(uint8_t *)(a3 + 5)) << 8) ^ *(uint8_t *)(a3 + 6)) << 8) ^ *(uint32_u *)(a1 + 4) ^ *(uint8_t *)(a3 + 7);
    v3 = ((((((uint64_t)*(uint8_t *)(a3 + 12) << 8) ^ *(uint8_t *)(a3 + 13)) << 8) ^ *(uint8_t *)(a3 + 14)) << 8) ^ *(uint32_u *)(a1 + 12) ^ *(uint8_t *)(a3 + 15);
    v4 = ((((((uint64_t)*(uint8_t *)a3 << 8) ^ *(uint8_t *)(a3 + 1)) << 8) ^ *(uint8_t *)(a3 + 2)) << 8) ^ *(uint8_t *)(a3 + 3) ^ *(uint32_u *)a1;
    v5 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v4 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v3 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v2 << 2)) ^ *(uint32_u *)(a1 + 24);
    v6 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v3 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v2 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v4 << 2)) ^ *(uint32_u *)(a1 + 20);
    v7 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v4 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v2 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v3 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(a1 + 28);
    v8 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v2 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v4 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v3 << 2)) ^ *(uint32_u *)(a1 + 16);
    v9 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v5 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(a1 + 40);
    v10 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v6 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(a1 + 36);
    v11 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v7 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(a1 + 44);
    v12 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(a1 + 32);
    v13 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v9 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(a1 + 56);
    v14 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v9 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v10 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(a1 + 52);
    v15 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v11 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v9 << 2)) ^ *(uint32_u *)(a1 + 60);
    v16 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v9 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v12 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(a1 + 48);
    v17 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v15 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v13 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v14 << 2)) ^ *(uint32_u *)(a1 + 72);
    v18 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v15 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v14 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v16 << 2)) ^ *(uint32_u *)(a1 + 68);
    v19 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v15 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(a1 + 76);
    v20 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v16 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v15 << 2)) ^ *(uint32_u *)(a1 + 64);
    v21 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v20 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v19 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v17 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v18 << 2)) ^ *(uint32_u *)(a1 + 88);
    v22 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v17 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v19 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v18 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v20 << 2)) ^ *(uint32_u *)(a1 + 84);
    v23 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v20 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v18 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v19 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v17 << 2)) ^ *(uint32_u *)(a1 + 92);
    v24 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v18 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v17 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v20 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v19 << 2)) ^ *(uint32_u *)(a1 + 80);
    v25 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v24 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v23 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v21 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v22 << 2)) ^ *(uint32_u *)(a1 + 104);
    v26 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v23 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v21 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v22 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v24 << 2)) ^ *(uint32_u *)(a1 + 100);
    v27 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v24 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v22 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v23 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v21 << 2)) ^ *(uint32_u *)(a1 + 108);
    v28 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v22 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v21 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v24 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v23 << 2)) ^ *(uint32_u *)(a1 + 96);
    v29 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v27 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v28 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v25 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v26 << 2)) ^ *(uint32_u *)(a1 + 120);
    v30 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v27 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v25 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v26 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v28 << 2)) ^ *(uint32_u *)(a1 + 116);
    v31 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v26 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v28 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v27 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v25 << 2)) ^ *(uint32_u *)(a1 + 124);
    v32 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v26 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v25 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v28 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v27 << 2)) ^ *(uint32_u *)(a1 + 112);
    v33 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v32 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v31 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v29 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v30 << 2)) ^ *(uint32_u *)(a1 + 136);
    v34 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v29 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v31 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v30 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v32 << 2)) ^ *(uint32_u *)(a1 + 132);
    v35 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v30 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v32 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v31 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v29 << 2)) ^ *(uint32_u *)(a1 + 140);
    v36 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v30 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v29 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v32 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v31 << 2)) ^ *(uint32_u *)(a1 + 128);
    v37 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v33 >> 8) << 2)) ^ *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v34 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v36 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v35 << 2)) ^ *(uint32_u *)(a1 + 144);
    v38 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v33 >> 16) << 2)) ^ *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v35 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v34 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v36 << 2)) ^ *(uint32_u *)(a1 + 148);
    v39 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v36 >> 8) << 2)) ^ *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v35 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v33 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v34 << 2)) ^ *(uint32_u *)(a1 + 152);
    v40 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v36 >> 16) << 2)) ^ *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v34 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v35 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v33 << 2)) ^ *(uint32_u *)(a1 + 156);
    if (a2 < 11) {
        v41 = v39;
        v42 = v38;
        v43 = v40;
        v44 = v37;
    } else {
        v45 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v37 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v40 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v39 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v38 << 2)) ^ *(uint32_u *)(a1 + 168);
        v46 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v40 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v39 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v38 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v37 << 2)) ^ *(uint32_u *)(a1 + 164);
        v47 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v37 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v38 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v40 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v39 << 2)) ^ *(uint32_u *)(a1 + 172);
        v48 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v38 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v39 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v37 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v40 << 2)) ^ *(uint32_u *)(a1 + 160);
        v49 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v45 >> 8) << 2)) ^ *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v46 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v48 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v47 << 2)) ^ *(uint32_u *)(a1 + 176);
        v50 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v47 >> 8) << 2)) ^ *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v45 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v46 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v48 << 2)) ^ *(uint32_u *)(a1 + 180);
        v51 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v47 >> 16) << 2)) ^ *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v48 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v45 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v46 << 2)) ^ *(uint32_u *)(a1 + 184);
        v52 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v48 >> 16) << 2)) ^ *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v46 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v47 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v45 << 2)) ^ *(uint32_u *)(a1 + 188);
        if (a2 < 13) {
            v41 = v51;
            v42 = v50;
            v43 = v52;
            v44 = v49;
        } else {
            v53 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v49 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v52 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v51 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v50 << 2)) ^ *(uint32_u *)(a1 + 200);
            v54 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v52 >> 8) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v51 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v50 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v49 << 2)) ^ *(uint32_u *)(a1 + 196);
            v55 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v49 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v50 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v52 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v51 << 2)) ^ *(uint32_u *)(a1 + 204);
            v56 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v50 >> 16) << 2)) ^ (uint64_t)*(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v51 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + ((uint64_t)v49 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v52 << 2)) ^ *(uint32_u *)(a1 + 192);
            v41 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v55 >> 16) << 2)) ^ *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v56 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v53 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v54 << 2)) ^ *(uint32_u *)(a1 + 216);
            v42 = *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v53 >> 16) << 2)) ^ *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v55 >> 8) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v54 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v56 << 2)) ^ *(uint32_u *)(a1 + 212);
            v43 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v54 >> 8) << 2)) ^ *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v56 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v55 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v53 << 2)) ^ *(uint32_u *)(a1 + 220);
            v44 = *(uint32_u *)(g_141a65be0 + ((uint64_t)(uint8_t)(v53 >> 8) << 2)) ^ *(uint32_u *)(g_141a657e0 + ((uint64_t)(uint8_t)(v54 >> 16) << 2)) ^ *(uint32_u *)(g_141a653e0 + (v56 >> 24 << 2)) ^ *(uint32_u *)(g_141a65fe0 + ((uint64_t)(uint8_t)v55 << 2)) ^ *(uint32_u *)(a1 + 208);
        }
    }
    v57 = a1 + ((int64_t)(a2 << 2) << 2);
    v58 = (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v42 >> 16) << 2)) & 0xff0000) ^ (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v41 >> 8) << 2)) & 0xff00) ^ (*(uint32_u *)(g_141a663e0 + ((uint64_t)v44 >> 24 << 2)) & 0xff000000) ^ *(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v43 << 2)) ^ *(uint32_u *)v57;
    *(uint8_t *)(a4 + 3) = v58;
    *(uint8_t *)a4 = (uint8_t)(v58 >> 24);
    *(uint8_t *)(a4 + 1) = (uint8_t)(v58 >> 16);
    *(uint8_t *)(a4 + 2) = (uint8_t)(v58 >> 8);
    v59 = (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v41 >> 16) << 2)) & 0xff0000) ^ (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v43 >> 8) << 2)) & 0xff00) ^ (*(uint32_u *)(g_141a663e0 + (v42 >> 24 << 2)) & 0xff000000) ^ *(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v44 << 2)) ^ *(uint32_u *)(v57 + 4);
    *(uint8_t *)(a4 + 7) = v59;
    *(uint8_t *)(a4 + 4) = (uint8_t)(v59 >> 24);
    *(uint8_t *)(a4 + 5) = (uint8_t)(v59 >> 16);
    *(uint8_t *)(a4 + 6) = (uint8_t)(v59 >> 8);
    v60 = (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v43 >> 16) << 2)) & 0xff0000) ^ (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v44 >> 8) << 2)) & 0xff00) ^ (*(uint32_u *)(g_141a663e0 + ((uint64_t)v41 >> 24 << 2)) & 0xff000000) ^ *(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v42 << 2)) ^ *(uint32_u *)(v57 + 8);
    *(uint8_t *)(a4 + 11) = v60;
    *(uint8_t *)(a4 + 8) = (uint8_t)(v60 >> 24);
    *(uint8_t *)(a4 + 9) = (uint8_t)(v60 >> 16);
    *(uint8_t *)(a4 + 10) = (uint8_t)(v60 >> 8);
    v61 = (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v44 >> 16) << 2)) & 0xff0000) ^ (*(uint32_u *)(g_141a663e0 + ((uint64_t)(uint8_t)(v42 >> 8) << 2)) & 0xff00) ^ (*(uint32_u *)(g_141a663e0 + ((uint64_t)v43 >> 24 << 2)) & 0xff000000) ^ *(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v41 << 2)) ^ *(uint32_u *)(v57 + 12);
    *(uint8_t *)(a4 + 12) = (uint8_t)(v61 >> 24);
    *(uint8_t *)(a4 + 13) = (uint8_t)(v61 >> 16);
    *(uint8_t *)(a4 + 14) = (uint8_t)(v61 >> 8);
    *(uint8_t *)(a4 + 15) = v61;
    return v61 >> 8;
}
