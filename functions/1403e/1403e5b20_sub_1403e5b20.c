/* sub_1403e5b20 @ 0x1403e5b20
 * 1305 bytes, 12 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 17 loads from read-only memory folded
 * globals:
 *   0x141b7a6a0 g_141b7a6a0 addr
 * interface:
 *   signature: i64@rax sub_1403e5b20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e6b30_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1403e5b20 sub_1403e5b20 (1305 bytes)
// likely: the result (heuristic)
__regs_t sub_1403e5b20(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v8, v10, v24, v25, v27, v37, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60;
    uint128_t v3, v4, v5, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v29, v30, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v54;
    void *v7, *v9, *v11, *v26, *v28;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = a2 - 1;
    *(uint64_u *)local_b8 = 0xc2b2ae3d;
    v2 = v1 >> 10;
    *(uint64_u *)local_a8 = 0xc2b2ae3d27d4eb4f;
    *(uint64_u *)&local_a8[8] = 0x165667b19e3779f9;
    v3 = *(uint128_u *)local_a8;
    *(uint64_u *)local_98 = 0x85ebca77c2b2ae63;
    *(uint64_u *)&local_98[8] = 0x85ebca77;
    v4 = *(uint128_u *)local_98;
    *(uint64_u *)local_88 = 0x27d4eb2f165667c5;
    *(uint64_u *)&local_88[8] = 0x9e3779b1;
    v5 = *(uint128_u *)local_88;
    *(uint64_u *)&local_b8[8] = 0x9e3779b185ebca87;
    v6 = *(uint128_u *)local_b8;
    if (v2 != 0) {
        v7 = a1;
        v8 = 0;
        do {
            v9 = v7 + 16;
            v10 = 0;
            v11 = (void *)&g_141b7a6a0;
            do {
                v12 = *(uint128_u *)(v9 - 16);
                v10 = v10 + 8;
                v13 = *(uint128_u *)(v11 - 32) ^ v12;
                v14 = *(uint128_u *)v9;
                v6 = v_add64x2(v_add64x2(v6, v_shuffle32x4(v12, v12, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v13, v13, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v13 & u128(0xffffffff, 0xffffffff)));
                v15 = *(uint128_u *)(v11 - 16) ^ v14;
                v16 = *(uint128_u *)(v9 + 16);
                v3 = v_add64x2(v_add64x2(v3, v_shuffle32x4(v14, v14, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v15, v15, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v15 & u128(0xffffffff, 0xffffffff)));
                v17 = *(uint128_u *)v11 ^ v16;
                v18 = *(uint128_u *)(v9 + 32);
                v4 = v_add64x2(v_add64x2(v4, v_shuffle32x4(v16, v16, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v17, v17, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v17 & u128(0xffffffff, 0xffffffff)));
                v19 = *(uint128_u *)(v11 + 16) ^ v18;
                v5 = v_add64x2(v_mul64x2(v_shuffle32x4(v19, v19, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v19 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v18, v18, 2, 3, 0, 1), v5));
                v9 = v9 + 64;
                v11 = v11 + 8;
            } while (v10 < 128);
            v20 = v_lshr64x2(v5, 47) ^ v5 ^ u128(0x7e404bbbcafbd7af, 0x280416958f3acb45);
            v21 = v_lshr64x2(v6, 47) ^ v6 ^ u128(0xeb6313faffa081c5, 0xc3ebd33483acc5ea);
            v8 = v8 + 1;
            v6 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v21, v21, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v21 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
            v22 = v_lshr64x2(v3, 47) ^ v3 ^ u128(0x9e68d429265516d3, 0x49daf0b751dd0d17);
            v3 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v22, v22, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v22 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
            v23 = v_lshr64x2(v4, 47) ^ v4 ^ u128(0xce31d07ad1b8f88f, 0xfca1477d58be162b);
            v4 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v23, v23, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v23 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
            v5 = v_add64x2(v_mul64x2(v20 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), v_shl64x2(v_mul64x2(v_shuffle32x4(v20, v20, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32));
            v7 = v7 + 1024;
        } while (v8 < v2);
    }
    v24 = v1 & 0xfffffffffffffc00;
    v25 = (a2 - v24 - 1) >> 6;
    if (v25 != 0) {
        v26 = a1 + 16 + v24;
        v27 = 0;
        v28 = (void *)&g_141b7a6a0;
        do {
            v29 = *(uint128_u *)(v26 - 16);
            v27 = v27 + 1;
            v30 = *(uint128_u *)(v28 - 32) ^ v29;
            v31 = *(uint128_u *)v26;
            v6 = v_add64x2(v_mul64x2(v_shuffle32x4(v30, v30, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v30 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v29, v29, 2, 3, 0, 1), v6));
            v32 = *(uint128_u *)(v28 - 16) ^ v31;
            v33 = *(uint128_u *)(v26 + 16);
            v3 = v_add64x2(v_mul64x2(v_shuffle32x4(v32, v32, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v32 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v31, v31, 2, 3, 0, 1), v3));
            v34 = *(uint128_u *)v28 ^ v33;
            v4 = v_add64x2(v_mul64x2(v_shuffle32x4(v34, v34, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v34 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v33, v33, 2, 3, 0, 1), v4));
            v35 = *(uint128_u *)(v26 + 32);
            v36 = *(uint128_u *)(v28 + 16) ^ v35;
            v5 = v_add64x2(v_add64x2(v5, v_shuffle32x4(v35, v35, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v36, v36, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v36 & u128(0xffffffff, 0xffffffff)));
            v26 = v26 + 64;
            v28 = v28 + 8;
        } while (v27 < v25);
    }
    v37 = a2 + (uint64_t)a1;
    v38 = *(uint128_u *)(v37 - 64);
    v39 = v38 ^ u128(0xc5c3ebd33483acc5, 0xea647378d9c97e9f);
    v40 = *(uint128_u *)(v37 - 48);
    v41 = v_add64x2(v_mul64x2(v_shuffle32x4(v39, v39, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v39 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v38, v38, 2, 3, 0, 1), v6));
    v42 = v40 ^ u128(0xd349daf0b751dd0d, 0x17eb6313faffa081);
    v43 = *(uint128_u *)(v37 - 32);
    v44 = v_add64x2(v_mul64x2(v_shuffle32x4(v42, v42, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v42 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v40, v40, 2, 3, 0, 1), v3));
    v45 = v43 ^ u128(0x8ffca1477d58be16, 0x2b9e68d429265516);
    v46 = *(uint128_u *)(v37 - 16);
    v47 = v_add64x2(v_mul64x2(v_shuffle32x4(v45, v45, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v45 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v43, v43, 2, 3, 0, 1), v4));
    v48 = v46 ^ u128(0xaf280416958f3acb, 0x45ce31d07ad1b8f8);
    v49 = v_add64x2(v_mul64x2(v_shuffle32x4(v48, v48, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v48 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v46, v46, 2, 3, 0, 1), v5));
    v50 = (uint64_t)v_shuffle8x16(v41, v41, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ 0xa44072db979083e9;
    v51 = (uint64_t)v41 ^ 0x6dd4de1cad21f72c;
    v52 = (uint64_t)v_shuffle8x16(v44, v44, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ 0xd05a8278e5c0cc4e;
    v53 = (uint64_t)v44 ^ 0xe679cb1f67b3b7a4;
    v54 = v_shuffle8x16(v49, v49, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v55 = (uint64_t)v_shuffle8x16(v47, v47, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ 0x9035e08e2443f774;
    v56 = (uint64_t)v47 ^ 0x4608b82172ffcc7d;
    v57 = (uint64_t)v54 ^ 0x65d088cb00c391bb;
    v58 = (uint64_t)v49 ^ 0x52283c4c263a81e6;
    v59 = ((v57 * v58) ^ mulhi_u64(v57, v58)) + (((v50 * v51) ^ mulhi_u64(v50, v51)) + a2 * 0x9e3779b185ebca87 + ((v52 * v53) ^ mulhi_u64(v52, v53)) + ((v55 * v56) ^ mulhi_u64(v55, v56)));
    v60 = ((v59 >> 37) ^ v59) * 0x165667919e3779f9;
    return __regs(/*rax*/ (v60 >> 32) ^ v60, /*xmm0*/ v54);
}
