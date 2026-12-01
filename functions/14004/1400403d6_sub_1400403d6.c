/* sub_1400403d6 @ 0x1400403d6
 * 676 bytes, 3 blocks, 156 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140040454
 *   warning[unlifted-instruction] at 0x14004045c
 *   warning[unlifted-instruction] at 0x140040461
 *   warning[unlifted-instruction] at 0x140040469
 *   warning[unlifted-instruction] at 0x14004046d
 *   warning[unlifted-instruction] at 0x140040475
 *   warning[unlifted-instruction] at 0x14004047a
 *   warning[unlifted-instruction] at 0x140040482
 *   warning[unlifted-instruction] at 0x140040486
 *   warning[unlifted-instruction] at 0x14004048e
 *   warning[unlifted-instruction] at 0x140040493
 *   warning[unlifted-instruction] at 0x14004049b
 *   warning[unlifted-instruction] at 0x14004049f
 *   warning[unlifted-instruction] at 0x1400404a7
 *   warning[unlifted-instruction] at 0x1400404ac
 *   warning[unlifted-instruction] at 0x1400404b4
 *   warning[unlifted-instruction] at 0x1400404b8
 *   warning[unlifted-instruction] at 0x1400404c0
 *   warning[unlifted-instruction] at 0x1400404c5
 *   warning[unlifted-instruction] at 0x1400404cd
 *   warning[unlifted-instruction] at 0x1400404d1
 *   warning[unlifted-instruction] at 0x1400404d9
 *   warning[unlifted-instruction] at 0x1400404de
 *   warning[unlifted-instruction] at 0x1400404e6
 *   warning[unlifted-instruction] at 0x1400404ea
 *   warning[unlifted-instruction] at 0x1400404f2
 *   warning[unlifted-instruction] at 0x1400404f7
 *   warning[unlifted-instruction] at 0x1400404ff
 *   warning[unlifted-instruction] at 0x140040503
 *   warning[unlifted-instruction] at 0x14004050b
 *   warning[unlifted-instruction] at 0x140040510
 *   warning[unlifted-instruction] at 0x140040518
 *   warning[unlifted-instruction] at 0x14004051c
 *   warning[unlifted-instruction] at 0x140040524
 *   warning[unlifted-instruction] at 0x140040529
 *   warning[unlifted-instruction] at 0x140040531
 *   warning[unlifted-instruction] at 0x140040535
 *   warning[unlifted-instruction] at 0x14004053d
 *   warning[unlifted-instruction] at 0x140040542
 *   warning[unlifted-instruction] at 0x14004054a
 *   warning[unlifted-instruction] at 0x14004054e
 *   warning[unlifted-instruction] at 0x140040556
 *   warning[unlifted-instruction] at 0x14004055b
 *   warning[unlifted-instruction] at 0x140040563
 *   warning[unlifted-instruction] at 0x140040567
 *   warning[unlifted-instruction] at 0x14004056f
 *   warning[unlifted-instruction] at 0x140040574
 *   warning[unlifted-instruction] at 0x14004057c
 *   warning[unlifted-instruction] at 0x140040580
 *   warning[unlifted-instruction] at 0x140040588
 *   warning[unlifted-instruction] at 0x14004058d
 *   warning[unlifted-instruction] at 0x140040595
 *   warning[unlifted-instruction] at 0x140040599
 *   warning[unlifted-instruction] at 0x1400405a1
 *   warning[unlifted-instruction] at 0x1400405a6
 *   warning[unlifted-instruction] at 0x1400405ae
 *   warning[unlifted-instruction] at 0x1400405b2
 *   warning[unlifted-instruction] at 0x1400405ba
 *   warning[unlifted-instruction] at 0x1400405bf
 *   warning[unlifted-instruction] at 0x1400405c7
 *   warning[unlifted-instruction] at 0x1400405cb
 *   warning[unlifted-instruction] at 0x1400405d3
 *   warning[unlifted-instruction] at 0x1400405d8
 *   warning[unlifted-instruction] at 0x1400405e0
 *   warning[unlifted-instruction] at 0x1400405ec
 *   warning[unlifted-instruction] at 0x1400405f1
 *   warning[unlifted-instruction] at 0x140040603
 *   warning[unlifted-instruction] at 0x140040608
 *   warning[unlifted-instruction] at 0x14004061a
 *   warning[unlifted-instruction] at 0x14004061f
 *   warning[unlifted-instruction] at 0x140040631
 *   warning[unlifted-instruction] at 0x140040636
 *   warning[unproven-stack] at 0x140040682: stack pointer at exit not proven balanced
 * interface:
 *   signature: v128@xmm0 sub_1400403d6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rsi, rdi, xmm6, xmm7, xmm8, xmm9}; writes {rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9}; preserves {rax, rcx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400403d6_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400403d6_32) == 24, "");

struct s_1400403d6_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400403d6_33) == 20, "");

// 0x1400403d6 sub_1400403d6 (676 bytes)
// likely: the result (heuristic)
uint128_t sub_1400403d6(uint64_t a1, uint64_t a2)
{
    uint128_t xmm6; // = xmm6 at entry
    struct s_1400403d6_32 *rax; // = rax at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    struct s_1400403d6_33 *rdi; // = rdi at entry
    void *rsi; // = rsi at entry
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86;
    void *v2;
    bool v10;

    *(uint128_u *)((void *)rax - 72) = xmm6;
    *(uint128_u *)((void *)rax - 56) = xmm7;
    *(uint128_u *)((void *)rax - 40) = xmm8;
    *(uint128_u *)((void *)rax - 24) = xmm9;
    v1 = *(uint128_u *)rdi;
    v2 = (void *)rdi + 16;
    v3 = ((uint128_t)*(uint32_u *)v2 << 96) | 0;
    v4 = pshufb(*(uint128_u *)rsi, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v5 = v_shuffle32x4(v1, v1, 3, 2, 1, 0);
    v6 = pshufb(*(uint128_u *)(rsi + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v7 = pshufb(*(uint128_u *)(rsi + 32), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v8 = pshufb(*(uint128_u *)(rsi + 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v9 = v3;
    do {
        v10 = a2 != 1;
        rsi = (void *)(v10 ? (uint64_t)rsi + 64 : (uint64_t)rsi);
        __unknown("unlifted sha1msg1", /*xmm4*/ v4, /*xmm5*/ v6, /*out xmm4*/ &v11);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v5, /*xmm1*/ v_add32x4(v3, v4), /*out xmm0*/ &v12);
        __unknown("unlifted sha1nexte", /*xmm2*/ v5, /*xmm5*/ v6, /*out xmm2*/ &v13);
        __unknown("unlifted sha1msg1", /*xmm5*/ v6, /*xmm6*/ v7, /*out xmm5*/ &v14);
        __unknown("unlifted sha1msg2", /*xmm4*/ v11 ^ v7, /*xmm7*/ v8, /*out xmm4*/ &v15);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v12, /*xmm2*/ v13, /*out xmm0*/ &v16);
        __unknown("unlifted sha1nexte", /*xmm1*/ v12, /*xmm6*/ v7, /*out xmm1*/ &v17);
        __unknown("unlifted sha1msg2", /*xmm4*/ v15, /*xmm5*/ v14 ^ v8, /*out xmm5*/ &v18);
        __unknown("unlifted sha1msg1", /*xmm6*/ v7, /*xmm7*/ v8, /*out xmm6*/ &v19);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v16, /*xmm1*/ v17, /*out xmm0*/ &v20);
        __unknown("unlifted sha1nexte", /*xmm2*/ v16, /*xmm7*/ v8, /*out xmm2*/ &v21);
        __unknown("unlifted sha1msg1", /*xmm4*/ v15, /*xmm7*/ v8, /*out xmm7*/ &v22);
        __unknown("unlifted sha1msg2", /*xmm5*/ v18, /*xmm6*/ v19 ^ v15, /*out xmm6*/ &v23);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v20, /*xmm2*/ v21, /*out xmm0*/ &v24);
        __unknown("unlifted sha1nexte", /*xmm1*/ v20, /*xmm4*/ v15, /*out xmm1*/ &v25);
        __unknown("unlifted sha1msg2", /*xmm6*/ v23, /*xmm7*/ v22 ^ v18, /*out xmm7*/ &v26);
        __unknown("unlifted sha1msg1", /*xmm4*/ v15, /*xmm5*/ v18, /*out xmm4*/ &v27);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v24, /*xmm1*/ v25, /*out xmm0*/ &v28);
        __unknown("unlifted sha1nexte", /*xmm2*/ v24, /*xmm5*/ v18, /*out xmm2*/ &v29);
        __unknown("unlifted sha1msg1", /*xmm5*/ v18, /*xmm6*/ v23, /*out xmm5*/ &v30);
        __unknown("unlifted sha1msg2", /*xmm4*/ v27 ^ v23, /*xmm7*/ v26, /*out xmm4*/ &v31);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v28, /*xmm2*/ v29, /*out xmm0*/ &v32);
        __unknown("unlifted sha1nexte", /*xmm1*/ v28, /*xmm6*/ v23, /*out xmm1*/ &v33);
        __unknown("unlifted sha1msg2", /*xmm4*/ v31, /*xmm5*/ v30 ^ v26, /*out xmm5*/ &v34);
        __unknown("unlifted sha1msg1", /*xmm6*/ v23, /*xmm7*/ v26, /*out xmm6*/ &v35);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v32, /*xmm1*/ v33, /*out xmm0*/ &v36);
        __unknown("unlifted sha1nexte", /*xmm2*/ v32, /*xmm7*/ v26, /*out xmm2*/ &v37);
        __unknown("unlifted sha1msg1", /*xmm4*/ v31, /*xmm7*/ v26, /*out xmm7*/ &v38);
        __unknown("unlifted sha1msg2", /*xmm5*/ v34, /*xmm6*/ v35 ^ v31, /*out xmm6*/ &v39);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v36, /*xmm2*/ v37, /*out xmm0*/ &v40);
        __unknown("unlifted sha1nexte", /*xmm1*/ v36, /*xmm4*/ v31, /*out xmm1*/ &v41);
        __unknown("unlifted sha1msg2", /*xmm6*/ v39, /*xmm7*/ v38 ^ v34, /*out xmm7*/ &v42);
        __unknown("unlifted sha1msg1", /*xmm4*/ v31, /*xmm5*/ v34, /*out xmm4*/ &v43);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v40, /*xmm1*/ v41, /*out xmm0*/ &v44);
        __unknown("unlifted sha1nexte", /*xmm2*/ v40, /*xmm5*/ v34, /*out xmm2*/ &v45);
        __unknown("unlifted sha1msg1", /*xmm5*/ v34, /*xmm6*/ v39, /*out xmm5*/ &v46);
        __unknown("unlifted sha1msg2", /*xmm4*/ v43 ^ v39, /*xmm7*/ v42, /*out xmm4*/ &v47);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v44, /*xmm2*/ v45, /*out xmm0*/ &v48);
        __unknown("unlifted sha1nexte", /*xmm1*/ v44, /*xmm6*/ v39, /*out xmm1*/ &v49);
        __unknown("unlifted sha1msg2", /*xmm4*/ v47, /*xmm5*/ v46 ^ v42, /*out xmm5*/ &v50);
        __unknown("unlifted sha1msg1", /*xmm6*/ v39, /*xmm7*/ v42, /*out xmm6*/ &v51);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v48, /*xmm1*/ v49, /*out xmm0*/ &v52);
        __unknown("unlifted sha1nexte", /*xmm2*/ v48, /*xmm7*/ v42, /*out xmm2*/ &v53);
        __unknown("unlifted sha1msg1", /*xmm4*/ v47, /*xmm7*/ v42, /*out xmm7*/ &v54);
        __unknown("unlifted sha1msg2", /*xmm5*/ v50, /*xmm6*/ v51 ^ v47, /*out xmm6*/ &v55);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v52, /*xmm2*/ v53, /*out xmm0*/ &v56);
        __unknown("unlifted sha1nexte", /*xmm1*/ v52, /*xmm4*/ v47, /*out xmm1*/ &v57);
        __unknown("unlifted sha1msg2", /*xmm6*/ v55, /*xmm7*/ v54 ^ v50, /*out xmm7*/ &v58);
        __unknown("unlifted sha1msg1", /*xmm4*/ v47, /*xmm5*/ v50, /*out xmm4*/ &v59);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v56, /*xmm1*/ v57, /*out xmm0*/ &v60);
        __unknown("unlifted sha1nexte", /*xmm2*/ v56, /*xmm5*/ v50, /*out xmm2*/ &v61);
        __unknown("unlifted sha1msg1", /*xmm5*/ v50, /*xmm6*/ v55, /*out xmm5*/ &v62);
        __unknown("unlifted sha1msg2", /*xmm4*/ v59 ^ v55, /*xmm7*/ v58, /*out xmm4*/ &v63);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v60, /*xmm2*/ v61, /*out xmm0*/ &v64);
        __unknown("unlifted sha1nexte", /*xmm1*/ v60, /*xmm6*/ v55, /*out xmm1*/ &v65);
        __unknown("unlifted sha1msg2", /*xmm4*/ v63, /*xmm5*/ v62 ^ v58, /*out xmm5*/ &v66);
        __unknown("unlifted sha1msg1", /*xmm6*/ v55, /*xmm7*/ v58, /*out xmm6*/ &v67);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v64, /*xmm1*/ v65, /*out xmm0*/ &v68);
        __unknown("unlifted sha1nexte", /*xmm2*/ v64, /*xmm7*/ v58, /*out xmm2*/ &v69);
        __unknown("unlifted sha1msg1", /*xmm4*/ v63, /*xmm7*/ v58, /*out xmm7*/ &v70);
        __unknown("unlifted sha1msg2", /*xmm5*/ v66, /*xmm6*/ v67 ^ v63, /*out xmm6*/ &v71);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v68, /*xmm2*/ v69, /*out xmm0*/ &v72);
        __unknown("unlifted sha1nexte", /*xmm1*/ v68, /*xmm4*/ v63, /*out xmm1*/ &v73);
        __unknown("unlifted sha1msg2", /*xmm6*/ v71, /*xmm7*/ v70 ^ v66, /*out xmm7*/ &v74);
        v75 = *(uint128_u *)rsi;
        __unknown("unlifted sha1rnds4", /*xmm0*/ v72, /*xmm1*/ v73, /*out xmm0*/ &v76);
        __unknown("unlifted sha1nexte", /*xmm2*/ v72, /*xmm5*/ v66, /*out xmm2*/ &v77);
        v78 = *(uint128_u *)(rsi + 16);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v76, /*xmm2*/ v77, /*out xmm0*/ &v79);
        __unknown("unlifted sha1nexte", /*xmm1*/ v76, /*xmm6*/ v71, /*out xmm1*/ &v80);
        v81 = *(uint128_u *)(rsi + 32);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v79, /*xmm1*/ v80, /*out xmm0*/ &v82);
        __unknown("unlifted sha1nexte", /*xmm2*/ v79, /*xmm7*/ v74, /*out xmm2*/ &v83);
        v84 = *(uint128_u *)(rsi + 48);
        __unknown("unlifted sha1rnds4", /*xmm0*/ v82, /*xmm2*/ v83, /*out xmm0*/ &v85);
        __unknown("unlifted sha1nexte", /*xmm1*/ v82, /*xmm9*/ v9, /*out xmm1*/ &v3);
        v5 = v_add32x4(v85, v5);
        a2 = a2 - 1;
        v4 = pshufb(v75, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v6 = pshufb(v78, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v7 = pshufb(v81, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v8 = pshufb(v84, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v9 = v3;
    } while (v10);
    v86 = v_shuffle32x4(v5, v5, 3, 2, 1, 0);
    *(uint128_u *)rdi = v86;
    *(uint32_u *)v2 = v_shuffle32x4(v3, v3, 3, 2, 1, 0);
    return v86;
}
