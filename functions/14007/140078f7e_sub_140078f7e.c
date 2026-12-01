/* sub_140078f7e @ 0x140078f7e
 * 793 bytes, 3 blocks, 154 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140078f7e(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rsi, rdi, r8}; writes {rsi, rdi, xmm0}; preserves {rax, rcx, rdx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140078f7e sub_140078f7e (793 bytes)
// likely: the result (heuristic)
uint128_t sub_140078f7e(void *a1, uint64_t a2, void *a3)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint64_t v12;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)(a1 + 16);
    v3 = *(uint128_u *)a3;
    v4 = u128(0x6b20657479622d32, 0x3320646e61707865);
    v5 = v1;
    v6 = v3;
    v7 = u128(0x6b20657479622d32, 0x3320646e61707865);
    v8 = v1;
    v9 = v_add32x4(v3, 1);
    v10 = v2;
    v11 = v2;
    v12 = 10;
    do {
        v13 = v_add32x4(v4, v5);
        v14 = v_add32x4(v7, v8);
        v15 = pshufb(v6 ^ v13, u128(0xd0c0f0e09080b0a, 0x504070601000302));
        v16 = pshufb(v9 ^ v14, u128(0xd0c0f0e09080b0a, 0x504070601000302));
        v17 = v_add32x4(v10, v15);
        v18 = v_add32x4(v11, v16);
        v19 = v5 ^ v17;
        v20 = v8 ^ v18;
        v21 = v_lshr32x4(v19, 20) | v_shl32x4(v19, 12);
        v22 = v_lshr32x4(v20, 20) | v_shl32x4(v20, 12);
        v23 = v_add32x4(v13, v21);
        v24 = v_add32x4(v14, v22);
        v25 = pshufb(v15 ^ v23, u128(0xe0d0c0f0a09080b, 0x605040702010003));
        v26 = pshufb(v16 ^ v24, u128(0xe0d0c0f0a09080b, 0x605040702010003));
        v27 = v_add32x4(v17, v25);
        v28 = v_add32x4(v18, v26);
        v29 = v21 ^ v27;
        v30 = v22 ^ v28;
        v31 = v_lshr32x4(v29, 25) | v_shl32x4(v29, 7);
        v32 = v_lshr32x4(v30, 25) | v_shl32x4(v30, 7);
        v33 = v_shuffle32x4(v31, v31, 1, 2, 3, 0);
        v34 = v_shuffle32x4(v32, v32, 1, 2, 3, 0);
        v35 = v_add32x4(v23, v33);
        v36 = v_add32x4(v24, v34);
        v37 = pshufb(v_shuffle32x4(v25, v25, 3, 0, 1, 2) ^ v35, u128(0xd0c0f0e09080b0a, 0x504070601000302));
        v38 = pshufb(v_shuffle32x4(v26, v26, 3, 0, 1, 2) ^ v36, u128(0xd0c0f0e09080b0a, 0x504070601000302));
        v39 = v_add32x4(v_shuffle32x4(v27, v27, 2, 3, 0, 1), v37);
        v40 = v_add32x4(v_shuffle32x4(v28, v28, 2, 3, 0, 1), v38);
        v41 = v33 ^ v39;
        v42 = v34 ^ v40;
        v43 = v_lshr32x4(v41, 20) | v_shl32x4(v41, 12);
        v44 = v_lshr32x4(v42, 20) | v_shl32x4(v42, 12);
        v4 = v_add32x4(v35, v43);
        v7 = v_add32x4(v36, v44);
        v45 = pshufb(v37 ^ v4, u128(0xe0d0c0f0a09080b, 0x605040702010003));
        v46 = pshufb(v38 ^ v7, u128(0xe0d0c0f0a09080b, 0x605040702010003));
        v47 = v_add32x4(v39, v45);
        v48 = v_add32x4(v40, v46);
        v49 = v43 ^ v47;
        v50 = v44 ^ v48;
        v51 = v_lshr32x4(v49, 25) | v_shl32x4(v49, 7);
        v52 = v_lshr32x4(v50, 25) | v_shl32x4(v50, 7);
        v10 = v_shuffle32x4(v47, v47, 2, 3, 0, 1);
        v5 = v_shuffle32x4(v51, v51, 3, 0, 1, 2);
        v6 = v_shuffle32x4(v45, v45, 1, 2, 3, 0);
        v11 = v_shuffle32x4(v48, v48, 2, 3, 0, 1);
        v8 = v_shuffle32x4(v52, v52, 3, 0, 1, 2);
        v9 = v_shuffle32x4(v46, v46, 1, 2, 3, 0);
        v12 = v12 - 1;
    } while (v12 != 0);
    v53 = v_add32x4(v5, v1) ^ *(uint128_u *)(rsi + 16);
    v54 = v_add32x4(v10, v2) ^ *(uint128_u *)(rsi + 32);
    v55 = v_add32x4(v6, v3) ^ *(uint128_u *)(rsi + 48);
    v56 = v_add32x4(v7, u128(0x6b20657479622d32, 0x3320646e61707865)) ^ *(uint128_u *)(rsi + 64);
    v57 = v_add32x4(v8, v1) ^ *(uint128_u *)(rsi + 80);
    v58 = v_add32x4(v11, v2) ^ *(uint128_u *)(rsi + 96);
    v59 = v_add32x4(v_add32x4(v9, 1), v3) ^ *(uint128_u *)(rsi + 112);
    *(uint128_u *)rdi = v_add32x4(v4, u128(0x6b20657479622d32, 0x3320646e61707865)) ^ *(uint128_u *)rsi;
    *(uint128_u *)(rdi + 16) = v53;
    *(uint128_u *)(rdi + 32) = v54;
    *(uint128_u *)(rdi + 48) = v55;
    *(uint128_u *)(rdi + 64) = v56;
    *(uint128_u *)(rdi + 80) = v57;
    *(uint128_u *)(rdi + 96) = v58;
    *(uint128_u *)(rdi + 112) = v59;
    return v58;
}
