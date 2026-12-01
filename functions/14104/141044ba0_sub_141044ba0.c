/* sub_141044ba0 @ 0x141044ba0
 * 1778 bytes, 55 blocks, 439 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141044c16 __chkstk
 *   0x141044c49 __chkstk
 *   0x141044c6a __chkstk
 *   0x141044c8b __chkstk
 *   0x141044cbb __chkstk
 *   0x141044cd8 __chkstk
 *   0x141044cfd __chkstk
 *   0x141044d1e __chkstk
 *   0x141044d63 __chkstk
 *   0x141044f12 __chkstk
 *   0x141044f33 __chkstk
 *   0x141044f54 __chkstk
 *   0x141044ff0 sub_141047150
 *   0x141045272 void AkMixer::ProcessPairedInterpBiquadFilterAndMix(float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, float**, struct AkRamp*, float const**, float const**, unsigned int*, unsigned int, unsigned int, unsigned int)
 * structure: 27 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x141044e1a
 *   warning[unlifted-instruction] at 0x141044e45
 *   warning[unlifted-instruction] at 0x141044e6e
 *   warning[unlifted-instruction] at 0x141044e9b
 * globals:
 *   0x14238fe80 g_14238fe80 read 2
 *   0x14238fe84 g_14238fe84 read 4
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_141044ba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141044ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044ba0_0) == 16, "");

struct s_141044ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044ba0_32) == 18, "");

struct s_141044ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141044ba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044ba0_33) == 40, "");

struct s_141044ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044ba0_34) == 56, "");

struct s_141044ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044ba0_35) == 9, "");

struct s_141044ba0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141044ba0_36) == 18, "");

// 0x141044ba0 sub_141044ba0 (1778 bytes)
// likely: that there is no result (heuristic)
void sub_141044ba0(struct s_141044ba0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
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
    uint32_t v1, v45, v47, v50, v62, v65, v67, v68, v69, v73, v80, v90, v93, v96, v97, v102, v110, v111;
    bool v2, v10, v19, v27, v60;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v33, v34, v35, v36, v37, v38, v41, v43, v44, v52, v53, v54, v55, v56,
        v57, v58, v59, v61, v70, v71, v74, v75, v77, v79, v81, v83, v87, v88, v89, v92, v98, v99, v101,
        v103, v104, v106, v107, v109, v112, v113, v115, v116, v117, v118, v119, v120, v121;
    struct s_141044ba0_32 *v31;
    uint8_t v32, v86;
    uint128_t v39, v40, v42, v46, v48, v49, v51, v64;
    int64_t v63, v66;
    void *v72, *v76, *v78, *v82, *v94, *v95, *v100, *v105, *v108, *v114;
    struct s_141044ba0_34 *v84;
    struct s_141044ba0_35 *v85;
    struct s_141044ba0_36 *v91;
    uint8_t local_178[112];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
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
    uint64_t local_80;
    uint8_t local_78[16];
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
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    *(ptr_u *)shadow_0 = a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0x8_32;
    local_58 = xmm6;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = *(uint16_u *)&g_14238fe80;
    local_100 = 0;
    v4 = (uint64_t)v3 << 2;
    v5 = v4 + 15;
    if (v5 <= v4) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = a1->f0xc_32;
    v7 = (uint64_t)local_178 - (v5 & 0xfffffffffffffff0);
    local_88 = v6;
    v8 = v6 << 3;
    local_d0 = v7 + 112;
    v9 = v8 + 15;
    v10 = v9 > v8;
    if (v10) {
        v11 = v9;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = v7 - (v11 & 0xfffffffffffffff0);
    local_90 = v12 + 112;
    if (v10) {
        v13 = v9;
    } else {
        v13 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v12 - (v13 & 0xfffffffffffffff0);
    local_a0 = v14 + 112;
    if (v10) {
        v15 = v9;
    } else {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v14 - (v15 & 0xfffffffffffffff0);
    local_b0 = v16 + 112;
    v17 = v1 * (uint64_t)v3 * 20;
    v18 = v17 + 15;
    v19 = v18 > v17;
    if (v19) {
        v20 = v18;
    } else {
        v20 = 0xffffffffffffff0;
    }
    __chkstk();
    v21 = v16 - (v20 & 0xfffffffffffffff0);
    v22 = v21 + 112;
    if (!v19) {
        v18 = 0xffffffffffffff0;
    }
    __chkstk();
    v23 = v21 - (v18 & 0xfffffffffffffff0);
    v24 = v23 + 112;
    v25 = (v3 * v6) << 3;
    v26 = v25 + 15;
    v27 = v26 > v25;
    if (v27) {
        v28 = v26;
    } else {
        v28 = 0xffffffffffffff0;
    }
    __chkstk();
    v29 = v23 - (v28 & 0xfffffffffffffff0);
    local_98 = v29 + 112;
    if (!v27) {
        v26 = 0xffffffffffffff0;
    }
    __chkstk();
    v30 = v29 - (v26 & 0xfffffffffffffff0);
    local_a8 = v30 + 112;
    v31 = *(ptr_u *)a5;
    v32 = v31->f0x8_32;
    local_108 = v32;
    v33 = (uint64_t)v32 << 3;
    v34 = v33 + 15;
    if (v34 <= v33) {
        v34 = 0xffffffffffffff0;
    }
    __chkstk();
    v35 = v30 - (v34 & 0xfffffffffffffff0);
    v36 = v35 + 112;
    local_68 = v36;
    if (v32 != 0) {
        if (v32 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v37 = 0;
        } else {
            v38 = v31->f0x0_64;
            v39 = ((uint128_t)v38 << 64) | v38;
            v40 = (uint32_t)(int16_t)v31->f0x10_16;
            v41 = v36 + ((uint64_t)(uint32_t)((uint64_t)v32 - 1) << 3);
            if ((v36 > (uint64_t)v31 || v41 < (uint64_t)v31) && (v36 > (uint64_t)&v31->f0x10_16 || v41 < (uint64_t)&v31->f0x10_16)) {
                v42 = v_zext16to64x2((uint32_t)v_shuffle16x8(v40, v40, 0, 8, 1, 9, 2, 10, 3, 11));
                v43 = 0;
                v44 = 4;
                do {
                    v45 = v44 - 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v43 << 96) | (((uint128_t)(uint32_t)v43 << 64) | (((uint64_t)(uint32_t)v43 << 32) | (uint32_t)v43)), 0x100000000)), /*xmm4*/ v42, /*out xmm1*/ &v46);
                    *(uint128_u *)(v36 + (v43 << 3)) = v_add64x2(v_shl64x2(v46, 2), v39);
                    v47 = (uint32_t)v43 + 8;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v45 << 96) | (((uint128_t)v45 << 64) | (((uint64_t)v45 << 32) | v45)), 0x100000000)), /*xmm4*/ v42, /*out xmm1*/ &v48);
                    *(uint128_u *)(v36 + ((uint64_t)v45 << 3)) = v_add64x2(v_shl64x2(v48, 2), v39);
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v44 << 96) | (((uint128_t)(uint32_t)v44 << 64) | (((uint64_t)(uint32_t)v44 << 32) | (uint32_t)v44)), 0x100000000)), /*xmm4*/ v42, /*out xmm1*/ &v49);
                    *(uint128_u *)(v36 + ((uint64_t)(uint32_t)v44 << 3)) = v_add64x2(v_shl64x2(v49, 2), v39);
                    v50 = v44 + 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v50 << 96) | (((uint128_t)v50 << 64) | (((uint64_t)v50 << 32) | v50)), 0x100000000)), /*xmm4*/ v42, /*out xmm1*/ &v51);
                    *(uint128_u *)(v36 + ((uint64_t)v50 << 3)) = v_add64x2(v_shl64x2(v51, 2), v39);
                    v43 = v47;
                    v44 = (uint32_t)v44 + 8;
                } while (v47 < ((uint32_t)v32 & 0xfffffff8));
                if (v47 >= v32) goto L_b32;
                v37 = v47;
            } else {
                v37 = 0;
            }
        }
        v52 = v36 + (v37 << 3);
        v53 = (uint32_t)v37;
        v54 = v32 - (uint32_t)v37;
        do {
            *(uint64_u *)v52 = v31->f0x0_64 + ((v31->f0x10_16 * v53) << 2);
            v52 = v52 + 8;
            v53 = v53 + 1;
            v54 = v54 - 1;
        } while (v54 != 0);
        a1 = *(ptr_u *)shadow_0;
    }
L_b32:
    if (v10) {
        v55 = v9;
    } else {
        v55 = 0xffffffffffffff0;
    }
    __chkstk();
    v56 = v35 - (v55 & 0xfffffffffffffff0);
    local_b8 = v56 + 112;
    if (v10) {
        v57 = v9;
    } else {
        v57 = 0xffffffffffffff0;
    }
    __chkstk();
    v58 = v56 - (v57 & 0xfffffffffffffff0);
    local_c0 = v58 + 112;
    if (!v10) {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v59 = v58 - (v9 & 0xfffffffffffffff0);
    local_c8 = v59 + 112;
    v60 = v3 == 0;
    if (v60) {
        v61 = v32;
        v62 = 0;
    } else {
        v63 = shadow_2;
        v64 = *(uint128_u *)a1;
        local_f8 = local_d0;
        *(uint128_u *)local_78 = v64;
        v65 = v63;
        v66 = 0;
        v67 = 0;
        do {
            v68 = v65 - (uint32_t)v66;
            v69 = *(uint32_u *)&g_14238fe84 < v68 ? *(uint32_u *)&g_14238fe84 : v68;
            v66 = (uint32_t)v66 + v69;
            v70 = (uint64_t)(v1 * v67) * 20;
            v71 = v24 + v70;
            *(uint64_u *)(v59 + 32) = v71;
            sub_141047150(local_78, shadow_1, (float)v66 * (1.0f / (float)v63), v70 + v22, v71);
            v72 = (void *)local_f8;
            v73 = v67 + 1;
            v65 = shadow_2;
            *(uint32_u *)v72 = v69;
            local_f8 = (uint64_t)v72 + 4;
            v67 = v73;
        } while (v67 < v3);
        v61 = local_108;
        v62 = local_100;
    }
    v74 = (uint64_t)((uint32_t)((uint64_t)v3 - 1) * v1) * 20;
    v75 = v24 + v74;
    local_d8 = v75;
    if (!v2) {
        v76 = *(ptr_u *)shadow_0;
        v77 = v74 + v22 - v75;
        v78 = (void *)shadow_3;
        *(uint64_u *)local_78 = v77;
        v79 = *(uint64_u *)v76;
        local_e0 = v79;
        v80 = 0;
        do {
            v81 = *(uint16_u *)v79;
            v82 = (void *)shadow_1;
            local_80 = v81;
            *(uint32_u *)shadow_0 = 0;
            v83 = v81 << 3;
            v84 = *(ptr_u *)(*(uint64_u *)(v82 + v83) + 32);
            v85 = *(ptr_u *)(v78 + v83);
            local_e8 = (uint64_t)v84;
            v86 = v85->f0x8_8;
            local_104 = v86;
            if (v86 == 0) {
                v87 = v75;
                goto continue_b52;
            }
            local_f8 = 0;
            local_100 = (uint32_t)(v61 + 7) & 0xfffffff8;
            local_f0 = 0;
            v88 = 0;
            v89 = 0;
            v90 = 0;
            do {
                v91 = *(ptr_u *)(v78 + (v81 << 3));
                v92 = (uint64_t)v62 << 3;
                *(uint64_u *)(local_90 + v92) = v91->f0x0_64 + ((v91->f0x10_16 * v88) << 2);
                *(uint64_u *)(local_a0 + v92) = v84->f0x28_64 + v89;
                *(uint64_u *)(local_b0 + v92) = v84->f0x30_64 + v89;
                if (v60) goto continue_b50;
                v93 = local_88;
                v94 = (void *)local_98;
                v95 = (void *)local_a8;
                v96 = 0;
                do {
                    v97 = v96 + 1;
                    v98 = (uint64_t)(v1 * v96 + v80) * 20;
                    v99 = (uint64_t)(v93 * v96 + v62) << 3;
                    *(uint64_u *)(v94 + v99) = v98 + v22;
                    *(uint64_u *)(v95 + v99) = v24 + v98;
                    v96 = v97;
                } while (v96 < v3);
                v90 = *(uint32_u *)shadow_0;
                v89 = local_f0;
                v81 = local_80;
            continue_b50:
                v100 = (void *)a6;
                v101 = v90 * local_100;
                v102 = v90 + 1;
                v84 = (struct s_141044ba0_34 *)local_e8;
                v89 = v89 + 16;
                v62 = v62 + 1;
                *(uint32_u *)shadow_0 = v102;
                v103 = v81 << 3;
                v104 = *(uint64_u *)(v100 + v103);
                v105 = (void *)local_b8;
                local_f0 = v89;
                *(uint64_u *)(v105 + v92) = v104;
                v106 = v101 << 2;
                *(uint64_u *)(local_c0 + v92) = *(uint64_u *)(a7 + v103) + v106;
                v107 = *(uint64_u *)(a8 + v103) + v106;
                v108 = (void *)local_c8;
                v88 = local_f8 + 1;
                local_f8 = v88;
                *(uint64_u *)(v108 + v92) = v107;
                v78 = (void *)shadow_3;
                v90 = v102;
            } while (v90 < local_104);
            v77 = *(uint64_u *)local_78;
            v87 = local_d8;
        continue_b52:
            v109 = v77 + v87;
            v61 = local_108;
            v110 = v80 + 1;
            *(uint128_u *)v84 = *(uint128_u *)v109;
            v84->f0x10_32 = *(uint32_u *)(v109 + 16);
            *(uint128_u *)((void *)v84 + 20) = *(uint128_u *)v87;
            v75 = v87 + 20;
            v84->f0x24_32 = *(uint32_u *)(v87 + 16);
            v79 = local_e0 + 2;
            local_d8 = v75;
            local_e0 = v79;
            v80 = v110;
        } while (v80 < v1);
    }
    v111 = local_108;
    v112 = local_a8;
    v113 = local_a0;
    v114 = (void *)local_98;
    v115 = local_90;
    *(uint32_u *)(v59 + 96) = v111;
    v116 = local_d0;
    *(uint32_u *)(v59 + 88) = v62;
    *(uint32_u *)(v59 + 80) = v3;
    *(uint64_u *)(v59 + 72) = v116;
    v117 = local_c8;
    *(uint64_u *)(v59 + 64) = v117;
    v118 = local_c0;
    *(uint64_u *)(v59 + 56) = v118;
    v119 = local_b8;
    *(uint64_u *)(v59 + 48) = v119;
    v120 = local_68;
    *(uint64_u *)(v59 + 40) = v120;
    v121 = local_b0;
    *(uint64_u *)(v59 + 32) = v121;
    AkMixer__ProcessPairedInterpBiquadFilterAndMix(v115, v114, v113, v112, v121, v120, v119, v118, v117, v116, v3, v62, v111);
    return;
}
