/* sub_140056dad @ 0x140056dad
 * 2001 bytes, 27 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14005731f sub_1400556a0
 *   0x1400573c3 sub_1400553e0
 *   0x14005740b sub_1400554a0
 *   0x140057463 sub_140055580
 * structure: 13 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140056dad(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140056dad_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140056dad_3) == 244, "");

struct s_140056dad_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140056dad_32) == 244, "");

// 0x140056dad sub_140056dad (2001 bytes)
// likely: that there is no result (heuristic)
void sub_140056dad(void *a1, void *a2, uint64_t a3, struct s_140056dad_3 *a4, uint64_t a5, uint64_t a6)
{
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
    void *v1, *v8, *v13, *v31, *v33, *v42, *v80, *v88, *v95, *v101;
    struct s_140056dad_32 *v2;
    uint64_t v3, v11, v12, v28, v29, v32, v46, v47, v48, v50, v58, v60, v69, v81, v83, v93, v94, v97;
    uint32_t v4, v7, v30, v87, v100;
    uint128_t v5, v6, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v34,
        v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v49, v51, v52, v53, v54, v55, v56, v57, v59,
        v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v82,
        v84, v85, v86, v89, v90, v91, v92, v98, v99;
    uint8_t v96;
    uint8_t local_118[112];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    v2 = (struct s_140056dad_32 *)a5;
    v3 = (uint64_t)local_118 & 0xfffffffffffffff0;
    local_a8 = xmm6;
    local_98 = xmm7;
    local_88 = xmm8;
    local_78 = xmm9;
    local_68 = xmm10;
    local_58 = xmm11;
    local_48 = xmm12;
    local_38 = xmm13;
    local_28 = xmm14;
    local_18 = xmm15;
    v4 = a4->f0xf0_32;
    v5 = *(uint128_u *)v1 ^ *(uint128_u *)v2;
    v6 = *(uint128_u *)((void *)v2 + 16);
    v7 = v2->f0xf0_32;
    v8 = (void *)v2 + 32;
    do {
        v5 = aesenc(v5, v6);
        v6 = *(uint128_u *)v8;
        v7 = v7 - 1;
        v8 = v8 + 16;
    } while (v7 != 0);
    v9 = aesenclast(v5, v6);
    v10 = *(uint128_u *)a4;
    v11 = v4 << 4;
    v12 = a3 & 0xfffffffffffffff0;
    v13 = (void *)a4 + v11;
    v14 = v_shuffle32x4(v9, v9, 3, 3, 1, 1);
    v15 = v_add32x4(v14, v14);
    v16 = v9 ^ v10;
    v17 = v_add64x2(v9, v9) ^ (v_ashr32x4(v14, 31) & u128(0x1, 0x87));
    v18 = v_add32x4(v15, v15);
    v19 = v17 ^ v10;
    v20 = v_add64x2(v17, v17) ^ (v_ashr32x4(v15, 31) & u128(0x1, 0x87));
    v21 = v_add32x4(v18, v18);
    v22 = v20 ^ v10;
    v23 = v_add64x2(v20, v20) ^ (v_ashr32x4(v18, 31) & u128(0x1, 0x87));
    v24 = v23 ^ v10;
    v25 = v_add64x2(v23, v23) ^ (v_ashr32x4(v21, 31) & u128(0x1, 0x87));
    v26 = v25 ^ v10;
    v27 = v_add64x2(v25, v25) ^ (v_ashr32x4(v_add32x4(v21, v21), 31) & u128(0x1, 0x87));
    v28 = v3 + 96;
    *(uint128_u *)v28 = *(uint128_u *)(v13 + 16) ^ v10;
    v29 = v12 - 96;
    if (v12 < 96) {
        v30 = v4;
    } else {
        v31 = v13 + 32;
        v32 = 112 - v11;
        v33 = (void *)a4 + 16;
        v34 = *(uint128_u *)v33;
        for (;;) {
            v35 = aesenc(*(uint128_u *)a1 ^ v16, v34);
            v36 = aesenc(*(uint128_u *)(a1 + 16) ^ v19, v34);
            v37 = aesenc(*(uint128_u *)(a1 + 32) ^ v22, v34);
            v38 = v10 ^ v27;
            v39 = *(uint128_u *)v28;
            v40 = aesenc(*(uint128_u *)(a1 + 48) ^ v24, v34);
            v41 = *(uint128_u *)((void *)a4 + 32);
            v42 = a1 + 96;
            v43 = *(uint128_u *)(a1 + 80) ^ v38;
            v44 = aesenc(*(uint128_u *)(a1 + 64) ^ v26, v34);
            *(uint128_u *)v3 = v16 ^ v39;
            v45 = *(uint128_u *)((void *)a4 + 48);
            v46 = v3 + 16;
            *(uint128_u *)v46 = v19 ^ v39;
            v47 = v3 + 32;
            *(uint128_u *)v47 = v22 ^ v39;
            v48 = v3 + 64;
            *(uint128_u *)v48 = v26 ^ v39;
            v49 = *(uint128_u *)((void *)a4 + 64);
            v50 = v3 + 80;
            *(uint128_u *)v50 = v38 ^ v39;
            v51 = v_shuffle32x4(v27, v27, 3, 3, 1, 1);
            v52 = aesenc(v35, v41);
            v53 = aesenc(v36, v41);
            v54 = aesenc(v37, v41);
            v55 = aesenc(v40, v41);
            v56 = aesenc(v44, v41);
            v57 = aesenc(aesenc(v43, v34), v41);
            v58 = v32;
            for (;;) {
                v59 = *(uint128_u *)(v31 + v58 - 64);
                v60 = v58 + 32;
                v52 = aesenc(aesenc(v52, v45), v49);
                v53 = aesenc(aesenc(v53, v45), v49);
                v54 = aesenc(aesenc(v54, v45), v49);
                v55 = aesenc(aesenc(v55, v45), v49);
                v56 = aesenc(aesenc(v56, v45), v49);
                v57 = aesenc(aesenc(v57, v45), v49);
                v49 = *(uint128_u *)(v31 + v60 - 80);
                if (v58 != -32) {
                    v45 = v59;
                    v58 = v60;
                } else {
                    break;
                }
            }
            v61 = v_add32x4(v51, v51);
            v62 = *(uint128_u *)a4;
            v63 = v_add64x2(v27, v27) ^ (v_ashr32x4(v51, 31) & u128(0x1, 0x87));
            v64 = *(uint128_u *)(v13 - 32);
            v65 = v_add32x4(v61, v61);
            v16 = v62 ^ v63;
            v66 = v_add64x2(v63, v63) ^ (v_ashr32x4(v61, 31) & u128(0x1, 0x87));
            v67 = *(uint128_u *)(v13 - 16);
            v68 = v_add32x4(v65, v65);
            v19 = v62 ^ v66;
            v69 = v3 + 48;
            *(uint128_u *)v69 = v24 ^ v39;
            v70 = v_add64x2(v66, v66) ^ (v_ashr32x4(v65, 31) & u128(0x1, 0x87));
            v71 = *(uint128_u *)v13;
            v72 = v_add32x4(v68, v68);
            v22 = v62 ^ v70;
            v73 = v_add64x2(v70, v70) ^ (v_ashr32x4(v68, 31) & u128(0x1, 0x87));
            v24 = v62 ^ v73;
            v74 = v_add64x2(v73, v73) ^ (v_ashr32x4(v72, 31) & u128(0x1, 0x87));
            v10 = *(uint128_u *)a4;
            v34 = *(uint128_u *)v33;
            v26 = v62 ^ v74;
            v75 = aesenclast(aesenc(aesenc(aesenc(aesenc(aesenc(v53, v59), v49), v64), v67), v71), *(uint128_u *)v46);
            v76 = aesenclast(aesenc(aesenc(aesenc(aesenc(aesenc(v54, v59), v49), v64), v67), v71), *(uint128_u *)v47);
            v77 = aesenclast(aesenc(aesenc(aesenc(aesenc(aesenc(v55, v59), v49), v64), v67), v71), *(uint128_u *)v69);
            v78 = aesenclast(aesenc(aesenc(aesenc(aesenc(aesenc(v56, v59), v49), v64), v67), v71), *(uint128_u *)v48);
            v79 = aesenclast(aesenc(aesenc(aesenc(aesenc(aesenc(v57, v59), v49), v64), v67), v71), *(uint128_u *)v50);
            v27 = v_add64x2(v74, v74) ^ (v_ashr32x4(v_add32x4(v72, v72), 31) & u128(0x1, 0x87));
            v80 = a2 + 96;
            *(uint128_u *)a2 = aesenclast(aesenc(aesenc(aesenc(aesenc(aesenc(v52, v59), v49), v64), v67), v71), *(uint128_u *)v3);
            *(uint128_u *)(a2 + 16) = v75;
            *(uint128_u *)(a2 + 32) = v76;
            *(uint128_u *)(a2 + 48) = v77;
            *(uint128_u *)(a2 + 64) = v78;
            *(uint128_u *)(a2 + 80) = v79;
            v81 = v29 - 96;
            if (v29 > 95) {
                a1 = v42;
                a2 = v80;
                v29 = v81;
            } else {
                break;
            }
        }
        v30 = (112 - (uint32_t)v32) >> 4;
        v29 = v81;
        a1 = v42;
        a2 = v80;
    }
    v82 = v16 ^ v10;
    v83 = v29 + 96;
    if (v29 != -96) {
        v84 = v19 ^ v10;
        if (v83 < 32) {
            v85 = *(uint128_u *)a1 ^ v82 ^ *(uint128_u *)a4;
            v86 = *(uint128_u *)((void *)a4 + 16);
            v87 = v30;
            v88 = (void *)a4 + 32;
            do {
                v85 = aesenc(v85, v86);
                v86 = *(uint128_u *)v88;
                v87 = v87 - 1;
                v88 = v88 + 16;
            } while (v87 != 0);
            *(uint128_u *)a2 = aesenclast(v85, v86) ^ v82;
            a1 = a1 + 16;
            a2 = a2 + 16;
            v82 = v84;
        } else {
            v89 = v22 ^ v10;
            if (v29 == -64) {
                sub_1400553e0(a4);
                *(uint128_u *)a2 = __clobbered_xmm2 ^ v82;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                a1 = a1 + 32;
                a2 = a2 + 32;
                v82 = v89;
            } else {
                v90 = v24 ^ v10;
                if (v83 < 64) {
                    sub_1400554a0(a4);
                    *(uint128_u *)a2 = __clobbered_xmm2 ^ v82;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v89;
                    a1 = a1 + 48;
                    a2 = a2 + 48;
                    v82 = v90;
                } else {
                    v91 = v26 ^ v10;
                    if (v29 == -32) {
                        sub_140055580(a4);
                        *(uint128_u *)a2 = __clobbered_xmm2 ^ v82;
                        *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                        *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v89;
                        *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v90;
                        a1 = a1 + 64;
                        a2 = a2 + 64;
                        v82 = v91;
                    } else {
                        sub_1400556a0(a4, __noarg, *(uint128_u *)a1 ^ v82, *(uint128_u *)(a1 + 16) ^ v84, /*out xmm6*/ &v92) /* likely */;
                        *(uint128_u *)a2 = __clobbered_xmm2 ^ v82;
                        *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                        *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v89;
                        *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v90;
                        *(uint128_u *)(a2 + 64) = v92 ^ v91;
                        a1 = a1 + 80;
                        a2 = a2 + 80;
                        v82 = v27;
                    }
                }
            }
        }
    }
    v93 = a3 & 0xf;
    if (v93 != 0) {
        v94 = v93;
        do {
            v95 = a2 - 16;
            v96 = *(uint8_t *)v95;
            *(uint8_t *)v95 = *(uint8_t *)a1;
            *(uint8_t *)a2 = v96;
            a2 = a2 + 1;
            a1 = a1 + 1;
            v94 = v94 - 1;
        } while (v94 != 0);
        v97 = (uint64_t)a2 - v93 - 16;
        v98 = *(uint128_u *)v97 ^ v82 ^ *(uint128_u *)a4;
        v99 = *(uint128_u *)((void *)a4 + 16);
        v100 = v30;
        v101 = (void *)a4 + 32;
        do {
            v98 = aesenc(v98, v99);
            v99 = *(uint128_u *)v101;
            v100 = v100 - 1;
            v101 = v101 + 16;
        } while (v100 != 0);
        *(uint128_u *)v97 = aesenclast(v98, v99) ^ v82;
    }
    *(uint128_u *)v3 = 0;
    *(uint128_u *)(v3 + 16) = 0;
    *(uint128_u *)(v3 + 32) = 0;
    *(uint128_u *)(v3 + 48) = 0;
    *(uint128_u *)(v3 + 64) = 0;
    *(uint128_u *)(v3 + 80) = 0;
    *(uint128_u *)v28 = 0;
    return;
}
