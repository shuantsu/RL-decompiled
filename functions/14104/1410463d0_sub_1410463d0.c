/* sub_1410463d0 @ 0x1410463d0
 * 1246 bytes, 42 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104642b __chkstk
 *   0x14104644c __chkstk
 *   0x14104646d __chkstk
 *   0x14104648e __chkstk
 *   0x1410464af __chkstk
 *   0x1410464f0 __chkstk
 *   0x14104668a __chkstk
 *   0x1410466ab __chkstk
 *   0x1410466cc __chkstk
 *   0x141046898 void AkMixer::ProcessPairedInterpBiquadFilterAndMix(float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, float**, struct AkRamp*, float const**, float const**, unsigned int*, unsigned int, unsigned int, unsigned int)
 * structure: 20 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14104659a
 *   warning[unlifted-instruction] at 0x1410465c5
 *   warning[unlifted-instruction] at 0x1410465ee
 *   warning[unlifted-instruction] at 0x14104661b
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_1410463d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410463d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410463d0_0) == 16, "");

struct s_1410463d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410463d0_32) == 18, "");

struct s_1410463d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410463d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410463d0_33) == 40, "");

struct s_1410463d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410463d0_34) == 56, "");

struct s_1410463d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410463d0_35) == 9, "");

struct s_1410463d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410463d0_36) == 18, "");

// 0x1410463d0 sub_1410463d0 (1246 bytes)
// likely: that there is no result (heuristic)
void sub_1410463d0(struct s_1410463d0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v32, v34, v37, v50, v62, v65;
    bool v2, v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24,
        v25, v28, v30, v31, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54,
        v55, v58, v60, v61, v64, v66, v67, v68, v70;
    struct s_1410463d0_32 *v17;
    uint8_t v19, v57;
    uint128_t v26, v27, v29, v33, v35, v36, v38;
    struct s_1410463d0_34 *v56;
    void *v59, *v69;
    struct s_1410463d0_36 *v63;
    uint8_t local_128[112];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = (uint64_t)a1->f0xc_32 << 3;
    v4 = v3 + 15;
    v5 = v4 > v3;
    if (v5) {
        v6 = v4;
    } else {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_128 - (v6 & 0xfffffffffffffff0);
    local_70 = v7 + 112;
    if (v5) {
        v8 = v4;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = v7 - (v8 & 0xfffffffffffffff0);
    local_78 = v9 + 112;
    if (v5) {
        v10 = v4;
    } else {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v9 - (v10 & 0xfffffffffffffff0);
    local_80 = v11 + 112;
    if (v5) {
        v12 = v4;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v11 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 112;
    local_90 = v14;
    if (v5) {
        v15 = v4;
    } else {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v13 - (v15 & 0xfffffffffffffff0);
    v17 = *(ptr_u *)a5;
    v18 = v16 + 112;
    local_88 = v18;
    v19 = v17->f0x8_32;
    shadow_0 = v19;
    v20 = (uint64_t)v19 << 3;
    v21 = v20 + 15;
    if (v21 <= v20) {
        v21 = 0xffffffffffffff0;
    }
    __chkstk();
    v22 = v16 - (v21 & 0xfffffffffffffff0);
    v23 = v22 + 112;
    local_58 = v23;
    if (v19 != 0) {
        if (v19 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v24 = 0;
        } else {
            v25 = v17->f0x0_64;
            v26 = ((uint128_t)v25 << 64) | v25;
            v27 = (uint32_t)(int16_t)v17->f0x10_16;
            v28 = v23 + ((uint64_t)(uint32_t)((uint64_t)v19 - 1) << 3);
            if ((v23 > (uint64_t)v17 || v28 < (uint64_t)v17) && (v23 > (uint64_t)&v17->f0x10_16 || v28 < (uint64_t)&v17->f0x10_16)) {
                v29 = v_zext16to64x2((uint32_t)v_shuffle16x8(v27, v27, 0, 8, 1, 9, 2, 10, 3, 11));
                v30 = 0;
                v31 = 4;
                do {
                    v32 = v31 - 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v30 << 96) | (((uint128_t)(uint32_t)v30 << 64) | (((uint64_t)(uint32_t)v30 << 32) | (uint32_t)v30)), 0x100000000)), /*xmm4*/ v29, /*out xmm1*/ &v33);
                    *(uint128_u *)(v23 + (v30 << 3)) = v_add64x2(v_shl64x2(v33, 2), v26);
                    v34 = (uint32_t)v30 + 8;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v32 << 96) | (((uint128_t)v32 << 64) | (((uint64_t)v32 << 32) | v32)), 0x100000000)), /*xmm4*/ v29, /*out xmm1*/ &v35);
                    *(uint128_u *)(v23 + ((uint64_t)v32 << 3)) = v_add64x2(v_shl64x2(v35, 2), v26);
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v31 << 96) | (((uint128_t)(uint32_t)v31 << 64) | (((uint64_t)(uint32_t)v31 << 32) | (uint32_t)v31)), 0x100000000)), /*xmm4*/ v29, /*out xmm1*/ &v36);
                    *(uint128_u *)(v23 + ((uint64_t)(uint32_t)v31 << 3)) = v_add64x2(v_shl64x2(v36, 2), v26);
                    v37 = v31 + 2;
                    __unknown("unlifted vpmullq", /*xmm0*/ v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v37 << 96) | (((uint128_t)v37 << 64) | (((uint64_t)v37 << 32) | v37)), 0x100000000)), /*xmm4*/ v29, /*out xmm1*/ &v38);
                    *(uint128_u *)(v23 + ((uint64_t)v37 << 3)) = v_add64x2(v_shl64x2(v38, 2), v26);
                    v30 = v34;
                    v31 = (uint32_t)v31 + 8;
                } while (v34 < ((uint32_t)v19 & 0xfffffff8));
                if (v34 >= v19) goto L_b25;
                v24 = v34;
            } else {
                v24 = 0;
            }
        }
        v39 = v23 + (v24 << 3);
        v40 = (uint32_t)v24;
        v41 = v19 - (uint32_t)v24;
        do {
            *(uint64_u *)v39 = v17->f0x0_64 + ((v17->f0x10_16 * v40) << 2);
            v39 = v39 + 8;
            v40 = v40 + 1;
            v41 = v41 - 1;
        } while (v41 != 0);
    L_b25:;
    }
    if (v5) {
        v42 = v4;
    } else {
        v42 = 0xffffffffffffff0;
    }
    __chkstk();
    v43 = v22 - (v42 & 0xfffffffffffffff0);
    v44 = v43 + 112;
    local_98 = v44;
    if (v5) {
        v45 = v4;
    } else {
        v45 = 0xffffffffffffff0;
    }
    __chkstk();
    v46 = v43 - (v45 & 0xfffffffffffffff0);
    v47 = v46 + 112;
    local_a0 = v47;
    if (!v5) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v48 = v46 - (v4 & 0xfffffffffffffff0);
    v49 = v48 + 112;
    local_a8 = v49;
    if (v2) {
        v50 = v19;
        v51 = 0;
    } else {
        v52 = a1->f0x0_64;
        local_b8 = v52;
        local_b0 = v1;
        v50 = v19;
        v51 = 0;
        v53 = v1;
        do {
            v54 = (uint64_t)*(uint16_u *)v52 << 3;
            v55 = shadow_3 + v54;
            v56 = *(ptr_u *)(*(uint64_u *)(v54 + shadow_1) + 32);
            v57 = *(uint8_t *)(*(uint64_u *)v55 + 8);
            if (v57 == 0) {
                v58 = v53;
                goto continue_b38;
            }
            v59 = (void *)a6;
            local_68 = a7 + v54;
            local_60 = a8 + v54;
            v60 = 0;
            v61 = 0;
            v62 = 0;
            do {
                v63 = *(ptr_u *)v55;
                v64 = v51 << 3;
                v51 = (uint32_t)v51 + 1;
                *(uint64_u *)(v64 + local_70) = v63->f0x0_64 + ((v63->f0x10_16 * v60) << 2);
                *(ptr_u *)(v64 + local_78) = v56;
                *(ptr_u *)(v64 + local_80) = (void *)v56 + 20;
                *(uint64_u *)(v64 + local_90) = v56->f0x28_64 + v61;
                *(uint64_u *)(v64 + local_88) = v56->f0x30_64 + v61;
                *(uint64_u *)(v64 + local_98) = *(uint64_u *)(v59 + v54);
                v65 = v62 + 1;
                v66 = (uint64_t)(((v50 + 7) & 0xfffffff8) * v62) << 2;
                *(uint64_u *)(v64 + local_a0) = *(uint64_u *)local_68 + v66;
                *(uint64_u *)(v64 + local_a8) = *(uint64_u *)local_60 + v66;
                v60 = v60 + 1;
                v61 = v61 + 16;
                v62 = v65;
            } while (v62 < v57);
            v58 = local_b0;
            v50 = shadow_0;
        continue_b38:
            v52 = local_b8 + 2;
            v53 = v58 - 1;
            local_b8 = v52;
            local_b0 = v53;
        } while (v58 != 1);
        v14 = local_90;
        v49 = local_a8;
        v47 = local_a0;
        v44 = local_98;
        v18 = local_88;
    }
    v67 = local_70;
    *(uint32_u *)(v48 + 96) = v50;
    *(uint32_u *)(v48 + 88) = v51;
    *(uint32_u *)(v48 + 80) = 1;
    *(ptr_u *)(v48 + 72) = &shadow_2;
    v68 = local_58;
    *(uint64_u *)(v48 + 64) = v49;
    v69 = (void *)local_78;
    *(uint64_u *)(v48 + 56) = v47;
    v70 = local_80;
    *(uint64_u *)(v48 + 48) = v44;
    *(uint64_u *)(v48 + 40) = v68;
    *(uint64_u *)(v48 + 32) = v18;
    AkMixer__ProcessPairedInterpBiquadFilterAndMix(v67, v69, v14, v70, v18, v68, v44, v47, v49, &shadow_2, 1, (uint32_t)v51, v50);
    return;
}
