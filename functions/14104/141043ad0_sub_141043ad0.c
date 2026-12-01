/* sub_141043ad0 @ 0x141043ad0
 * 2511 bytes, 83 blocks, 621 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141043b43 __chkstk
 *   0x141043b74 __chkstk
 *   0x141043b95 __chkstk
 *   0x141043bc5 __chkstk
 *   0x141043bea __chkstk
 *   0x141043c2f __chkstk
 *   0x141043dea __chkstk
 *   0x141043e0b __chkstk
 *   0x141043e2c __chkstk
 *   0x141043eba sub_141046ef0
 *   0x14104420b void AkMixer::ProcessInterpBiquadFilterAndMix(float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, float**, struct AkRamp*, float const**, float const**, unsigned int*, unsigned int, unsigned int, unsigned int)
 * structure: 44 ifs, 0 switches, 15 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x141043cdb
 *   warning[unlifted-instruction] at 0x141043d06
 *   warning[unlifted-instruction] at 0x141043d31
 *   warning[unlifted-instruction] at 0x141043d60
 * globals:
 *   0x14238fe80 g_14238fe80 read 2
 *   0x14238fe84 g_14238fe84 read 4
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_141043ad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141043ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_0) == 20, "");

struct s_141043ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_32) == 18, "");

struct s_141043ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_33) == 24, "");

struct s_141043ad0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_34) == 12, "");

struct s_141043ad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_35) == 40, "");

struct s_141043ad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_36) == 9, "");

struct s_141043ad0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_37) == 18, "");

struct s_141043ad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_38) == 48, "");

struct s_141043ad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_39) == 40, "");

struct s_141043ad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_40) == 9, "");

struct s_141043ad0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_41) == 18, "");

struct s_141043ad0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_42) == 56, "");

struct s_141043ad0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_43) == 12, "");

struct s_141043ad0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141043ad0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_44) == 40, "");

struct s_141043ad0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_45) == 56, "");

struct s_141043ad0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141043ad0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_46) == 40, "");

struct s_141043ad0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043ad0_47) == 56, "");

// 0x141043ad0 sub_141043ad0 (2511 bytes)
// likely: that there is no result (heuristic)
void sub_141043ad0(struct s_141043ad0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v36, v38, v41, v52, v53, v55, v59, v60, v62, v64, v65, v68, v71, v74, v77, v78, v81,
        v85, v86, v92, v95, v98, v99, v102, v106, v107, v125, v126, v127, v146, v147, v148;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24,
        v25, v26, v27, v28, v29, v32, v34, v35, v43, v44, v45, v46, v47, v48, v49, v50, v61, v66, v69,
        v72, v73, v76, v80, v82, v83, v87, v89, v90, v93, v94, v97, v101, v103, v104, v108, v110, v111,
        v112, v113, v114, v116, v119, v120, v124, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v140, v141, v145, v149, v150, v151, v152, v153, v154, v155, v156, v157;
    bool v9, v51;
    struct s_141043ad0_32 *v21;
    uint8_t v23, v70, v91, v123, v144;
    uint128_t v30, v31, v33, v37, v39, v40, v42;
    int64_t v54;
    void *v56, *v58, *v67, *v79, *v84, *v88, *v100, *v105, *v109, *v115, *v118, *v139;
    struct s_141043ad0_33 *v57;
    struct s_141043ad0_34 *v63;
    struct s_141043ad0_37 *v75;
    struct s_141043ad0_41 *v96;
    struct s_141043ad0_43 *v117;
    struct s_141043ad0_44 *v121;
    struct s_141043ad0_45 *v122;
    struct s_141043ad0_46 *v142;
    struct s_141043ad0_47 *v143;
    uint8_t local_148[96];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_58;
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

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0xc_32;
    local_58 = xmm6;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint16_u *)&g_14238fe80;
    local_e0 = 0;
    v3 = (uint64_t)v2 << 2;
    v4 = v3 + 15;
    if (v4 <= v3) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = a1->f0x10_32;
    v6 = (uint64_t)local_148 - (v4 & 0xfffffffffffffff0);
    local_d0 = v5;
    v7 = v5 << 3;
    local_90 = v6 + 96;
    v8 = v7 + 15;
    v9 = v8 > v7;
    if (v9) {
        v10 = v8;
    } else {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v6 - (v10 & 0xfffffffffffffff0);
    local_a0 = v11 + 96;
    if (v9) {
        v12 = v8;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v11 - (v12 & 0xfffffffffffffff0);
    local_a8 = v13 + 96;
    v14 = v1 * (uint64_t)v2 * 20;
    v15 = v14 + 15;
    if (v15 <= v14) {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v13 - (v15 & 0xfffffffffffffff0);
    v17 = v16 + 96;
    v18 = (v2 * v5) << 3;
    v19 = v18 + 15;
    if (v19 <= v18) {
        v19 = 0xffffffffffffff0;
    }
    __chkstk();
    v20 = v16 - (v19 & 0xfffffffffffffff0);
    v21 = *(ptr_u *)a5;
    v22 = v20 + 96;
    local_d8 = v22;
    v23 = v21->f0x8_32;
    local_dc = v23;
    v24 = (uint64_t)v23 << 3;
    v25 = v24 + 15;
    if (v25 <= v24) {
        v25 = 0xffffffffffffff0;
    }
    __chkstk();
    v26 = v20 - (v25 & 0xfffffffffffffff0);
    v27 = v26 + 96;
    local_88 = v27;
    if (v23 != 0) {
        if (v23 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v28 = 0;
        } else {
            v29 = v21->f0x0_64;
            v30 = ((uint128_t)v29 << 64) | v29;
            v31 = (uint32_t)(int16_t)v21->f0x10_16;
            v32 = v27 + ((uint64_t)(uint32_t)((uint64_t)v23 - 1) << 3);
            if ((v27 > (uint64_t)v21 || v32 < (uint64_t)v21) && (v27 > (uint64_t)&v21->f0x10_16 || v32 < (uint64_t)&v21->f0x10_16)) {
                v33 = v_zext16to64x2((uint32_t)v_shuffle16x8(v31, v31, 0, 8, 1, 9, 2, 10, 3, 11));
                v34 = 0;
                v35 = 4;
                do {
                    v36 = v35 - 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v34 << 96) | (((uint128_t)(uint32_t)v34 << 64) | (((uint64_t)(uint32_t)v34 << 32) | (uint32_t)v34)), 0x100000000)), /*xmm4*/ v33, /*out xmm1*/ &v37);
                    *(uint128_u *)(v27 + (v34 << 3)) = v_add64x2(v_shl64x2(v37, 2), v30);
                    v38 = (uint32_t)v34 + 8;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v36 << 96) | (((uint128_t)v36 << 64) | (((uint64_t)v36 << 32) | v36)), 0x100000000)), /*xmm4*/ v33, /*out xmm1*/ &v39);
                    *(uint128_u *)(v27 + ((uint64_t)v36 << 3)) = v_add64x2(v_shl64x2(v39, 2), v30);
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v35 << 96) | (((uint128_t)(uint32_t)v35 << 64) | (((uint64_t)(uint32_t)v35 << 32) | (uint32_t)v35)), 0x100000000)), /*xmm4*/ v33, /*out xmm1*/ &v40);
                    *(uint128_u *)(v27 + ((uint64_t)(uint32_t)v35 << 3)) = v_add64x2(v_shl64x2(v40, 2), v30);
                    v41 = v35 + 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v41 << 96) | (((uint128_t)v41 << 64) | (((uint64_t)v41 << 32) | v41)), 0x100000000)), /*xmm4*/ v33, /*out xmm1*/ &v42);
                    *(uint128_u *)(v27 + ((uint64_t)v41 << 3)) = v_add64x2(v_shl64x2(v42, 2), v30);
                    v34 = v38;
                    v35 = (uint32_t)v35 + 8;
                } while (v38 < ((uint32_t)v23 & 0xfffffff8));
                if (v38 >= v23) goto L_b26;
                v28 = v38;
            } else {
                v28 = 0;
            }
        }
        v43 = v27 + (v28 << 3);
        v44 = (uint32_t)v28;
        v45 = v23 - (uint32_t)v28;
        do {
            *(uint64_u *)v43 = v21->f0x0_64 + ((v21->f0x10_16 * v44) << 2);
            v43 = v43 + 8;
            v44 = v44 + 1;
            v45 = v45 - 1;
        } while (v45 != 0);
    L_b26:
        a3 = shadow_2;
    }
    if (v9) {
        v46 = v8;
    } else {
        v46 = 0xffffffffffffff0;
    }
    __chkstk();
    v47 = v26 - (v46 & 0xfffffffffffffff0);
    local_b0 = v47 + 96;
    if (v9) {
        v48 = v8;
    } else {
        v48 = 0xffffffffffffff0;
    }
    __chkstk();
    v49 = v47 - (v48 & 0xfffffffffffffff0);
    local_b8 = v49 + 96;
    if (!v9) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v50 = v49 - (v8 & 0xfffffffffffffff0);
    local_c0 = v50 + 96;
    v51 = v2 == 0;
    if (v51) {
        v52 = 0;
    } else {
        v53 = a3;
        v54 = 0;
        v55 = 0;
        v56 = (void *)local_90;
        do {
            v57 = (struct s_141043ad0_33 *)shadow_0;
            v58 = (void *)shadow_1;
            v59 = v53 - (uint32_t)v54;
            v60 = *(uint32_u *)&g_14238fe84 < v59 ? *(uint32_u *)&g_14238fe84 : v59;
            v61 = v57->f0x10_64;
            v54 = (uint32_t)v54 + v60;
            local_78 = *(uint128_u *)v57;
            local_68 = v61;
            sub_141046ef0(&local_78, v58, (float)v54 * (1.0f / (float)(int64_t)(uint64_t)(uint32_t)a3), v17 + (uint64_t)(v1 * v55) * 20);
            v53 = shadow_2;
            v62 = v55 + 1;
            *(uint32_u *)v56 = v60;
            v55 = v62;
            v56 = v56 + 4;
        } while (v55 < v2);
        v52 = local_e0;
        v5 = local_d0;
        v22 = local_d8;
    }
    v63 = (struct s_141043ad0_34 *)shadow_0;
    v64 = v63->f0x8_32;
    local_e8 = v64;
    if (v64 == 0) {
        v65 = v64;
    } else {
        v66 = v63->f0x0_64;
        v67 = (void *)shadow_3;
        local_d0 = v66;
        v68 = 0;
        do {
            v69 = (uint64_t)*(uint16_u *)v66 << 3;
            local_98 = *(uint64_u *)(*(uint64_u *)(shadow_1 + v69) + 32);
            v70 = *(uint8_t *)(*(uint64_u *)(v67 + v69) + 8);
            local_e4 = v70;
            if (v70 == 0) goto continue_b45;
            v71 = local_dc + 7;
            local_c8 = 0;
            local_e0 = v71 & 0xfffffff8;
            local_d8 = 0;
            v72 = 0;
            v73 = 0;
            v74 = 0;
            do {
                v75 = *(ptr_u *)(v67 + v69);
                v76 = (uint64_t)v52 << 3;
                *(uint64_u *)(local_a0 + v76) = v75->f0x0_64 + ((v75->f0x10_16 * v72) << 2);
                *(uint64_u *)(local_a8 + v76) = *(uint64_u *)(local_98 + 40) + v73;
                if (v51) goto continue_141043fc8;
                v77 = 0;
                do {
                    v78 = v77 + 1;
                    *(uint64_u *)(v22 + ((uint64_t)((uint32_t)v5 * v77 + v52) << 3)) = v17 + (uint64_t)(v1 * v77 + v68) * 20;
                    v77 = v78;
                } while (v77 < v2);
            continue_141043fc8:
                v52 = v52 + 1;
                v79 = (void *)a6;
                v80 = local_e0 * v74;
                v73 = local_d8 + 16;
                v81 = v74 + 1;
                local_d8 = v73;
                *(uint64_u *)(local_b0 + v76) = *(uint64_u *)(v79 + v69);
                v82 = v80 << 2;
                *(uint64_u *)(local_b8 + v76) = *(uint64_u *)(a7 + v69) + v82;
                v83 = *(uint64_u *)(a8 + v69) + v82;
                v84 = (void *)local_c0;
                v72 = local_c8 + 1;
                local_c8 = v72;
                *(uint64_u *)(v84 + v76) = v83;
                v67 = (void *)shadow_3;
                v74 = v81;
            } while (v74 < local_e4);
        continue_b45:
            v85 = v68 + 1;
            v86 = local_e8;
            v66 = local_d0 + 2;
            local_d0 = v66;
            v68 = v85;
        } while (v68 < v86);
        v65 = v86;
        v63 = (struct s_141043ad0_34 *)shadow_0;
    }
    v87 = v65;
    if (v65 < v1) {
        v88 = (void *)shadow_3;
        v89 = v63->f0x0_64 + (v87 << 1);
        local_c8 = v89;
        do {
            v90 = (uint64_t)*(uint16_u *)v89 << 3;
            local_98 = *(uint64_u *)(*(uint64_u *)(shadow_1 + v90) + 32);
            v91 = *(uint8_t *)(*(uint64_u *)(v88 + v90) + 8);
            local_e4 = v91;
            if (v91 == 0) goto continue_b55;
            v92 = local_dc + 7;
            local_d0 = 0;
            local_e0 = v92 & 0xfffffff8;
            local_d8 = 0;
            v93 = 0;
            v94 = 0;
            v95 = 0;
            do {
                v96 = *(ptr_u *)(v88 + v90);
                v97 = (uint64_t)v52 << 3;
                *(uint64_u *)(local_a0 + v97) = v96->f0x0_64 + ((v96->f0x10_16 * v93) << 2);
                *(uint64_u *)(local_a8 + v97) = *(uint64_u *)(local_98 + 48) + v94;
                if (v51) goto continue_141044138;
                v98 = 0;
                do {
                    v99 = v98 + 1;
                    *(uint64_u *)(v22 + ((uint64_t)((uint32_t)v5 * v98 + v52) << 3)) = v17 + (uint64_t)(v1 * v98 + (uint32_t)v87) * 20;
                    v98 = v99;
                } while (v98 < v2);
            continue_141044138:
                v52 = v52 + 1;
                v100 = (void *)a6;
                v101 = local_e0 * v95;
                v94 = local_d8 + 16;
                v102 = v95 + 1;
                local_d8 = v94;
                *(uint64_u *)(local_b0 + v97) = *(uint64_u *)(v100 + v90);
                v103 = v101 << 2;
                *(uint64_u *)(local_b8 + v97) = *(uint64_u *)(a7 + v90) + v103;
                v104 = *(uint64_u *)(a8 + v90) + v103;
                v105 = (void *)local_c0;
                v93 = local_d0 + 1;
                local_d0 = v93;
                *(uint64_u *)(v105 + v97) = v104;
                v88 = (void *)shadow_3;
                v95 = v102;
            } while (v95 < local_e4);
        continue_b55:
            v106 = (uint32_t)v87 + 1;
            v89 = local_c8 + 2;
            local_c8 = v89;
            v87 = v106;
        } while (v106 < v1);
        v65 = local_e8;
    }
    v107 = local_dc;
    v108 = local_88;
    v109 = (void *)local_a8;
    v110 = local_a0;
    *(uint32_u *)(v50 + 80) = v107;
    v111 = local_90;
    *(uint32_u *)(v50 + 72) = v52;
    *(uint32_u *)(v50 + 64) = v2;
    *(uint64_u *)(v50 + 56) = v111;
    v112 = local_c0;
    *(uint64_u *)(v50 + 48) = v112;
    v113 = local_b8;
    *(uint64_u *)(v50 + 40) = v113;
    v114 = local_b0;
    *(uint64_u *)(v50 + 32) = v114;
    AkMixer__ProcessInterpBiquadFilterAndMix(v110, v22, v109, v108, v114, v113, v112, v111, v2, v52, v107);
    v115 = (void *)shadow_1;
    v116 = v17 + (uint64_t)((uint32_t)((uint64_t)v2 - 1) * v1) * 20;
    if (v65 != 0) {
        v117 = (struct s_141043ad0_43 *)shadow_0;
        v118 = (void *)v117->f0x0_64;
        v119 = v116;
        v120 = v117->f0x8_32;
        do {
            v121 = *(ptr_u *)(v115 + ((uint64_t)*(uint16_u *)v118 << 3));
            v122 = (struct s_141043ad0_45 *)v121->f0x20_64;
            v123 = v121->f0x0_32;
            *(uint128_u *)v122 = *(uint128_u *)v119;
            v122->f0x10_32 = *(uint32_u *)(v119 + 16);
            if (v123 < 4) {
                if (v123 == 0) goto continue_b68;
                v124 = 0;
                v125 = 0;
            } else {
                v126 = ((uint32_t)((uint64_t)v123 - 4) >> 2) + 1;
                v127 = v126 << 2;
                v128 = 0;
                v129 = 48;
                v130 = v126;
                do {
                    v128 = v128 + 64;
                    v129 = v129 + 64;
                    v131 = *(uint64_u *)(v128 + v122->f0x28_64 - 64);
                    *(uint128_u *)(v128 + v122->f0x30_64 - 64) = ((uint128_t)v131 << 64) | v131;
                    v132 = *(uint64_u *)(v128 + v122->f0x28_64 - 48);
                    *(uint128_u *)(v128 + v122->f0x30_64 - 48) = ((uint128_t)v132 << 64) | v132;
                    v133 = *(uint64_u *)(v129 + v122->f0x28_64 - 80);
                    *(uint128_u *)(v128 + v122->f0x30_64 - 32) = ((uint128_t)v133 << 64) | v133;
                    v134 = *(uint64_u *)(v128 + v122->f0x28_64 - 16);
                    *(uint128_u *)(v128 + v122->f0x30_64 - 16) = ((uint128_t)v134 << 64) | v134;
                    v130 = v130 - 1;
                } while (v130 != 0);
                if (v127 >= v123) goto continue_b68;
                v124 = (uint64_t)v126 << 2;
                v125 = v127;
            }
            v135 = v124 << 4;
            v136 = v123 - v125;
            do {
                v135 = v135 + 16;
                v137 = *(uint64_u *)(v135 + v122->f0x28_64 - 16);
                *(uint128_u *)(v135 + v122->f0x30_64 - 16) = ((uint128_t)v137 << 64) | v137;
                v136 = v136 - 1;
            } while (v136 != 0);
        continue_b68:
            v118 = v118 + 2;
            v119 = v119 + 20;
            v120 = v120 - 1;
        } while (v120 != 0);
        v65 = local_e8;
    }
    if (v65 >= v1) {
        return;
    }
    v138 = v65;
    v139 = (void *)(*(uint64_u *)shadow_0 + (v138 << 1));
    v140 = v116 + v138 * 20;
    v141 = v1 - v65;
    do {
        v142 = *(ptr_u *)(v115 + ((uint64_t)*(uint16_u *)v139 << 3));
        v143 = (struct s_141043ad0_47 *)v142->f0x20_64;
        v144 = v142->f0x0_32;
        *(uint128_u *)((void *)v143 + 20) = *(uint128_u *)v140;
        v143->f0x24_32 = *(uint32_u *)(v140 + 16);
        if (v144 < 4) {
            if (v144 == 0) goto continue_b81;
            v145 = 0;
            v146 = 0;
        } else {
            v147 = ((uint32_t)((uint64_t)v144 - 4) >> 2) + 1;
            v148 = v147 << 2;
            v149 = 0;
            v150 = v147;
            do {
                v149 = v149 + 64;
                v151 = *(uint64_u *)(v149 + v143->f0x30_64 - 56);
                *(uint128_u *)(v149 + v143->f0x28_64 - 64) = ((uint128_t)v151 << 64) | v151;
                v152 = *(uint64_u *)(v149 + v143->f0x30_64 - 40);
                *(uint128_u *)(v143->f0x28_64 + v149 - 48) = ((uint128_t)v152 << 64) | v152;
                v153 = *(uint64_u *)(v149 + v143->f0x30_64 - 24);
                *(uint128_u *)(v143->f0x28_64 + v149 - 32) = ((uint128_t)v153 << 64) | v153;
                v154 = *(uint64_u *)(v149 + v143->f0x30_64 - 8);
                *(uint128_u *)(v149 + v143->f0x28_64 - 16) = ((uint128_t)v154 << 64) | v154;
                v150 = v150 - 1;
            } while (v150 != 0);
            if (v148 >= v144) goto continue_b81;
            v145 = (uint64_t)v147 << 2;
            v146 = v148;
        }
        v155 = v145 << 4;
        v156 = v144 - v146;
        do {
            v155 = v155 + 16;
            v157 = *(uint64_u *)(v155 + v143->f0x30_64 - 8);
            *(uint128_u *)(v155 + v143->f0x28_64 - 16) = ((uint128_t)v157 << 64) | v157;
            v156 = v156 - 1;
        } while (v156 != 0);
    continue_b81:
        v139 = v139 + 2;
        v140 = v140 + 20;
        v141 = v141 - 1;
    } while (v141 != 0);
    return;
}
