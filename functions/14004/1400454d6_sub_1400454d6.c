/* sub_1400454d6 @ 0x1400454d6
 * 886 bytes, 3 blocks, 203 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 17 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14004555b
 *   warning[unlifted-instruction] at 0x14004556a
 *   warning[unlifted-instruction] at 0x14004557c
 *   warning[unlifted-instruction] at 0x140045589
 *   warning[unlifted-instruction] at 0x14004558d
 *   warning[unlifted-instruction] at 0x14004559f
 *   warning[unlifted-instruction] at 0x1400455b7
 *   warning[unlifted-instruction] at 0x1400455bb
 *   warning[unlifted-instruction] at 0x1400455c8
 *   warning[unlifted-instruction] at 0x1400455cc
 *   warning[unlifted-instruction] at 0x1400455e4
 *   warning[unlifted-instruction] at 0x1400455e8
 *   warning[unlifted-instruction] at 0x1400455f4
 *   warning[unlifted-instruction] at 0x1400455f8
 *   warning[unlifted-instruction] at 0x140045610
 *   warning[unlifted-instruction] at 0x140045614
 *   warning[unlifted-instruction] at 0x140045621
 *   warning[unlifted-instruction] at 0x140045625
 *   warning[unlifted-instruction] at 0x14004563d
 *   warning[unlifted-instruction] at 0x140045641
 *   warning[unlifted-instruction] at 0x14004564e
 *   warning[unlifted-instruction] at 0x140045652
 *   warning[unlifted-instruction] at 0x14004566a
 *   warning[unlifted-instruction] at 0x14004566e
 *   warning[unlifted-instruction] at 0x14004567b
 *   warning[unlifted-instruction] at 0x14004567f
 *   warning[unlifted-instruction] at 0x140045697
 *   warning[unlifted-instruction] at 0x14004569b
 *   warning[unlifted-instruction] at 0x1400456ab
 *   warning[unlifted-instruction] at 0x1400456af
 *   warning[unlifted-instruction] at 0x1400456c7
 *   warning[unlifted-instruction] at 0x1400456cb
 *   warning[unlifted-instruction] at 0x1400456db
 *   warning[unlifted-instruction] at 0x1400456df
 *   warning[unlifted-instruction] at 0x1400456f7
 *   warning[unlifted-instruction] at 0x1400456fb
 *   warning[unlifted-instruction] at 0x14004570b
 *   warning[unlifted-instruction] at 0x14004570f
 *   warning[unlifted-instruction] at 0x140045727
 *   warning[unlifted-instruction] at 0x14004572b
 *   warning[unlifted-instruction] at 0x14004573b
 *   warning[unlifted-instruction] at 0x14004573f
 *   warning[unlifted-instruction] at 0x140045757
 *   warning[unlifted-instruction] at 0x14004575b
 *   warning[unlifted-instruction] at 0x14004576b
 *   warning[unlifted-instruction] at 0x14004576f
 *   warning[unlifted-instruction] at 0x140045787
 *   warning[unlifted-instruction] at 0x14004578b
 *   warning[unlifted-instruction] at 0x14004579b
 *   warning[unlifted-instruction] at 0x14004579f
 *   warning[unlifted-instruction] at 0x1400457b2
 *   warning[unlifted-instruction] at 0x1400457c6
 *   warning[unlifted-instruction] at 0x1400457cf
 *   warning[unlifted-instruction] at 0x1400457d8
 *   warning[unlifted-instruction] at 0x1400457e9
 *   warning[unlifted-instruction] at 0x1400457f6
 *   warning[unproven-stack] at 0x140045850: stack pointer at exit not proven balanced
 * interface:
 *   signature: v128@xmm0 sub_1400454d6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rsi, rdi, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10}; preserves {rax, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400454d6_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400454d6_32) == 24, "");

// 0x1400454d6 sub_1400454d6 (886 bytes)
// likely: the result (heuristic)
uint128_t sub_1400454d6(uint64_t a1, uint64_t a2)
{
    uint128_t xmm6; // = xmm6 at entry
    struct s_1400454d6_32 *rax; // = rax at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    void *rdi; // = rdi at entry
    void *rsi; // = rsi at entry
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86;
    void *v2;

    *(uint128_u *)((void *)rax - 88) = xmm6;
    *(uint128_u *)((void *)rax - 72) = xmm7;
    *(uint128_u *)((void *)rax - 56) = xmm8;
    *(uint128_u *)((void *)rax - 40) = xmm9;
    *(uint128_u *)((void *)rax - 24) = xmm10;
    v1 = *(uint128_u *)rdi;
    v2 = rdi + 16;
    v3 = *(uint128_u *)v2;
    v4 = v_shuffle32x4(v3, v3, 3, 2, 1, 0);
    v5 = v_shuffle64x2(v4, v_shuffle32x4(v1, v1, 3, 2, 1, 0), 0, 2);
    v6 = v_shuffle8x16(v_shuffle32x4(v1, v1, 1, 0, 3, 2), v4, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    do {
        v7 = *(uint128_u *)(rsi + 32);
        v8 = pshufb(*(uint128_u *)rsi, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v9 = *(uint128_u *)(rsi + 48);
        v10 = v_add32x4(v8, u128(0xe9b5dba5b5c0fbcf, 0x71374491428a2f98));
        v11 = pshufb(*(uint128_u *)(rsi + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        __unknown("unlifted sha256rnds2", /*xmm0*/ v10, /*xmm1*/ v6, /*xmm2*/ v5, /*out xmm2*/ &v12);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v10, v10, 2, 3, 0, 0), /*xmm1*/ v6, /*xmm2*/ v12, /*out xmm1*/ &v13);
        v14 = v_add32x4(v11, u128(0xab1c5ed5923f82a4, 0x59f111f13956c25b));
        v15 = pshufb(v7, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        __unknown("unlifted sha256rnds2", /*xmm0*/ v14, /*xmm1*/ v13, /*xmm2*/ v12, /*out xmm2*/ &v16);
        __unknown("unlifted sha256msg1", /*xmm3*/ v8, /*xmm4*/ v11, /*out xmm3*/ &v17);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v14, v14, 2, 3, 0, 0), /*xmm1*/ v13, /*xmm2*/ v16, /*out xmm1*/ &v18);
        v19 = v_add32x4(v15, u128(0x550c7dc3243185be, 0x12835b01d807aa98));
        v20 = pshufb(v9, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        __unknown("unlifted sha256rnds2", /*xmm0*/ v19, /*xmm1*/ v18, /*xmm2*/ v16, /*out xmm2*/ &v21);
        __unknown("unlifted sha256msg1", /*xmm4*/ v11, /*xmm5*/ v15, /*out xmm4*/ &v22);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v19, v19, 2, 3, 0, 0), /*xmm1*/ v18, /*xmm2*/ v21, /*out xmm1*/ &v23);
        v24 = v_add32x4(v20, u128(0xc19bf1749bdc06a7, 0x80deb1fe72be5d74));
        __unknown("unlifted sha256msg2", /*xmm3*/ v_add32x4(v17, v_shuffle8x16(v20, v15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm6*/ v20, /*out xmm3*/ &v25);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v24, /*xmm1*/ v23, /*xmm2*/ v21, /*out xmm2*/ &v26);
        __unknown("unlifted sha256msg1", /*xmm5*/ v15, /*xmm6*/ v20, /*out xmm5*/ &v27);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v24, v24, 2, 3, 0, 0), /*xmm1*/ v23, /*xmm2*/ v26, /*out xmm1*/ &v28);
        v29 = v_add32x4(v25, u128(0x240ca1cc0fc19dc6, 0xefbe4786e49b69c1));
        __unknown("unlifted sha256msg2", /*xmm3*/ v25, /*xmm4*/ v_add32x4(v22, v_shuffle8x16(v25, v20, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm4*/ &v30);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v29, /*xmm1*/ v28, /*xmm2*/ v26, /*out xmm2*/ &v31);
        __unknown("unlifted sha256msg1", /*xmm3*/ v25, /*xmm6*/ v20, /*out xmm6*/ &v32);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v29, v29, 2, 3, 0, 0), /*xmm1*/ v28, /*xmm2*/ v31, /*out xmm1*/ &v33);
        v34 = v_add32x4(v30, u128(0x76f988da5cb0a9dc, 0x4a7484aa2de92c6f));
        __unknown("unlifted sha256msg2", /*xmm4*/ v30, /*xmm5*/ v_add32x4(v27, v_shuffle8x16(v30, v25, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm5*/ &v35);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v34, /*xmm1*/ v33, /*xmm2*/ v31, /*out xmm2*/ &v36);
        __unknown("unlifted sha256msg1", /*xmm3*/ v25, /*xmm4*/ v30, /*out xmm3*/ &v37);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v34, v34, 2, 3, 0, 0), /*xmm1*/ v33, /*xmm2*/ v36, /*out xmm1*/ &v38);
        v39 = v_add32x4(v35, u128(0xbf597fc7b00327c8, 0xa831c66d983e5152));
        __unknown("unlifted sha256msg2", /*xmm5*/ v35, /*xmm6*/ v_add32x4(v32, v_shuffle8x16(v35, v30, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm6*/ &v40);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v39, /*xmm1*/ v38, /*xmm2*/ v36, /*out xmm2*/ &v41);
        __unknown("unlifted sha256msg1", /*xmm4*/ v30, /*xmm5*/ v35, /*out xmm4*/ &v42);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v39, v39, 2, 3, 0, 0), /*xmm1*/ v38, /*xmm2*/ v41, /*out xmm1*/ &v43);
        v44 = v_add32x4(v40, u128(0x1429296706ca6351, 0xd5a79147c6e00bf3));
        __unknown("unlifted sha256msg2", /*xmm3*/ v_add32x4(v37, v_shuffle8x16(v40, v35, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm6*/ v40, /*out xmm3*/ &v45);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v44, /*xmm1*/ v43, /*xmm2*/ v41, /*out xmm2*/ &v46);
        __unknown("unlifted sha256msg1", /*xmm5*/ v35, /*xmm6*/ v40, /*out xmm5*/ &v47);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v44, v44, 2, 3, 0, 0), /*xmm1*/ v43, /*xmm2*/ v46, /*out xmm1*/ &v48);
        v49 = v_add32x4(v45, u128(0x53380d134d2c6dfc, 0x2e1b213827b70a85));
        __unknown("unlifted sha256msg2", /*xmm3*/ v45, /*xmm4*/ v_add32x4(v42, v_shuffle8x16(v45, v40, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm4*/ &v50);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v49, /*xmm1*/ v48, /*xmm2*/ v46, /*out xmm2*/ &v51);
        __unknown("unlifted sha256msg1", /*xmm3*/ v45, /*xmm6*/ v40, /*out xmm6*/ &v52);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v49, v49, 2, 3, 0, 0), /*xmm1*/ v48, /*xmm2*/ v51, /*out xmm1*/ &v53);
        v54 = v_add32x4(v50, u128(0x92722c8581c2c92e, 0x766a0abb650a7354));
        __unknown("unlifted sha256msg2", /*xmm4*/ v50, /*xmm5*/ v_add32x4(v47, v_shuffle8x16(v50, v45, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm5*/ &v55);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v54, /*xmm1*/ v53, /*xmm2*/ v51, /*out xmm2*/ &v56);
        __unknown("unlifted sha256msg1", /*xmm3*/ v45, /*xmm4*/ v50, /*out xmm3*/ &v57);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v54, v54, 2, 3, 0, 0), /*xmm1*/ v53, /*xmm2*/ v56, /*out xmm1*/ &v58);
        v59 = v_add32x4(v55, u128(0xc76c51a3c24b8b70, 0xa81a664ba2bfe8a1));
        __unknown("unlifted sha256msg2", /*xmm5*/ v55, /*xmm6*/ v_add32x4(v52, v_shuffle8x16(v55, v50, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm6*/ &v60);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v59, /*xmm1*/ v58, /*xmm2*/ v56, /*out xmm2*/ &v61);
        __unknown("unlifted sha256msg1", /*xmm4*/ v50, /*xmm5*/ v55, /*out xmm4*/ &v62);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v59, v59, 2, 3, 0, 0), /*xmm1*/ v58, /*xmm2*/ v61, /*out xmm1*/ &v63);
        v64 = v_add32x4(v60, u128(0x106aa070f40e3585, 0xd6990624d192e819));
        __unknown("unlifted sha256msg2", /*xmm3*/ v_add32x4(v57, v_shuffle8x16(v60, v55, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*xmm6*/ v60, /*out xmm3*/ &v65);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v64, /*xmm1*/ v63, /*xmm2*/ v61, /*out xmm2*/ &v66);
        __unknown("unlifted sha256msg1", /*xmm5*/ v55, /*xmm6*/ v60, /*out xmm5*/ &v67);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v64, v64, 2, 3, 0, 0), /*xmm1*/ v63, /*xmm2*/ v66, /*out xmm1*/ &v68);
        v69 = v_add32x4(v65, u128(0x34b0bcb52748774c, 0x1e376c0819a4c116));
        __unknown("unlifted sha256msg2", /*xmm3*/ v65, /*xmm4*/ v_add32x4(v62, v_shuffle8x16(v65, v60, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm4*/ &v70);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v69, /*xmm1*/ v68, /*xmm2*/ v66, /*out xmm2*/ &v71);
        __unknown("unlifted sha256msg1", /*xmm3*/ v65, /*xmm6*/ v60, /*out xmm6*/ &v72);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v69, v69, 2, 3, 0, 0), /*xmm1*/ v68, /*xmm2*/ v71, /*out xmm1*/ &v73);
        v74 = v_add32x4(v70, u128(0x682e6ff35b9cca4f, 0x4ed8aa4a391c0cb3));
        __unknown("unlifted sha256msg2", /*xmm4*/ v70, /*xmm5*/ v_add32x4(v67, v_shuffle8x16(v70, v65, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm5*/ &v75);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v74, /*xmm1*/ v73, /*xmm2*/ v71, /*out xmm2*/ &v76);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v74, v74, 2, 3, 0, 0), /*xmm1*/ v73, /*xmm2*/ v76, /*out xmm1*/ &v77);
        v78 = v_add32x4(v75, u128(0x8cc7020884c87814, 0x78a5636f748f82ee));
        __unknown("unlifted sha256rnds2", /*xmm0*/ v78, /*xmm1*/ v77, /*xmm2*/ v76, /*out xmm2*/ &v79);
        __unknown("unlifted sha256msg2", /*xmm5*/ v75, /*xmm6*/ v_add32x4(v72, v_shuffle8x16(v75, v70, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), /*out xmm6*/ &v80);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v_shuffle32x4(v78, v78, 2, 3, 0, 0), /*xmm1*/ v77, /*xmm2*/ v79, /*out xmm1*/ &v81);
        v82 = v_add32x4(v80, u128(0xc67178f2bef9a3f7, 0xa4506ceb90befffa));
        __unknown("unlifted sha256rnds2", /*xmm0*/ v82, /*xmm1*/ v81, /*xmm2*/ v79, /*out xmm2*/ &v83);
        v84 = v_shuffle32x4(v82, v82, 2, 3, 0, 0);
        __unknown("unlifted sha256rnds2", /*xmm0*/ v84, /*xmm1*/ v81, /*xmm2*/ v83, /*out xmm1*/ &v85);
        v5 = v_add32x4(v83, v5);
        v6 = v_add32x4(v85, v6);
        rsi = rsi + 64;
        a2 = a2 - 1;
    } while (a2 != 0);
    v86 = v_shuffle32x4(v5, v5, 1, 0, 3, 2);
    *(uint128_u *)rdi = v_shuffle64x2(v_shuffle32x4(v6, v6, 1, 0, 3, 2), v86, 1, 3);
    *(uint128_u *)v2 = v_shuffle8x16(v86, v_shuffle32x4(v6, v6, 3, 2, 1, 0), 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    return v84;
}
