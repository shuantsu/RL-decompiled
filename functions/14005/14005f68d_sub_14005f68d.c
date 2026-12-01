/* sub_14005f68d @ 0x14005f68d
 * 1459 bytes, 15 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14005f799
 *   warning[unlifted-instruction] at 0x14005f79f
 *   warning[unlifted-instruction] at 0x14005f7ad
 *   warning[unlifted-instruction] at 0x14005f7ca
 *   warning[unlifted-instruction] at 0x14005f7d0
 *   warning[unlifted-instruction] at 0x14005f7d9
 *   warning[unlifted-instruction] at 0x14005f7ea
 *   warning[unlifted-instruction] at 0x14005f7f0
 *   warning[unlifted-instruction] at 0x14005f7fe
 *   warning[unlifted-instruction] at 0x14005f806
 *   warning[unlifted-instruction] at 0x14005f818
 *   warning[unlifted-instruction] at 0x14005f81e
 *   warning[unlifted-instruction] at 0x14005f82c
 *   warning[unlifted-instruction] at 0x14005f834
 *   warning[unlifted-instruction] at 0x14005f872
 *   warning[unlifted-instruction] at 0x14005f878
 *   warning[unlifted-instruction] at 0x14005f897
 *   warning[unlifted-instruction] at 0x14005f89f
 *   warning[unlifted-instruction] at 0x14005f8b1
 *   warning[unlifted-instruction] at 0x14005f8b7
 *   warning[unlifted-instruction] at 0x14005f8c5
 *   warning[unlifted-instruction] at 0x14005f8cd
 *   warning[unlifted-instruction] at 0x14005f8df
 *   warning[unlifted-instruction] at 0x14005f8e5
 *   warning[unlifted-instruction] at 0x14005f8f3
 *   warning[unlifted-instruction] at 0x14005f8fb
 *   warning[unlifted-instruction] at 0x14005f90c
 *   warning[unlifted-instruction] at 0x14005f912
 *   warning[unlifted-instruction] at 0x14005f920
 *   warning[unlifted-instruction] at 0x14005f928
 *   warning[unlifted-instruction] at 0x14005f93a
 *   warning[unlifted-instruction] at 0x14005f940
 *   warning[unlifted-instruction] at 0x14005f94e
 *   warning[unlifted-instruction] at 0x14005f956
 *   warning[unlifted-instruction] at 0x14005f994
 *   warning[unlifted-instruction] at 0x14005f99a
 *   warning[unlifted-instruction] at 0x14005f9ba
 *   warning[unlifted-instruction] at 0x14005f9c2
 *   warning[unlifted-instruction] at 0x14005f9d4
 *   warning[unlifted-instruction] at 0x14005f9da
 *   warning[unlifted-instruction] at 0x14005f9e8
 *   warning[unlifted-instruction] at 0x14005f9f0
 *   warning[unlifted-instruction] at 0x14005fa02
 *   warning[unlifted-instruction] at 0x14005fa08
 *   warning[unlifted-instruction] at 0x14005fa16
 *   warning[unlifted-instruction] at 0x14005fa1e
 *   warning[unlifted-instruction] at 0x14005fa2f
 *   warning[unlifted-instruction] at 0x14005fa35
 *   warning[unlifted-instruction] at 0x14005fa43
 *   warning[unlifted-instruction] at 0x14005fa4b
 *   warning[unlifted-instruction] at 0x14005fa5d
 *   warning[unlifted-instruction] at 0x14005fa63
 *   warning[unlifted-instruction] at 0x14005fa71
 *   warning[unlifted-instruction] at 0x14005fa79
 *   warning[unlifted-instruction] at 0x14005fab7
 *   warning[unlifted-instruction] at 0x14005fabd
 *   warning[unlifted-instruction] at 0x14005fadd
 *   warning[unlifted-instruction] at 0x14005fae5
 *   warning[unlifted-instruction] at 0x14005faf7
 *   warning[unlifted-instruction] at 0x14005fafd
 *   warning[unlifted-instruction] at 0x14005fb0b
 *   warning[unlifted-instruction] at 0x14005fb13
 *   warning[unlifted-instruction] at 0x14005fb25
 *   warning[unlifted-instruction] at 0x14005fb2b
 *   warning[unlifted-instruction] at 0x14005fb30
 *   warning[unlifted-instruction] at 0x14005fb46
 *   warning[unlifted-instruction] at 0x14005fb4c
 *   warning[unlifted-instruction] at 0x14005fb51
 *   warning[unlifted-instruction] at 0x14005fb67
 *   warning[unlifted-instruction] at 0x14005fb6d
 *   warning[unlifted-instruction] at 0x14005fb80
 *   warning[unlifted-instruction] at 0x14005fb86
 *   warning[unproven-stack] at 0x14005fc4a: stack pointer at exit not proven balanced
 * interface:
 *   signature: v128@xmm0 sub_14005f68d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rax, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005f68d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f68d_3) == 244, "");

struct s_14005f68d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f68d_32) == 24, "");

struct s_14005f68d_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005f68d_33) == 20, "");

// 0x14005f68d sub_14005f68d (1459 bytes)
// likely: the result (heuristic)
uint128_t sub_14005f68d(void *a1, uint64_t a2, uint64_t a3, struct s_14005f68d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm6; // = xmm6 at entry
    struct s_14005f68d_32 *rax; // = rax at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    void *v1, *v3, *v7, *v8, *v9, *v14, *v16, *v18, *v24, *v28, *v36, *v40, *v44;
    struct s_14005f68d_33 *v2;
    uint128_t v4, v6, v10, v11, v12, v13, v15, v17, v19, v20, v21, v22, v23, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v47, v48, v51, v52, v53, v54,
        v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150;
    uint32_t v5;
    bool v49, v50;
    uint64_t v57;

    v1 = (void *)a7;
    v2 = (struct s_14005f68d_33 *)a6;
    v3 = (void *)a5;
    *(uint128_u *)((void *)rax - 168) = xmm6;
    *(uint128_u *)((void *)rax - 152) = xmm7;
    *(uint128_u *)((void *)rax - 136) = xmm8;
    *(uint128_u *)((void *)rax - 120) = xmm9;
    *(uint128_u *)((void *)rax - 104) = xmm10;
    *(uint128_u *)((void *)rax - 88) = xmm11;
    *(uint128_u *)((void *)rax - 72) = xmm12;
    *(uint128_u *)((void *)rax - 56) = xmm13;
    *(uint128_u *)((void *)rax - 40) = xmm14;
    *(uint128_u *)((void *)rax - 24) = xmm15;
    v4 = *(uint128_u *)v2;
    v5 = a4->f0xf0_32;
    v6 = *(uint128_u *)a4;
    v7 = (void *)a4 + 16;
    v8 = (void *)a4 + 112;
    v9 = a1;
    v10 = *(uint128_u *)v3;
    v11 = *(uint128_u *)v7;
    v12 = ((uint128_t)v2->f0x10_32 << 96) | 0;
    v13 = v_shuffle32x4(v4, v4, 3, 2, 1, 0);
    do {
        v14 = (void *)a4 + 32;
        v15 = pshufb(*(uint128_u *)v1, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v16 = (void *)a4 + 48;
        v17 = pshufb(*(uint128_u *)(v1 + 16), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v18 = (void *)a4 + 64;
        v19 = *(uint128_u *)v18;
        v20 = aesenc(aesenc(aesenc(v10 ^ (*(uint128_u *)v9 ^ v6), v11), *(uint128_u *)v14), *(uint128_u *)v16);
        v21 = pshufb(*(uint128_u *)(v1 + 32), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        __unknown("unlifted sha1rnds4", /*xmm8*/ v13, /*xmm9*/ v_add32x4(v12, v15), /*out xmm8*/ &v22);
        __unknown("unlifted sha1nexte", /*xmm4*/ v17, /*xmm10*/ v13, /*out xmm10*/ &v23);
        v24 = (void *)a4 + 80;
        v25 = *(uint128_u *)v24;
        __unknown("unlifted sha1msg1", /*xmm3*/ v15 ^ v12 ^ v12, /*xmm4*/ v17, /*out xmm3*/ &v26);
        v27 = pshufb(*(uint128_u *)(v1 + 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
        v28 = (void *)a4 + 96;
        v29 = *(uint128_u *)v28;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v22, /*xmm10*/ v23, /*out xmm8*/ &v30);
        __unknown("unlifted sha1nexte", /*xmm5*/ v21, /*xmm9*/ v22, /*out xmm9*/ &v31);
        __unknown("unlifted sha1msg1", /*xmm4*/ v17, /*xmm5*/ v21, /*out xmm4*/ &v32);
        v33 = *(uint128_u *)v8;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v30, /*xmm9*/ v31, /*out xmm8*/ &v34);
        __unknown("unlifted sha1nexte", /*xmm6*/ v27, /*xmm10*/ v30, /*out xmm10*/ &v35);
        v36 = (void *)a4 + 128;
        v37 = *(uint128_u *)v36;
        __unknown("unlifted sha1msg2", /*xmm3*/ v26 ^ v21, /*xmm6*/ v27, /*out xmm3*/ &v38);
        __unknown("unlifted sha1msg1", /*xmm5*/ v21, /*xmm6*/ v27, /*out xmm5*/ &v39);
        v40 = (void *)a4 + 144;
        v41 = *(uint128_u *)v40;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v34, /*xmm10*/ v35, /*out xmm8*/ &v42);
        __unknown("unlifted sha1nexte", /*xmm3*/ v38, /*xmm9*/ v34, /*out xmm9*/ &v43);
        v44 = (void *)a4 + 160;
        v45 = *(uint128_u *)v44;
        v46 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v20, v19), v25), v29), v33), v37), v41);
        __unknown("unlifted sha1msg2", /*xmm3*/ v38, /*xmm4*/ v32 ^ v27, /*out xmm4*/ &v47);
        __unknown("unlifted sha1msg1", /*xmm3*/ v38, /*xmm6*/ v27, /*out xmm6*/ &v48);
        v49 = v5 == 11;
        v50 = v5 < 11;
        if (!v50) {
            v51 = *(uint128_u *)((void *)a4 + 192);
            v46 = aesenc(aesenc(v46, v45), *(uint128_u *)((void *)a4 + 176));
            if (v49) {
                v45 = v51;
            } else {
                v46 = aesenc(aesenc(v46, v51), *(uint128_u *)((void *)a4 + 208));
                v45 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v52 = aesenclast(v46, v45);
        v53 = *(uint128_u *)v7;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v42, /*xmm9*/ v43, /*out xmm8*/ &v54);
        __unknown("unlifted sha1nexte", /*xmm4*/ v47, /*xmm10*/ v42, /*out xmm10*/ &v55);
        v56 = *(uint128_u *)(v9 + 16) ^ v6;
        v57 = a2 - (uint64_t)a1 + (uint64_t)v9;
        *(uint128_u *)v57 = v52;
        v58 = *(uint128_u *)v14;
        __unknown("unlifted sha1msg2", /*xmm4*/ v47, /*xmm5*/ v39 ^ v38, /*out xmm5*/ &v59);
        __unknown("unlifted sha1msg1", /*xmm3*/ v38, /*xmm4*/ v47, /*out xmm3*/ &v60);
        v61 = *(uint128_u *)v16;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v54, /*xmm10*/ v55, /*out xmm8*/ &v62);
        __unknown("unlifted sha1nexte", /*xmm5*/ v59, /*xmm9*/ v54, /*out xmm9*/ &v63);
        v64 = *(uint128_u *)v18;
        __unknown("unlifted sha1msg2", /*xmm5*/ v59, /*xmm6*/ v48 ^ v47, /*out xmm6*/ &v65);
        __unknown("unlifted sha1msg1", /*xmm4*/ v47, /*xmm5*/ v59, /*out xmm4*/ &v66);
        v67 = *(uint128_u *)v24;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v62, /*xmm9*/ v63, /*out xmm8*/ &v68);
        __unknown("unlifted sha1nexte", /*xmm6*/ v65, /*xmm10*/ v62, /*out xmm10*/ &v69);
        v70 = *(uint128_u *)v28;
        __unknown("unlifted sha1msg2", /*xmm3*/ v60 ^ v59, /*xmm6*/ v65, /*out xmm3*/ &v71);
        __unknown("unlifted sha1msg1", /*xmm5*/ v59, /*xmm6*/ v65, /*out xmm5*/ &v72);
        v73 = *(uint128_u *)v8;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v68, /*xmm10*/ v69, /*out xmm8*/ &v74);
        __unknown("unlifted sha1nexte", /*xmm3*/ v71, /*xmm9*/ v68, /*out xmm9*/ &v75);
        v76 = *(uint128_u *)v36;
        __unknown("unlifted sha1msg2", /*xmm3*/ v71, /*xmm4*/ v66 ^ v65, /*out xmm4*/ &v77);
        __unknown("unlifted sha1msg1", /*xmm3*/ v71, /*xmm6*/ v65, /*out xmm6*/ &v78);
        v79 = *(uint128_u *)v40;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v74, /*xmm9*/ v75, /*out xmm8*/ &v80);
        __unknown("unlifted sha1nexte", /*xmm4*/ v77, /*xmm10*/ v74, /*out xmm10*/ &v81);
        v82 = *(uint128_u *)v44;
        v83 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v52 ^ v56, v53), v58), v61), v64), v67), v70), v73), v76), v79);
        __unknown("unlifted sha1msg2", /*xmm4*/ v77, /*xmm5*/ v72 ^ v71, /*out xmm5*/ &v84);
        __unknown("unlifted sha1msg1", /*xmm3*/ v71, /*xmm4*/ v77, /*out xmm3*/ &v85);
        if (!v50) {
            v86 = *(uint128_u *)((void *)a4 + 192);
            v83 = aesenc(aesenc(v83, v82), *(uint128_u *)((void *)a4 + 176));
            if (v49) {
                v82 = v86;
            } else {
                v83 = aesenc(aesenc(v83, v86), *(uint128_u *)((void *)a4 + 208));
                v82 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v87 = aesenclast(v83, v82);
        v88 = *(uint128_u *)v7;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v80, /*xmm10*/ v81, /*out xmm8*/ &v89);
        __unknown("unlifted sha1nexte", /*xmm5*/ v84, /*xmm9*/ v80, /*out xmm9*/ &v90);
        v91 = *(uint128_u *)(v9 + 32) ^ v6;
        *(uint128_u *)(v57 + 16) = v87;
        v92 = *(uint128_u *)v14;
        __unknown("unlifted sha1msg2", /*xmm5*/ v84, /*xmm6*/ v78 ^ v77, /*out xmm6*/ &v93);
        __unknown("unlifted sha1msg1", /*xmm4*/ v77, /*xmm5*/ v84, /*out xmm4*/ &v94);
        v95 = *(uint128_u *)v16;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v89, /*xmm9*/ v90, /*out xmm8*/ &v96);
        __unknown("unlifted sha1nexte", /*xmm6*/ v93, /*xmm10*/ v89, /*out xmm10*/ &v97);
        v98 = *(uint128_u *)v18;
        __unknown("unlifted sha1msg2", /*xmm3*/ v85 ^ v84, /*xmm6*/ v93, /*out xmm3*/ &v99);
        __unknown("unlifted sha1msg1", /*xmm5*/ v84, /*xmm6*/ v93, /*out xmm5*/ &v100);
        v101 = *(uint128_u *)v24;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v96, /*xmm10*/ v97, /*out xmm8*/ &v102);
        __unknown("unlifted sha1nexte", /*xmm3*/ v99, /*xmm9*/ v96, /*out xmm9*/ &v103);
        v104 = *(uint128_u *)v28;
        __unknown("unlifted sha1msg2", /*xmm3*/ v99, /*xmm4*/ v94 ^ v93, /*out xmm4*/ &v105);
        __unknown("unlifted sha1msg1", /*xmm3*/ v99, /*xmm6*/ v93, /*out xmm6*/ &v106);
        v107 = *(uint128_u *)v8;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v102, /*xmm9*/ v103, /*out xmm8*/ &v108);
        __unknown("unlifted sha1nexte", /*xmm4*/ v105, /*xmm10*/ v102, /*out xmm10*/ &v109);
        v110 = *(uint128_u *)v36;
        __unknown("unlifted sha1msg2", /*xmm4*/ v105, /*xmm5*/ v100 ^ v99, /*out xmm5*/ &v111);
        __unknown("unlifted sha1msg1", /*xmm3*/ v99, /*xmm4*/ v105, /*out xmm3*/ &v112);
        v113 = *(uint128_u *)v40;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v108, /*xmm10*/ v109, /*out xmm8*/ &v114);
        __unknown("unlifted sha1nexte", /*xmm5*/ v111, /*xmm9*/ v108, /*out xmm9*/ &v115);
        v116 = *(uint128_u *)v44;
        v117 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v87 ^ v91, v88), v92), v95), v98), v101), v104), v107), v110), v113);
        __unknown("unlifted sha1msg2", /*xmm5*/ v111, /*xmm6*/ v106 ^ v105, /*out xmm6*/ &v118);
        __unknown("unlifted sha1msg1", /*xmm4*/ v105, /*xmm5*/ v111, /*out xmm4*/ &v119);
        if (!v50) {
            v120 = *(uint128_u *)((void *)a4 + 192);
            v117 = aesenc(aesenc(v117, v116), *(uint128_u *)((void *)a4 + 176));
            if (v49) {
                v116 = v120;
            } else {
                v117 = aesenc(aesenc(v117, v120), *(uint128_u *)((void *)a4 + 208));
                v116 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v121 = aesenclast(v117, v116);
        v122 = *(uint128_u *)v7;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v114, /*xmm9*/ v115, /*out xmm8*/ &v123);
        __unknown("unlifted sha1nexte", /*xmm6*/ v118, /*xmm10*/ v114, /*out xmm10*/ &v124);
        v125 = *(uint128_u *)(v9 + 48) ^ v6;
        *(uint128_u *)(v57 + 32) = v121;
        v126 = *(uint128_u *)v14;
        __unknown("unlifted sha1msg2", /*xmm3*/ v112 ^ v111, /*xmm6*/ v118, /*out xmm3*/ &v127);
        __unknown("unlifted sha1msg1", /*xmm5*/ v111, /*xmm6*/ v118, /*out xmm5*/ &v128);
        v129 = *(uint128_u *)v16;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v123, /*xmm10*/ v124, /*out xmm8*/ &v130);
        __unknown("unlifted sha1nexte", /*xmm3*/ v127, /*xmm9*/ v123, /*out xmm9*/ &v131);
        v132 = *(uint128_u *)v18;
        __unknown("unlifted sha1msg2", /*xmm3*/ v127, /*xmm4*/ v119 ^ v118, /*out xmm4*/ &v133);
        __unknown("unlifted sha1msg1", /*xmm3*/ v127, /*xmm6*/ v118, /*out xmm6*/ &v134);
        v135 = *(uint128_u *)v24;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v130, /*xmm9*/ v131, /*out xmm8*/ &v136);
        __unknown("unlifted sha1nexte", /*xmm4*/ v133, /*xmm10*/ v130, /*out xmm10*/ &v137);
        __unknown("unlifted sha1msg2", /*xmm4*/ v133, /*xmm5*/ v128 ^ v127, /*out xmm5*/ &v138);
        v139 = *(uint128_u *)v28;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v136, /*xmm10*/ v137, /*out xmm8*/ &v140);
        __unknown("unlifted sha1nexte", /*xmm5*/ v138, /*xmm9*/ v136, /*out xmm9*/ &v141);
        __unknown("unlifted sha1msg2", /*xmm5*/ v138, /*xmm6*/ v134 ^ v133, /*out xmm6*/ &v142);
        v143 = *(uint128_u *)v8;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v140, /*xmm9*/ v141, /*out xmm8*/ &v144);
        __unknown("unlifted sha1nexte", /*xmm6*/ v142, /*xmm10*/ v140, /*out xmm10*/ &v145);
        v146 = *(uint128_u *)v36;
        __unknown("unlifted sha1rnds4", /*xmm8*/ v144, /*xmm10*/ v145, /*out xmm8*/ &v147);
        __unknown("unlifted sha1nexte", /*xmm5*/ v12, /*xmm9*/ v144, /*out xmm9*/ &v12);
        v148 = *(uint128_u *)v44;
        v149 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v121 ^ v125, v122), v126), v129), v132), v135), v139), v143), v146), *(uint128_u *)v40);
        if (v50) goto continue_b13;
        v150 = *(uint128_u *)((void *)a4 + 192);
        v149 = aesenc(aesenc(v149, v148), *(uint128_u *)((void *)a4 + 176));
        if (v49) {
            v148 = v150;
        } else {
            v149 = aesenc(aesenc(v149, v150), *(uint128_u *)((void *)a4 + 208));
            v148 = *(uint128_u *)((void *)a4 + 224);
        }
    continue_b13:
        v10 = aesenclast(v149, v148);
        v11 = *(uint128_u *)v7;
        v13 = v_add32x4(v147, v13);
        *(uint128_u *)(v57 + 48) = v10;
        v9 = v9 + 64;
        v1 = v1 + 64;
        a3 = a3 - 1;
    } while (a3 != 0);
    *(uint128_u *)v3 = v10;
    *(uint128_u *)v2 = v_shuffle32x4(v13, v13, 3, 2, 1, 0);
    v2->f0x10_32 = v_shuffle32x4(v12, v12, 3, 2, 1, 0);
    return v11;
}
