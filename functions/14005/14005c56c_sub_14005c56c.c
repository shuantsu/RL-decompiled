/* sub_14005c56c @ 0x14005c56c
 * 1790 bytes, 15 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P5 4 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14005cc9f: stack pointer at exit not proven balanced
 * interface:
 *   signature: v128@xmm0 sub_14005c56c(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {rax, rcx, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005c56c_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c56c_1) == 192, "");

// 0x14005c56c sub_14005c56c (1790 bytes)
// likely: the result (heuristic)
uint128_t sub_14005c56c(void *a1, struct s_14005c56c_1 *a2, void *a3, uint64_t a4)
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
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    void *v1, *v6, *v9, *v12, *v14, *v19, *v21, *v24, *v27, *v29, *v36;
    uint128_t v2, v4, v5, v7, v8, v10, v11, v13, v15, v16, v17, v18, v20, v22, v23, v25, v26, v28, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77;
    uint64_t v3;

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
    v1 = (void *)a2 + 64;
    v2 = pshufb(*(uint128_u *)a1, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    if (a4 >= 128) {
        v3 = a4 - 128;
        v4 = *(uint128_u *)a2;
        v5 = pshufb(*(uint128_u *)(a3 + 112), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v6 = (void *)a2 + 32;
        v7 = *(uint128_u *)v6;
        v8 = pshufb(*(uint128_u *)(a3 + 96), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v9 = (void *)a2 + 16;
        v10 = *(uint128_u *)v9;
        v11 = pshufb(*(uint128_u *)(a3 + 80), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v12 = (void *)a2 + 48;
        v13 = *(uint128_u *)v12;
        v14 = (void *)a2 + 80;
        v15 = *(uint128_u *)v14;
        v16 = pshufb(*(uint128_u *)(a3 + 64), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v17 = *(uint128_u *)v1;
        v18 = pshufb(*(uint128_u *)(a3 + 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v19 = (void *)a2 + 96;
        v20 = *(uint128_u *)v19;
        v21 = (void *)a2 + 128;
        v22 = *(uint128_u *)v21;
        v23 = pshufb(*(uint128_u *)(a3 + 32), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v24 = (void *)a2 + 112;
        v25 = *(uint128_u *)v24;
        v26 = pshufb(*(uint128_u *)(a3 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v27 = (void *)a2 + 144;
        v28 = *(uint128_u *)v27;
        v29 = (void *)a2 + 176;
        v30 = *(uint128_u *)v29;
        v31 = pclmulqdq(v23, v25, 0) ^ (pclmulqdq(v18, v20, 0) ^ (pclmulqdq(v16, v17, 0) ^ (pclmulqdq(v11, v13, 0) ^ (pclmulqdq(v8, v10, 0) ^ pclmulqdq(v5, v4, 0)))));
        v32 = pclmulqdq(v26, v28, 0);
        v33 = pclmulqdq(v23, v25, 17) ^ (pclmulqdq(v18, v20, 17) ^ (pclmulqdq(v16, v17, 17) ^ (pclmulqdq(v11, v13, 17) ^ (pclmulqdq(v8, v10, 17) ^ pclmulqdq(v5, v4, 17)))));
        v34 = pshufb(*(uint128_u *)a3, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v35 = pclmulqdq(v26, v28, 17);
        v36 = (void *)a2 + 160;
        v37 = *(uint128_u *)v36;
        v38 = pclmulqdq(v_shuffle64x2(v23, v23, 1, 3) ^ v23, v22, 16) ^ (pclmulqdq(v_shuffle64x2(v18, v18, 1, 3) ^ v18, v22, 0) ^ (pclmulqdq(v_shuffle64x2(v16, v16, 1, 3) ^ v16, v15, 16) ^ (pclmulqdq(v_shuffle64x2(v11, v11, 1, 3) ^ v11, v15, 0) ^ (pclmulqdq(v_shuffle64x2(v8, v8, 1, 3) ^ v8, v7, 16) ^ pclmulqdq(v_shuffle64x2(v5, v5, 1, 3) ^ v5, v7, 0)))));
        v39 = pclmulqdq(v_shuffle64x2(v26, v26, 1, 3) ^ v26, v30, 16);
        a3 = a3 + 128;
        if (v3 < 128) {
            v40 = v34 ^ v2;
            a4 = v3;
            goto L_b13;
        }
        v40 = v34 ^ v2;
        a4 = a4 - 256;
        for (;;) {
            v41 = pshufb(*(uint128_u *)(a3 + 112), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v42 = *(uint128_u *)a2;
            v43 = *(uint128_u *)v6;
            v44 = pclmulqdq(v40, v37, 0) ^ (v31 ^ v32);
            v45 = pshufb(*(uint128_u *)(a3 + 96), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v46 = pclmulqdq(v40, v37, 17) ^ (v33 ^ v35);
            v47 = *(uint128_u *)v9;
            v48 = pclmulqdq(v_shuffle64x2(v40, v40, 1, 3) ^ v40, v30, 0) ^ (v38 ^ v39) ^ v44 ^ v46;
            v49 = v44 ^ v_shuffle8x16(v48, v48, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v50 = *(uint128_u *)v12;
            v51 = pshufb(*(uint128_u *)(a3 + 80), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v52 = *(uint128_u *)v14;
            v53 = pshufb(*(uint128_u *)(a3 + 64), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v54 = *(uint128_u *)v1;
            v55 = pshufb(*(uint128_u *)(a3 + 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v56 = *(uint128_u *)v19;
            v57 = *(uint128_u *)v21;
            v58 = pshufb(*(uint128_u *)(a3 + 32), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v59 = *(uint128_u *)v24;
            v60 = pclmulqdq(v49, u128(0xc200000000000000, 0x1), 16) ^ v_shuffle8x16(v49, v49, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v61 = pshufb(*(uint128_u *)(a3 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v31 = pclmulqdq(v58, v59, 0) ^ (pclmulqdq(v55, v56, 0) ^ (pclmulqdq(v53, v54, 0) ^ (pclmulqdq(v51, v50, 0) ^ (pclmulqdq(v45, v47, 0) ^ pclmulqdq(v41, v42, 0)))));
            v62 = *(uint128_u *)v27;
            v33 = pclmulqdq(v58, v59, 17) ^ (pclmulqdq(v55, v56, 17) ^ (pclmulqdq(v53, v54, 17) ^ (pclmulqdq(v51, v50, 17) ^ (pclmulqdq(v45, v47, 17) ^ pclmulqdq(v41, v42, 17)))));
            v30 = *(uint128_u *)v29;
            v38 = pclmulqdq(v_shuffle64x2(v58, v58, 1, 3) ^ v58, v57, 16) ^ (pclmulqdq(v_shuffle64x2(v55, v55, 1, 3) ^ v55, v57, 0) ^ (pclmulqdq(v_shuffle64x2(v53, v53, 1, 3) ^ v53, v52, 16) ^ (pclmulqdq(v_shuffle64x2(v51, v51, 1, 3) ^ v51, v52, 0) ^ (pclmulqdq(v_shuffle64x2(v45, v45, 1, 3) ^ v45, v43, 16) ^ pclmulqdq(v_shuffle64x2(v41, v41, 1, 3) ^ v41, v43, 0)))));
            v32 = pclmulqdq(v61, v62, 0);
            v35 = pclmulqdq(v61, v62, 17);
            v37 = *(uint128_u *)v36;
            v39 = pclmulqdq(v_shuffle64x2(v61, v61, 1, 3) ^ v61, v30, 16);
            v40 = pshufb(*(uint128_u *)a3, u128(0x1020304050607, 0x8090a0b0c0d0e0f)) ^ (v_shuffle8x16(v60, v60, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7) ^ (v46 ^ v_shuffle8x16(v48, v48, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1))) ^ pclmulqdq(v60, u128(0xc200000000000000, 0x1), 16);
            a3 = a3 + 128;
            if (a4 > 127) {
                a4 = a4 - 128;
            } else {
                break;
            }
        }
        goto L_b13;
    }
L_b5:
    a3 = a3 + a4;
    v37 = *(uint128_u *)a2;
    v30 = *(uint128_u *)((void *)a2 + 32);
    v63 = pshufb(*(uint128_u *)(a3 - 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    if (a4 == 16) {
        v32 = xmm0;
        v35 = xmm1;
        v39 = xmm2;
        a4 = a4 - 16;
        v40 = v63 ^ v2;
        v31 = xmm0;
        v33 = xmm1;
        v38 = xmm2;
    } else {
        v32 = pclmulqdq(v63, v37, 0);
        v35 = pclmulqdq(v63, v37, 17);
        v37 = *(uint128_u *)((void *)a2 + 16);
        v64 = pshufb(*(uint128_u *)(a3 - 32), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v39 = pclmulqdq(v_shuffle64x2(v63, v63, 1, 3) ^ v63, v30, 0);
        v30 = v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (a4 == 32) {
            v31 = 0;
            v33 = 0;
            v38 = 0;
            a4 = a4 - 32;
            v40 = v64 ^ v2;
        } else {
            v65 = pclmulqdq(v64, v37, 0);
            v66 = pclmulqdq(v64, v37, 17);
            v37 = *(uint128_u *)((void *)a2 + 48);
            v67 = pshufb(*(uint128_u *)(a3 - 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
            v68 = pclmulqdq(v_shuffle64x2(v64, v64, 1, 3) ^ v64, v30, 0);
            v30 = *(uint128_u *)((void *)a2 + 80);
            if (a4 == 48) {
                a4 = a4 - 48;
                v40 = v67 ^ v2;
                v31 = v32;
                v32 = v65;
                v33 = v35;
                v35 = v66;
                v38 = v39;
                v39 = v68;
            } else {
                v31 = v32 ^ v65;
                v32 = pclmulqdq(v67, v37, 0);
                v33 = v35 ^ v66;
                v35 = pclmulqdq(v67, v37, 17);
                v37 = *(uint128_u *)v1;
                v69 = pshufb(*(uint128_u *)(a3 - 64), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                v38 = v39 ^ v68;
                v39 = pclmulqdq(v_shuffle64x2(v67, v67, 1, 3) ^ v67, v30, 0);
                v30 = v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if (a4 == 64) {
                    a4 = a4 - 64;
                    v40 = v69 ^ v2;
                } else {
                    v31 = v31 ^ v32;
                    v32 = pclmulqdq(v69, v37, 0);
                    v33 = v33 ^ v35;
                    v35 = pclmulqdq(v69, v37, 17);
                    v37 = *(uint128_u *)((void *)a2 + 96);
                    v70 = pshufb(*(uint128_u *)(a3 - 80), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                    v38 = v38 ^ v39;
                    v39 = pclmulqdq(v_shuffle64x2(v69, v69, 1, 3) ^ v69, v30, 0);
                    v30 = *(uint128_u *)((void *)a2 + 128);
                    if (a4 == 80) {
                        a4 = a4 - 80;
                        v40 = v70 ^ v2;
                    } else {
                        v31 = v31 ^ v32;
                        v32 = pclmulqdq(v70, v37, 0);
                        v33 = v33 ^ v35;
                        v35 = pclmulqdq(v70, v37, 17);
                        v37 = *(uint128_u *)((void *)a2 + 112);
                        v71 = pshufb(*(uint128_u *)(a3 - 96), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                        v38 = v38 ^ v39;
                        v39 = pclmulqdq(v_shuffle64x2(v70, v70, 1, 3) ^ v70, v30, 0);
                        v30 = v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                        if (a4 == 96) {
                            a4 = a4 - 96;
                            v40 = v71 ^ v2;
                        } else {
                            v72 = pshufb(*(uint128_u *)(a3 - 112), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
                            v31 = v31 ^ v32;
                            v32 = pclmulqdq(v71, v37, 0);
                            v33 = v33 ^ v35;
                            v35 = pclmulqdq(v71, v37, 17);
                            v38 = v38 ^ v39;
                            v39 = pclmulqdq(v_shuffle64x2(v71, v71, 1, 3) ^ v71, v30, 0);
                            v30 = a2->f0xb8_64;
                            a4 = a4 - 112;
                            v37 = *(uint128_u *)((void *)a2 + 144);
                            v40 = v72 ^ v2;
                        }
                    }
                }
            }
        }
    }
L_b13:
    xmm0 = pclmulqdq(v40, v37, 0);
    xmm1 = pclmulqdq(v40, v37, 17);
    xmm2 = pclmulqdq(v_shuffle64x2(v40, v40, 1, 3) ^ v40, v30, 0);
    v73 = v31 ^ v32 ^ xmm0;
    v74 = v33 ^ v35 ^ xmm1;
    v75 = v38 ^ v39 ^ xmm2 ^ v73 ^ v74;
    v76 = v73 ^ v_shuffle8x16(v75, v75, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v77 = v_shuffle8x16(v76, v76, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v76, u128(0xc200000000000000, 0x1), 16);
    v2 = v_shuffle8x16(v77, v77, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7) ^ (v74 ^ v_shuffle8x16(v75, v75, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v77, u128(0xc200000000000000, 0x1), 16);
    if (a4 != 0) goto L_b5;
    *(uint128_u *)a1 = pshufb(v2, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    return xmm0;
}
