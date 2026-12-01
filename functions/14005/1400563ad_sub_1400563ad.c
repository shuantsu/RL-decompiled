/* sub_1400563ad @ 0x1400563ad
 * 2451 bytes, 30 blocks, 527 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14005663c sub_1400556f0
 *   0x140056b7f sub_1400558da
 * structure: 18 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: f32@xmm0 sub_1400563ad(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400563ad_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[224];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400563ad_3) == 244, "");

struct s_1400563ad_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400563ad_32) == 16, "");

// 0x1400563ad sub_1400563ad (2451 bytes)
// likely: the result (heuristic)
float sub_1400563ad(void *a1, void *a2, uint64_t a3, struct s_1400563ad_3 *a4, uint64_t a5)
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
    struct s_1400563ad_32 *v1;
    uint64_t v2, v7, v8, v9, v10, v12, v14, v16, v17, v19, v20, v22, v28;
    uint32_t v3, v5, v6, v18, v21, v27, v29, v31, v32, v44, v45, v87, v91;
    uint128_t v4, v11, v13, v15, v24, v25, v26, v34, v35, v36, v37, v39, v40, v41, v42, v43, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88,
        v89, v90;
    void *v23, *v30, *v33, *v38, *v67, *v75, *v92;
    uint8_t local_128[128];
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

    v1 = (struct s_1400563ad_32 *)a5;
    if (a3 != 1) {
        v2 = (uint64_t)local_128 & 0xfffffffffffffff0;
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
        v3 = v1->f0xc_32;
        v4 = *(uint128_u *)v1 ^ *(uint128_u *)a4;
        v5 = a4->f0xc_32;
        *(uint128_u *)v2 = v4;
        v6 = bswap32(v3);
        v7 = v2 + 64;
        *(uint128_u *)v7 = v4;
        v8 = v2 + 80;
        *(uint128_u *)v8 = v4;
        v9 = v2 + 96;
        *(uint128_u *)v9 = v4;
        v10 = v2 + 112;
        *(uint128_u *)v10 = v4;
        v11 = insert128(v4, bswap32(v6 + 1) ^ v5, 96, 32);
        v12 = v2 + 16;
        *(uint128_u *)v12 = v11;
        v13 = insert128(v4, bswap32(v6 + 2) ^ v5, 96, 32);
        v14 = v2 + 32;
        *(uint128_u *)v14 = v13;
        v15 = insert128(v4, bswap32(v6 + 3) ^ v5, 96, 32);
        v16 = v2 + 48;
        *(uint128_u *)v16 = v15;
        v17 = v2 + 76;
        *(uint32_u *)v17 = bswap32(v6 + 4) ^ v5;
        v18 = a4->f0xf0_32;
        v19 = v2 + 92;
        *(uint32_u *)v19 = bswap32(v6 + 5) ^ v5;
        v20 = v2 + 108;
        *(uint32_u *)v20 = bswap32(v6 + 6) ^ v5;
        v21 = *(uint32_u *)&g_14255ce34 & 0x4400000;
        v22 = v2 + 124;
        *(uint32_u *)v22 = bswap32(v6 + 7) ^ v5;
        v23 = (void *)a4 + 16;
        v24 = *(uint128_u *)v23;
        v25 = *(uint128_u *)v7;
        v26 = *(uint128_u *)v8;
        if (a3 < 8) {
            v27 = v18;
        } else if (v21 == 0x400000) {
            v28 = v18 << 4;
            v29 = bswap32(v5);
            v30 = (void *)a4 + v28 + 32;
            v31 = v6;
            a3 = a3 - 6;
            for (;;) {
                v32 = v31 + 6;
                v33 = v30 + (48 - v28);
                v34 = *(uint128_u *)(v33 - 48);
                *(uint32_u *)(v2 + 12) = bswap32(v32 ^ v29);
                *(uint32_u *)(v2 + 28) = bswap32((v31 + 7) ^ v29);
                *(uint32_u *)(v2 + 44) = bswap32((v31 + 8) ^ v29);
                v35 = *(uint128_u *)(v33 - 32);
                *(uint32_u *)(v2 + 60) = bswap32((v31 + 9) ^ v29);
                *(uint32_u *)v17 = bswap32((v31 + 10) ^ v29);
                *(uint32_u *)v19 = bswap32((v31 + 11) ^ v29);
                sub_1400556f0(v30, v35, aesenc(aesenc(v4, v24), v34), aesenc(aesenc(v11, v24), v34), /*out xmm7*/ &v36, /*out xmm6*/ &v37) /* likely */;
                v38 = a1 + 96;
                v24 = *(uint128_u *)(v33 - 64);
                v4 = *(uint128_u *)v2;
                v39 = *(uint128_u *)(a1 + 16) ^ __clobbered_xmm3;
                v11 = *(uint128_u *)v12;
                v40 = *(uint128_u *)(a1 + 32) ^ __clobbered_xmm4;
                v13 = *(uint128_u *)v14;
                v41 = *(uint128_u *)(a1 + 48) ^ __clobbered_xmm5;
                v15 = *(uint128_u *)v16;
                v42 = *(uint128_u *)(a1 + 64) ^ v37;
                v43 = *(uint128_u *)(a1 + 80) ^ v36;
                *(uint128_u *)a2 = *(uint128_u *)a1 ^ __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = v39;
                *(uint128_u *)(a2 + 32) = v40;
                *(uint128_u *)(a2 + 48) = v41;
                *(uint128_u *)(a2 + 64) = v42;
                *(uint128_u *)(a2 + 80) = v43;
                a2 = a2 + 96;
                if (a3 > 5) {
                    v31 = v32;
                    a1 = v38;
                    a3 = a3 - 6;
                } else {
                    break;
                }
            }
            if (a3 == 0) goto L_b28;
            a4 = v33 - 80;
            v27 = -(uint32_t)-v28 >> 4;
            a1 = v38;
        } else {
            v44 = v6;
            a3 = a3 - 8;
            for (;;) {
                v45 = v44 + 8;
                v46 = *(uint128_u *)v9;
                v47 = *(uint128_u *)v10;
                v48 = *(uint128_u *)((void *)a4 + 32);
                *(uint32_u *)(v2 + 12) = bswap32(v45) ^ v5;
                v49 = *(uint128_u *)((void *)a4 + 48);
                *(uint32_u *)(v2 + 28) = bswap32(v44 + 9) ^ v5;
                v50 = *(uint128_u *)((void *)a4 + 64);
                *(uint32_u *)(v2 + 44) = bswap32(v44 + 10) ^ v5;
                v51 = *(uint128_u *)((void *)a4 + 80);
                *(uint32_u *)(v2 + 60) = bswap32(v44 + 11) ^ v5;
                v52 = *(uint128_u *)((void *)a4 + 96);
                *(uint32_u *)v17 = bswap32(v44 + 12) ^ v5;
                v53 = *(uint128_u *)((void *)a4 + 112);
                *(uint32_u *)v19 = bswap32(v44 + 13) ^ v5;
                v54 = *(uint128_u *)((void *)a4 + 128);
                *(uint32_u *)v20 = bswap32(v44 + 14) ^ v5;
                v55 = *(uint128_u *)((void *)a4 + 144);
                v56 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v4, v24), v48), v49), v50), v51), v52), v53), v54);
                v57 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v11, v24), v48), v49), v50), v51), v52), v53), v54);
                v58 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v13, v24), v48), v49), v50), v51), v52), v53), v54);
                v59 = *(uint128_u *)a1;
                v60 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v15, v24), v48), v49), v50), v51), v52), v53), v54);
                *(uint32_u *)v22 = bswap32(v44 + 15) ^ v5;
                v61 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v25, v24), v48), v49), v50), v51), v52), v53), v54);
                v62 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v26, v24), v48), v49), v50), v51), v52), v53), v54);
                v63 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v46, v24), v48), v49), v50), v51), v52), v53), v54);
                v64 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v47, v24), v48), v49), v50), v51), v52), v53), v54);
                v65 = *(uint128_u *)((void *)a4 + 160);
                if (v18 < 11) goto continue_b14;
                v66 = *(uint128_u *)((void *)a4 + 176);
                v56 = aesenc(aesenc(v56, v55), v65);
                v57 = aesenc(aesenc(v57, v55), v65);
                v58 = aesenc(aesenc(v58, v55), v65);
                v60 = aesenc(aesenc(v60, v55), v65);
                v61 = aesenc(aesenc(v61, v55), v65);
                v62 = aesenc(aesenc(v62, v55), v65);
                v63 = aesenc(aesenc(v63, v55), v65);
                v64 = aesenc(aesenc(v64, v55), v65);
                v65 = *(uint128_u *)((void *)a4 + 192);
                if (v18 == 11) {
                    v55 = v66;
                } else {
                    v56 = aesenc(aesenc(v56, v66), v65);
                    v55 = *(uint128_u *)((void *)a4 + 208);
                    v57 = aesenc(aesenc(v57, v66), v65);
                    v58 = aesenc(aesenc(v58, v66), v65);
                    v60 = aesenc(aesenc(v60, v66), v65);
                    v61 = aesenc(aesenc(v61, v66), v65);
                    v62 = aesenc(aesenc(v62, v66), v65);
                    v63 = aesenc(aesenc(v63, v66), v65);
                    v64 = aesenc(aesenc(v64, v66), v65);
                    v65 = *(uint128_u *)((void *)a4 + 224);
                }
            continue_b14:
                v67 = a1 + 128;
                v68 = aesenclast(aesenc(v57, v55), *(uint128_u *)(a1 + 16) ^ v65);
                v4 = *(uint128_u *)v2;
                v69 = aesenclast(aesenc(v58, v55), *(uint128_u *)(a1 + 32) ^ v65);
                v70 = aesenclast(aesenc(v60, v55), *(uint128_u *)(a1 + 48) ^ v65);
                v11 = *(uint128_u *)v12;
                v13 = *(uint128_u *)v14;
                v71 = aesenclast(aesenc(v61, v55), *(uint128_u *)(a1 + 64) ^ v65);
                v72 = aesenclast(aesenc(v62, v55), *(uint128_u *)(a1 + 80) ^ v65);
                v15 = *(uint128_u *)v16;
                v25 = *(uint128_u *)v7;
                v73 = aesenclast(aesenc(v63, v55), *(uint128_u *)(a1 + 96) ^ v65);
                v26 = *(uint128_u *)v8;
                v24 = *(uint128_u *)v23;
                v74 = aesenclast(aesenc(v64, v55), *(uint128_u *)(a1 + 112) ^ v65);
                *(uint128_u *)a2 = aesenclast(aesenc(v56, v55), v59 ^ v65);
                *(uint128_u *)(a2 + 16) = v68;
                *(uint128_u *)(a2 + 32) = v69;
                *(uint128_u *)(a2 + 48) = v70;
                *(uint128_u *)(a2 + 64) = v71;
                *(uint128_u *)(a2 + 80) = v72;
                *(uint128_u *)(a2 + 96) = v73;
                *(uint128_u *)(a2 + 112) = v74;
                a2 = a2 + 128;
                if (a3 > 7) {
                    v44 = v45;
                    a1 = v67;
                    a3 = a3 - 8;
                } else {
                    break;
                }
            }
            if (a3 == 0) goto L_b28;
            v27 = v18;
            a1 = v67;
        }
        v75 = (void *)a4 + 16;
        if (a3 < 4) {
            do {
                v4 = aesenc(v4, v24);
                v75 = v75 + 16;
                v11 = aesenc(v11, v24);
                v13 = aesenc(v13, v24);
                v24 = *(uint128_u *)v75;
                v27 = v27 - 1;
            } while (v27 != 0);
            *(uint128_u *)a2 = aesenclast(v4, v24) ^ *(uint128_u *)a1;
            if (a3 >= 2) {
                *(uint128_u *)(a2 + 16) = aesenclast(v11, v24) ^ *(uint128_u *)(a1 + 16);
                if (a3 != 2) {
                    *(uint128_u *)(a2 + 32) = aesenclast(v13, v24) ^ *(uint128_u *)(a1 + 32);
                }
            }
        } else if (a3 == 4) {
            do {
                v4 = aesenc(v4, v24);
                v75 = v75 + 16;
                v11 = aesenc(v11, v24);
                v13 = aesenc(v13, v24);
                v15 = aesenc(v15, v24);
                v24 = *(uint128_u *)v75;
                v27 = v27 - 1;
            } while (v27 != 0);
            v76 = *(uint128_u *)(a1 + 16);
            v77 = *(uint128_u *)(a1 + 32);
            v78 = *(uint128_u *)(a1 + 48);
            *(uint128_u *)a2 = aesenclast(v4, v24) ^ *(uint128_u *)a1;
            *(uint128_u *)(a2 + 16) = aesenclast(v11, v24) ^ v76;
            *(uint128_u *)(a2 + 32) = aesenclast(v13, v24) ^ v77;
            *(uint128_u *)(a2 + 48) = aesenclast(v15, v24) ^ v78;
        } else {
            v79 = *(uint128_u *)a1;
            v80 = *(uint128_u *)(a1 + 16);
            v81 = *(uint128_u *)(a1 + 32);
            sub_1400558da(v75 + (v27 << 4) + 16, __noarg, aesenc(v4, v24), aesenc(v11, v24), /*out xmm8*/ &v82, /*out xmm7*/ &v83, /*out xmm6*/ &v84) /* likely */;
            v85 = *(uint128_u *)(a1 + 48);
            v86 = *(uint128_u *)(a1 + 64);
            *(uint128_u *)a2 = __clobbered_xmm2 ^ v79;
            *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v80;
            *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v81;
            *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v85;
            *(uint128_u *)(a2 + 64) = v84 ^ v86;
            if (a3 >= 6) {
                *(uint128_u *)(a2 + 80) = v83 ^ *(uint128_u *)(a1 + 80);
                if (a3 != 6) {
                    *(uint128_u *)(a2 + 96) = v82 ^ *(uint128_u *)(a1 + 96);
                }
            }
        }
    L_b28:
        *(uint128_u *)v2 = 0;
        *(uint128_u *)v12 = 0;
        *(uint128_u *)v14 = 0;
        *(uint128_u *)v16 = 0;
        *(uint128_u *)v7 = 0;
        *(uint128_u *)v8 = 0;
        *(uint128_u *)v9 = 0;
        *(uint128_u *)v10 = 0;
        v87 = 0;
    } else {
        v88 = *(uint128_u *)a1;
        v89 = *(uint128_u *)v1 ^ *(uint128_u *)a4;
        v90 = *(uint128_u *)((void *)a4 + 16);
        v91 = a4->f0xf0_32;
        v92 = (void *)a4 + 32;
        do {
            v89 = aesenc(v89, v90);
            v90 = *(uint128_u *)v92;
            v91 = v91 - 1;
            v92 = v92 + 16;
        } while (v91 != 0);
        *(uint128_u *)a2 = aesenclast(v89, v90) ^ v88;
        v87 = 0;
    }
    return as_f32(v87);
}
