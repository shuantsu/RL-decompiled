/* sub_14005bcac @ 0x14005bcac
 * 1705 bytes, 14 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14005c36c: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: void sub_14005bcac(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rcx, rdx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14005bcac sub_14005bcac (1705 bytes)
// likely: that there is no result (heuristic)
void sub_14005bcac(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *rax; // = rax at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint128_t v1, v3, v4, v6, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    void *v2, *v12, *v59;
    uint64_t v5, v21, v35, v49, v60;
    uint32_t v7;

    *(uint128_u *)(rax - 32) = xmm6;
    *(uint128_u *)(rax - 16) = xmm7;
    *(uint128_u *)rax = xmm8;
    *(uint128_u *)(rax + 16) = xmm9;
    *(uint128_u *)(rax + 32) = xmm10;
    *(uint128_u *)(rax + 48) = xmm11;
    *(uint128_u *)(rax + 64) = xmm12;
    *(uint128_u *)(rax + 80) = xmm13;
    *(uint128_u *)(rax + 96) = xmm14;
    *(uint128_u *)(rax + 112) = xmm15;
    v1 = *(uint128_u *)a2;
    v2 = a2 + 32;
    v3 = *(uint128_u *)v2;
    v4 = pshufb(*(uint128_u *)a1, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v5 = a4 - 16;
    if (a4 != 16) {
        v6 = *(uint128_u *)(a2 + 16);
        v7 = *(uint32_u *)&g_14255ce34;
        if (v5 >= 48) {
            if ((v7 & 0x4400000) != 0x400000) {
                v8 = *(uint128_u *)(a2 + 48);
                v9 = *(uint128_u *)(a2 + 64);
                v10 = pshufb(*(uint128_u *)(a3 + 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                v11 = pshufb(*(uint128_u *)(a3 + 32), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                v12 = a2 + 80;
                v13 = *(uint128_u *)v12;
                v14 = pclmulqdq(v_shuffle32x4(v10, v10, 2, 3, 0, 1) ^ v10, v3, 0) ^ pclmulqdq(v_shuffle32x4(v11, v11, 2, 3, 0, 1) ^ v11, v3, 16);
                v15 = pshufb(*(uint128_u *)(a3 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                v16 = v4 ^ pshufb(*(uint128_u *)a3, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                v17 = v_shuffle32x4(v16, v16, 2, 3, 0, 1) ^ v16;
                v18 = pclmulqdq(v_shuffle32x4(v15, v15, 2, 3, 0, 1) ^ v15, v13, 0);
                v19 = pclmulqdq(v10, v1, 0) ^ pclmulqdq(v11, v6, 0) ^ pclmulqdq(v15, v8, 0);
                v20 = pclmulqdq(v10, v1, 17) ^ pclmulqdq(v11, v6, 17) ^ pclmulqdq(v15, v8, 17);
                a3 = a3 + 64;
                v21 = a4 - 128;
                if (a4 - 64 < 64) {
                    v22 = v16;
                } else {
                    v23 = v16;
                    for (;;) {
                        v24 = pshufb(*(uint128_u *)(a3 + 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                        v25 = pclmulqdq(v16, v9, 0) ^ v19;
                        v26 = pclmulqdq(v23, v9, 17) ^ v20;
                        v27 = pshufb(*(uint128_u *)(a3 + 32), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                        v28 = *(uint128_u *)v2;
                        v29 = pclmulqdq(v17, v13, 16) ^ (v14 ^ v18) ^ v25 ^ v26;
                        v30 = v25 ^ v_shuffle8x16(v29, v29, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                        v31 = v_shl64x2(pshufb(0xa040608020c0e000, v30 & u128(0x7, 0x7)) ^ v30, 57);
                        v32 = v30 ^ v_shuffle8x16(v31, v31, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                        v33 = v_lshr64x2(v32, 1);
                        v34 = pshufb(*(uint128_u *)(a3 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                        v13 = *(uint128_u *)v12;
                        v14 = pclmulqdq(v_shuffle32x4(v27, v27, 2, 3, 0, 1) ^ v27, v28, 16) ^ pclmulqdq(v_shuffle32x4(v24, v24, 2, 3, 0, 1) ^ v24, v28, 0);
                        v16 = v_lshr64x2(v_lshr64x2(v33, 5) ^ (v32 ^ v33), 1) ^ (v26 ^ v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v31, v31, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v32 ^ pshufb(*(uint128_u *)a3, u128(0x1020304050607, 0x8090a0b0c0d0e0f)));
                        v19 = pclmulqdq(v27, v6, 0) ^ pclmulqdq(v24, v1, 0) ^ pclmulqdq(v34, v8, 0);
                        v17 = v_shuffle32x4(v16, v16, 2, 3, 0, 1) ^ v16;
                        v18 = pclmulqdq(v_shuffle32x4(v34, v34, 2, 3, 0, 1) ^ v34, v13, 0);
                        v20 = pclmulqdq(v27, v6, 17) ^ pclmulqdq(v24, v1, 17) ^ pclmulqdq(v34, v8, 17);
                        a3 = a3 + 64;
                        v35 = v21 - 64;
                        if (v21 > 63) {
                            v23 = v16;
                            v21 = v35;
                        } else {
                            v22 = v16;
                            v21 = v35;
                            break;
                        }
                    }
                }
                v36 = pclmulqdq(v16, v9, 0) ^ v19;
                v37 = pclmulqdq(v22, v9, 17) ^ v20 ^ v36;
                v38 = pclmulqdq(v17, v13, 16) ^ (v14 ^ v18) ^ v37;
                v39 = v36 ^ v_shuffle8x16(v38, v38, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v40 = v_shl64x2(v39, 5);
                v41 = v_shl64x2(v_shl64x2(v40, 1) ^ (v39 ^ v40), 57);
                v42 = v_shuffle8x16(v41, v41, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v39;
                v43 = v_lshr64x2(v42, 1);
                v4 = v_lshr64x2(v_lshr64x2(v43, 5) ^ (v42 ^ v43), 1) ^ (v37 ^ v36 ^ v_shuffle8x16(v38, v38, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v41, v41, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v42);
                if (v21 == -64) {
                    *(uint128_u *)a1 = pshufb(v4, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                    return;
                }
                v3 = *(uint128_u *)v2;
                if (v21 == -48) goto L_b12;
                v5 = v21 + 48;
            }
        }
        v44 = pshufb(*(uint128_u *)(a3 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v45 = v4 ^ pshufb(*(uint128_u *)a3, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v46 = pclmulqdq(v44, v1, 0);
        v47 = pclmulqdq(v44, v1, 17);
        v48 = pclmulqdq(v_shuffle32x4(v44, v44, 2, 3, 0, 1) ^ v44, v3, 0);
        a3 = a3 + 32;
        v49 = v5 - 32;
        if (v5 >= 33) {
            for (;;) {
                v50 = pclmulqdq(v45, v6, 0) ^ v46;
                v51 = pclmulqdq(v45, v6, 17) ^ v47;
                v52 = pclmulqdq(v_shuffle32x4(v45, v45, 2, 3, 0, 1) ^ v45, v3, 16) ^ (v48 ^ v50 ^ v51);
                v53 = pshufb(*(uint128_u *)(a3 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                v54 = v50 ^ v_shuffle8x16(v52, v52, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v55 = v_shl64x2(v54, 5);
                v46 = pclmulqdq(v53, v1, 0);
                v56 = v_shl64x2(v_shl64x2(v55, 1) ^ (v54 ^ v55), 57);
                v57 = v_shuffle8x16(v56, v56, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v54;
                v58 = v_lshr64x2(v57, 1);
                v47 = pclmulqdq(v53, v1, 17);
                v59 = a3 + 32;
                v48 = pclmulqdq(v_shuffle32x4(v53, v53, 2, 3, 0, 1) ^ v53, v3, 0);
                v45 = v_lshr64x2(v_lshr64x2(v58, 5) ^ (v57 ^ v58), 1) ^ (v51 ^ pshufb(*(uint128_u *)a3, u128(0x1020304050607, 0x8090a0b0c0d0e0f)) ^ v_shuffle8x16(v52, v52, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v56, v56, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v57);
                v60 = v49 - 32;
                if (v49 > 32) {
                    a3 = v59;
                    v49 = v60;
                } else {
                    v49 = v60;
                    a3 = v59;
                    break;
                }
            }
        }
        v61 = pclmulqdq(v45, v6, 0) ^ v46;
        v62 = pclmulqdq(v45, v6, 17) ^ v47;
        v63 = pclmulqdq(v_shuffle32x4(v45, v45, 2, 3, 0, 1) ^ v45, v3, 16) ^ (v48 ^ v61 ^ v62);
        v64 = v61 ^ v_shuffle8x16(v63, v63, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v65 = v_shl64x2(v64, 5);
        v66 = v_shl64x2(v_shl64x2(v65, 1) ^ (v64 ^ v65), 57);
        v67 = v_shuffle8x16(v66, v66, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v64;
        v68 = v_lshr64x2(v67, 1);
        v4 = v_lshr64x2(v_lshr64x2(v68, 5) ^ (v67 ^ v68), 1) ^ (v62 ^ v_shuffle8x16(v63, v63, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v66, v66, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v67);
        if (v49 != 0) {
            *(uint128_u *)a1 = pshufb(v4, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            return;
        }
    }
L_b12:
    v69 = v4 ^ pshufb(*(uint128_u *)a3, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v70 = pclmulqdq(v69, v1, 0);
    v71 = pclmulqdq(v69, v1, 17);
    v72 = pclmulqdq(v_shuffle32x4(v69, v69, 2, 3, 0, 1) ^ v69, v3, 0) ^ v70 ^ v71;
    v73 = v70 ^ v_shuffle8x16(v72, v72, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v74 = v_shl64x2(v73, 5);
    v75 = v_shl64x2(v_shl64x2(v74, 1) ^ (v73 ^ v74), 57);
    v76 = v_shuffle8x16(v75, v75, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v73;
    v77 = v_lshr64x2(v76, 1);
    v4 = v_lshr64x2(v_lshr64x2(v77, 5) ^ (v76 ^ v77), 1) ^ (v71 ^ v_shuffle8x16(v72, v72, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v75, v75, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v76);
    *(uint128_u *)a1 = pshufb(v4, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    return;
}
