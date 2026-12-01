/* sub_141045710 @ 0x141045710
 * 1959 bytes, 70 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141045774 __chkstk
 *   0x141045795 __chkstk
 *   0x1410457b6 __chkstk
 *   0x1410457f4 __chkstk
 *   0x141045987 __chkstk
 *   0x1410459a8 __chkstk
 *   0x1410459c9 __chkstk
 *   0x141045c6b void AkMixer::ProcessInterpBiquadFilterAndMix(float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, float**, struct AkRamp*, float const**, float const**, unsigned int*, unsigned int, unsigned int, unsigned int)
 * structure: 36 ifs, 0 switches, 12 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14104589a
 *   warning[unlifted-instruction] at 0x1410458c5
 *   warning[unlifted-instruction] at 0x1410458ee
 *   warning[unlifted-instruction] at 0x14104591b
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_141045710(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141045710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_0) == 20, "");

struct s_141045710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_32) == 18, "");

struct s_141045710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141045710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_33) == 40, "");

struct s_141045710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_34) == 48, "");

struct s_141045710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_35) == 9, "");

struct s_141045710_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_36) == 18, "");

struct s_141045710_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_37) == 16, "");

struct s_141045710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141045710_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_38) == 40, "");

struct s_141045710_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_39) == 56, "");

struct s_141045710_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_40) == 9, "");

struct s_141045710_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_41) == 18, "");

struct s_141045710_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141045710_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_42) == 40, "");

struct s_141045710_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_43) == 56, "");

struct s_141045710_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141045710_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_44) == 40, "");

struct s_141045710_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045710_45) == 56, "");

// 0x141045710 sub_141045710 (1959 bytes)
// likely: that there is no result (heuristic)
void sub_141045710(struct s_141045710_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint32_t v1, v25, v27, v30, v41, v44, v45, v55, v58, v62, v66, v76, v80, v82, v88, v96, v97, v98,
        v109, v110, v117, v118, v119;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v21, v23, v24, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v42, v43, v46, v48, v49, v50, v54, v56, v57, v60, v63, v67, v68,
        v69, v73, v74, v75, v78, v81, v83, v86, v87, v91, v95, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v112, v116, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    bool v4;
    struct s_141045710_32 *v11;
    uint8_t v12, v53, v72, v94, v115;
    uint128_t v19, v20, v22, v26, v28, v29, v31;
    void *v47, *v52, *v61, *v64, *v71, *v79, *v84, *v85, *v89, *v90, *v111;
    struct s_141045710_34 *v51;
    struct s_141045710_36 *v59;
    struct s_141045710_37 *v65;
    struct s_141045710_39 *v70;
    struct s_141045710_41 *v77;
    struct s_141045710_42 *v92;
    struct s_141045710_43 *v93;
    struct s_141045710_44 *v113;
    struct s_141045710_45 *v114;
    uint8_t local_e8[96];
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a1->f0xc_32;
    shadow_3 = rbx;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a1->f0x10_32 << 3;
    v3 = v2 + 15;
    v4 = v3 > v2;
    if (v4) {
        v5 = v3;
    } else {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_e8 - (v5 & 0xfffffffffffffff0);
    local_50 = v6 + 96;
    if (v4) {
        v7 = v3;
    } else {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = v6 - (v7 & 0xfffffffffffffff0);
    local_58 = v8 + 96;
    if (v4) {
        v9 = v3;
    } else {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = v8 - (v9 & 0xfffffffffffffff0);
    local_60 = v10 + 96;
    v11 = *(ptr_u *)a5;
    v12 = v11->f0x8_32;
    local_88 = v12;
    v13 = (uint64_t)v12 << 3;
    v14 = v13 + 15;
    if (v14 <= v13) {
        v14 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = v10 - (v14 & 0xfffffffffffffff0);
    v16 = v15 + 96;
    local_40 = v16;
    if (v12 != 0) {
        if (v12 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v17 = 0;
        } else {
            v18 = v11->f0x0_64;
            v19 = ((uint128_t)v18 << 64) | v18;
            v20 = (uint32_t)(int16_t)v11->f0x10_16;
            v21 = v16 + ((uint64_t)(uint32_t)((uint64_t)v12 - 1) << 3);
            if ((v16 > (uint64_t)v11 || v21 < (uint64_t)v11) && (v16 > (uint64_t)&v11->f0x10_16 || v21 < (uint64_t)&v11->f0x10_16)) {
                v22 = v_zext16to64x2((uint32_t)v_shuffle16x8(v20, v20, 0, 8, 1, 9, 2, 10, 3, 11));
                v23 = 0;
                v24 = 4;
                do {
                    v25 = v24 - 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v23 << 96) | (((uint128_t)(uint32_t)v23 << 64) | (((uint64_t)(uint32_t)v23 << 32) | (uint32_t)v23)), 0x100000000)), /*xmm4*/ v22, /*out xmm1*/ &v26);
                    *(uint128_u *)(v16 + (v23 << 3)) = v_add64x2(v_shl64x2(v26, 2), v19);
                    v27 = (uint32_t)v23 + 8;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v25 << 96) | (((uint128_t)v25 << 64) | (((uint64_t)v25 << 32) | v25)), 0x100000000)), /*xmm4*/ v22, /*out xmm1*/ &v28);
                    *(uint128_u *)(v16 + ((uint64_t)v25 << 3)) = v_add64x2(v_shl64x2(v28, 2), v19);
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v24 << 96) | (((uint128_t)(uint32_t)v24 << 64) | (((uint64_t)(uint32_t)v24 << 32) | (uint32_t)v24)), 0x100000000)), /*xmm4*/ v22, /*out xmm1*/ &v29);
                    *(uint128_u *)(v16 + ((uint64_t)(uint32_t)v24 << 3)) = v_add64x2(v_shl64x2(v29, 2), v19);
                    v30 = v24 + 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v30 << 96) | (((uint128_t)v30 << 64) | (((uint64_t)v30 << 32) | v30)), 0x100000000)), /*xmm4*/ v22, /*out xmm1*/ &v31);
                    *(uint128_u *)(v16 + ((uint64_t)v30 << 3)) = v_add64x2(v_shl64x2(v31, 2), v19);
                    v23 = v27;
                    v24 = (uint32_t)v24 + 8;
                } while (v27 < ((uint32_t)v12 & 0xfffffff8));
                if (v27 >= v12) goto L_b22;
                v17 = v27;
            } else {
                v17 = 0;
            }
        }
        v32 = v16 + (v17 << 3);
        v33 = (uint32_t)v17;
        v34 = v12 - (uint32_t)v17;
        do {
            *(uint64_u *)v32 = v11->f0x0_64 + ((v11->f0x10_16 * v33) << 2);
            v32 = v32 + 8;
            v33 = v33 + 1;
            v34 = v34 - 1;
        } while (v34 != 0);
        a1 = (struct s_141045710_0 *)shadow_0;
    }
L_b22:
    if (v4) {
        v35 = v3;
    } else {
        v35 = 0xffffffffffffff0;
    }
    __chkstk();
    v36 = v15 - (v35 & 0xfffffffffffffff0);
    v37 = v36 + 96;
    local_80 = v37;
    if (v4) {
        v38 = v3;
    } else {
        v38 = 0xffffffffffffff0;
    }
    __chkstk();
    v39 = v36 - (v38 & 0xfffffffffffffff0);
    v40 = v39 + 96;
    local_48 = v40;
    if (!v4) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v41 = a1->f0x8_32;
    v42 = v39 - (v3 & 0xfffffffffffffff0);
    local_84 = v41;
    v43 = v42 + 96;
    if (v41 == 0) {
        v44 = v41;
        v45 = v12;
        v46 = 0;
    } else {
        v47 = (void *)shadow_0;
        local_70 = v41;
        v48 = *(uint64_u *)v47;
        local_78 = v48;
        v46 = 0;
        v49 = v41;
        do {
            v50 = (uint64_t)*(uint16_u *)v48 << 3;
            v51 = *(ptr_u *)(*(uint64_u *)(a2 + v50) + 32);
            v52 = a4 + v50;
            v53 = *(uint8_t *)(*(uint64_u *)v52 + 8);
            local_68 = v53;
            if (v53 == 0) {
                v54 = v49;
                goto continue_b34;
            }
            v55 = (local_88 + 7) & 0xfffffff8;
            v56 = 0;
            v57 = 0;
            v58 = 0;
            do {
                v59 = *(ptr_u *)v52;
                v60 = v46 << 3;
                *(uint64_u *)(local_50 + v60) = v59->f0x0_64 + ((v59->f0x10_16 * v56) << 2);
                *(ptr_u *)(local_58 + v60) = v51;
                *(uint64_u *)(local_60 + v60) = v51->f0x28_64 + v57;
                v61 = (void *)a7;
                *(uint64_u *)(v37 + v60) = *(uint64_u *)(a6 + v50);
                v62 = v58 + 1;
                v63 = (uint64_t)(v55 * v58) << 2;
                v64 = (void *)a8;
                *(uint64_u *)(v40 + v60) = *(uint64_u *)(v61 + v50) + v63;
                v37 = local_80;
                *(uint64_u *)(v43 + v60) = *(uint64_u *)(v64 + v50) + v63;
                v46 = (uint32_t)v46 + 1;
                v56 = v56 + 1;
                v57 = v57 + 16;
                v58 = v62;
            } while (v58 < local_68);
            v54 = local_70;
            a2 = (void *)shadow_1;
        continue_b34:
            v48 = local_78 + 2;
            v49 = v54 - 1;
            local_78 = v48;
            local_70 = v49;
        } while (v54 != 1);
        v44 = local_84;
        v45 = local_88;
    }
    v65 = (struct s_141045710_37 *)shadow_0;
    v66 = v65->f0xc_32;
    if (v44 < v66) {
        v67 = v65->f0x0_64 + ((uint64_t)v44 << 1);
        v68 = v66 - v44;
        local_78 = v68;
        local_70 = v67;
        do {
            v69 = (uint64_t)*(uint16_u *)v67 << 3;
            v70 = *(ptr_u *)(*(uint64_u *)(a2 + v69) + 32);
            v71 = a4 + v69;
            v72 = *(uint8_t *)(*(uint64_u *)v71 + 8);
            if (v72 == 0) {
                v73 = v68;
                goto continue_b42;
            }
            v74 = 0;
            v75 = 0;
            v76 = 0;
            do {
                v77 = *(ptr_u *)v71;
                v78 = v46 << 3;
                *(uint64_u *)(local_50 + v78) = v77->f0x0_64 + ((v77->f0x10_16 * v74) << 2);
                *(ptr_u *)(local_58 + v78) = (void *)v70 + 20;
                *(uint64_u *)(local_60 + v78) = v70->f0x30_64 + v75;
                v79 = (void *)a7;
                *(uint64_u *)(v37 + v78) = *(uint64_u *)(a6 + v69);
                v80 = v76 + 1;
                v81 = (uint64_t)(((v45 + 7) & 0xfffffff8) * v76) << 2;
                *(uint64_u *)(local_48 + v78) = *(uint64_u *)(v79 + v69) + v81;
                v37 = local_80;
                *(uint64_u *)(v43 + v78) = *(uint64_u *)(a8 + v69) + v81;
                v46 = (uint32_t)v46 + 1;
                v74 = v74 + 1;
                v75 = v75 + 16;
                v76 = v80;
            } while (v76 < v72);
            v73 = local_78;
        continue_b42:
            v37 = local_80;
            v67 = local_70 + 2;
            v45 = local_88;
            v68 = v73 - 1;
            a2 = (void *)shadow_1;
            local_78 = v68;
            local_70 = v67;
        } while (v73 != 1);
        v40 = local_48;
        v65 = (struct s_141045710_37 *)shadow_0;
    }
    v82 = local_88;
    v83 = local_40;
    v84 = (void *)local_60;
    v85 = (void *)local_58;
    v86 = local_50;
    *(uint32_u *)(v42 + 80) = v82;
    *(uint32_u *)(v42 + 72) = v46;
    *(uint32_u *)(v42 + 64) = 1;
    *(ptr_u *)(v42 + 56) = &shadow_2;
    v87 = local_80;
    *(uint64_u *)(v42 + 48) = v43;
    *(uint64_u *)(v42 + 40) = v40;
    *(uint64_u *)(v42 + 32) = v87;
    AkMixer__ProcessInterpBiquadFilterAndMix(v86, v85, v84, v83, v87, v40, v43, &shadow_2, 1, (uint32_t)v46, v82);
    v88 = v65->f0x8_32;
    v89 = (void *)shadow_1;
    if (v88 != 0) {
        v90 = (void *)v65->f0x0_64;
        v91 = v88;
        do {
            v92 = *(ptr_u *)(v89 + ((uint64_t)*(uint16_u *)v90 << 3));
            v93 = (struct s_141045710_43 *)v92->f0x20_64;
            v94 = v92->f0x0_32;
            if (v94 < 4) {
                if (v94 == 0) goto continue_b55;
                v95 = 0;
                v96 = 0;
            } else {
                v97 = ((uint32_t)((uint64_t)v94 - 4) >> 2) + 1;
                v98 = v97 << 2;
                v99 = 0;
                v100 = 48;
                v101 = v97;
                do {
                    v99 = v99 + 64;
                    v100 = v100 + 64;
                    v102 = *(uint64_u *)(v99 + v93->f0x28_64 - 64);
                    *(uint128_u *)(v99 + v93->f0x30_64 - 64) = ((uint128_t)v102 << 64) | v102;
                    v103 = *(uint64_u *)(v99 + v93->f0x28_64 - 48);
                    *(uint128_u *)(v99 + v93->f0x30_64 - 48) = ((uint128_t)v103 << 64) | v103;
                    v104 = *(uint64_u *)(v93->f0x28_64 + v100 - 80);
                    *(uint128_u *)(v99 + v93->f0x30_64 - 32) = ((uint128_t)v104 << 64) | v104;
                    v105 = *(uint64_u *)(v99 + v93->f0x28_64 - 16);
                    *(uint128_u *)(v99 + v93->f0x30_64 - 16) = ((uint128_t)v105 << 64) | v105;
                    v101 = v101 - 1;
                } while (v101 != 0);
                if (v98 >= v94) goto continue_b55;
                v95 = (uint64_t)v97 << 2;
                v96 = v98;
            }
            v106 = v95 << 4;
            v107 = v94 - v96;
            do {
                v106 = v106 + 16;
                v108 = *(uint64_u *)(v106 + v93->f0x28_64 - 16);
                *(uint128_u *)(v106 + v93->f0x30_64 - 16) = ((uint128_t)v108 << 64) | v108;
                v107 = v107 - 1;
            } while (v107 != 0);
        continue_b55:
            v90 = v90 + 2;
            v91 = v91 - 1;
        } while (v91 != 0);
        v65 = (struct s_141045710_37 *)shadow_0;
    }
    v109 = local_84;
    v110 = v65->f0xc_32;
    if (v109 >= v110) {
        return;
    }
    v111 = (void *)(v65->f0x0_64 + ((uint64_t)v109 << 1));
    v112 = v110 - v109;
    do {
        v113 = *(ptr_u *)(v89 + ((uint64_t)*(uint16_u *)v111 << 3));
        v114 = (struct s_141045710_45 *)v113->f0x20_64;
        v115 = v113->f0x0_32;
        if (v115 < 4) {
            if (v115 == 0) goto continue_b68;
            v116 = 0;
            v117 = 0;
        } else {
            v118 = ((uint32_t)((uint64_t)v115 - 4) >> 2) + 1;
            v119 = v118 << 2;
            v120 = 0;
            v121 = v118;
            do {
                v120 = v120 + 64;
                v122 = *(uint64_u *)(v120 + v114->f0x30_64 - 56);
                *(uint128_u *)(v120 + v114->f0x28_64 - 64) = ((uint128_t)v122 << 64) | v122;
                v123 = *(uint64_u *)(v120 + v114->f0x30_64 - 40);
                *(uint128_u *)(v120 + v114->f0x28_64 - 48) = ((uint128_t)v123 << 64) | v123;
                v124 = *(uint64_u *)(v120 + v114->f0x30_64 - 24);
                *(uint128_u *)(v120 + v114->f0x28_64 - 32) = ((uint128_t)v124 << 64) | v124;
                v125 = *(uint64_u *)(v120 + v114->f0x30_64 - 8);
                *(uint128_u *)(v120 + v114->f0x28_64 - 16) = ((uint128_t)v125 << 64) | v125;
                v121 = v121 - 1;
            } while (v121 != 0);
            if (v119 >= v115) goto continue_b68;
            v116 = (uint64_t)v118 << 2;
            v117 = v119;
        }
        v126 = v116 << 4;
        v127 = v115 - v117;
        do {
            v126 = v126 + 16;
            v128 = *(uint64_u *)(v126 + v114->f0x30_64 - 8);
            *(uint128_u *)(v126 + v114->f0x28_64 - 16) = ((uint128_t)v128 << 64) | v128;
            v127 = v127 - 1;
        } while (v127 != 0);
    continue_b68:
        v111 = v111 + 2;
        v112 = v112 - 1;
    } while (v112 != 0);
    return;
}
