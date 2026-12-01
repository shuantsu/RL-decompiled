/* void AkMixer::ProcessPairedBiquadFilter(class AkAudioBuffer*, class AkAudioBuffer*, struct AK::AkBiquadCoefficients*, struct AK::AkBiquadMemories*, struct AK::AkBiquadCoefficients*, struct AK::AkBiquadMemories*, unsigned int) @ 0x141041110
 * name: ?ProcessPairedBiquadFilter@AkMixer@@YAXPEAVAkAudioBuffer@@0PEAUAkBiquadCoefficients@AK@@PEAUAkBiquadMemories@4@12I@Z (symbol); C name AkMixer__ProcessPairedBiquadFilter
 * 1648 bytes, 104 blocks, 416 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410411ba __chkstk
 *   0x1410411db __chkstk
 *   0x1410411fc __chkstk
 *   0x14104121d __chkstk
 *   0x14104123e __chkstk
 *   0x14104125f __chkstk
 *   0x141041707 sub_141078390
 *   0x14104173c sub_14106ffc0
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14104158f
 *   warning[unlifted-instruction] at 0x14104159f
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 *   0x142518c50 g_142518c50 read 4
 * interface:
 *   signature: void AkMixer__ProcessPairedBiquadFilter(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141041110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141041110_0) == 18, "");

struct s_141041110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141041110_1) == 18, "");

// 0x141041110 AkMixer__ProcessPairedBiquadFilter (1648 bytes)
// likely: that there is no result (heuristic)
void AkMixer__ProcessPairedBiquadFilter(struct s_141041110_0 *a1, struct s_141041110_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53;
    bool v7;
    uint128_t v27, v40, v41, v42, v43;
    uint32_t v28, v38, v39, v54;
    uint8_t local_138[80];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_2[8]; // in the caller's frame: entry sp + 56

    shadow_3 = a4;
    shadow_2 = a3;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a1->f0x8_32;
    v2 = a6;
    shadow_1 = rbx;
    local_48 = xmm6;
    v3 = a5;
    local_58 = xmm7;
    local_68 = xmm8;
    v4 = v1;
    local_78 = xmm9;
    v5 = v4 << 3;
    *(uint64_u *)local_e8 = v4;
    local_88 = xmm10;
    local_98 = xmm11;
    v6 = v5 + 15;
    v7 = v6 > v5;
    if (v7) {
        v8 = v6;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_138 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 80;
    local_d8 = v10;
    if (v7) {
        v11 = v6;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = v9 - (v11 & 0xfffffffffffffff0);
    v13 = v12 + 80;
    local_c0 = v13;
    if (v7) {
        v14 = v6;
    } else {
        v14 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = v12 - (v14 & 0xfffffffffffffff0);
    v16 = v15 + 80;
    local_b0 = v16;
    if (v7) {
        v17 = v6;
    } else {
        v17 = 0xffffffffffffff0;
    }
    __chkstk();
    v18 = v15 - (v17 & 0xfffffffffffffff0);
    v19 = v18 + 80;
    local_b8 = v19;
    if (v7) {
        v20 = v6;
    } else {
        v20 = 0xffffffffffffff0;
    }
    __chkstk();
    v21 = v18 - (v20 & 0xfffffffffffffff0);
    v22 = v21 + 80;
    local_a8 = v22;
    if (!v7) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v23 = v21 - (v6 & 0xfffffffffffffff0);
    shadow_0 = 0;
    v24 = v23 + 80;
    local_d0 = v24;
    if (v1 != 0) {
        if (v1 >= 2 && *(int32_u *)&g_1423a8898 >= 6) {
            v25 = a1->f0x0_64;
            v26 = a2->f0x0_64;
            v27 = (uint32_t)(int16_t)a1->f0x10_16;
            v28 = (int16_t)a2->f0x10_16;
            shadow_0 = 0;
            v29 = (uint64_t)(uint32_t)(v4 - 1) << 3;
            v30 = v24 + v29;
            v31 = v29 + v22;
            if (v24 > v31 || v30 < v22) {
                v32 = v19 + v29;
                if (v24 > v32 || v30 < v19) {
                    v33 = v16 + v29;
                    v10 = local_d8;
                    if (v24 > v33 || v30 < v16) {
                        v34 = v13 + v29;
                        local_c8 = v34;
                        if (v24 > v34 || v30 < v13) {
                            v35 = v10 + v29;
                            local_e0 = v35;
                            if ((v24 > v35 || v30 < v10) && (v24 > (uint64_t)&a2->f0x10_16 || v30 < (uint64_t)&a2->f0x10_16) && (v24 > (uint64_t)&a1->f0x10_16 || v30 < (uint64_t)&a1->f0x10_16) && (v24 > (uint64_t)a2 || v30 < (uint64_t)a2) && (v24 > (uint64_t)a1 || v30 < (uint64_t)a1) && (v22 > v32 || v31 < v19) && (v22 > v33 || v31 < v16)) {
                                v36 = local_c8;
                                if ((v22 > v36 || v31 < v13) && (v22 > local_e0 || v31 < v10) && (v22 > (uint64_t)&a2->f0x10_16 || v31 < (uint64_t)&a2->f0x10_16) && (v22 > (uint64_t)&a1->f0x10_16 || v31 < (uint64_t)&a1->f0x10_16) && (v22 > (uint64_t)a2 || v31 < (uint64_t)a2) && (v22 > (uint64_t)a1 || v31 < (uint64_t)a1) && (v19 > v33 || v32 < v16) && (v19 > v36 || v32 < v13)) {
                                    v37 = local_e0;
                                    if ((v19 > v37 || v32 < v10) && (v19 > (uint64_t)&a2->f0x10_16 || v32 < (uint64_t)&a2->f0x10_16) && (v19 > (uint64_t)&a1->f0x10_16 || v32 < (uint64_t)&a1->f0x10_16) && (v19 > (uint64_t)a2 || v32 < (uint64_t)a2) && (v19 > (uint64_t)a1 || v32 < (uint64_t)a1) && (v16 > v36 || v33 < v13) && (v16 > v37 || v33 < v10) && (v16 > (uint64_t)&a2->f0x10_16 || v33 < (uint64_t)&a2->f0x10_16) && (v16 > (uint64_t)&a1->f0x10_16 || v33 < (uint64_t)&a1->f0x10_16) && (v16 > (uint64_t)a2 || v33 < (uint64_t)a2) && (v16 > (uint64_t)a1 || v33 < (uint64_t)a1) && (v13 > v37 || v36 < v10) && (v13 > (uint64_t)&a2->f0x10_16 || v36 < (uint64_t)&a2->f0x10_16) && (v13 > (uint64_t)&a1->f0x10_16 || v36 < (uint64_t)&a1->f0x10_16) && (v13 > (uint64_t)a2 || v36 < (uint64_t)a2) && (v13 > (uint64_t)a1 || v36 < (uint64_t)a1) && (v10 > (uint64_t)&a2->f0x10_16 || v37 < (uint64_t)&a2->f0x10_16) && (v10 > (uint64_t)&a1->f0x10_16 || v37 < (uint64_t)&a1->f0x10_16) && (v10 > (uint64_t)a2 || v37 < (uint64_t)a2) && (v10 > (uint64_t)a1 || v37 < (uint64_t)a1)) {
                                        v4 = *(uint64_u *)local_e8;
                                        v38 = shadow_0;
                                        do {
                                            v39 = v38 + 2;
                                            v40 = v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v38 << 96) | (((uint128_t)v38 << 64) | (((uint64_t)v38 << 32) | v38)), 0x100000000));
                                            __unknown("unlifted vpmullq", /*xmm2*/ v40, /*xmm3*/ v_zext16to64x2((uint32_t)v_shuffle16x8(v27, v27, 0, 8, 1, 9, 2, 10, 3, 11)), /*out xmm0*/ &v41);
                                            __unknown("unlifted vpmullq", /*xmm2*/ v40, /*xmm4*/ v_zext16to64x2((uint32_t)v_shuffle16x8((uint128_t)v28, (uint128_t)v28, 0, 8, 1, 9, 2, 10, 3, 11)), /*out xmm1*/ &v42);
                                            v43 = v_shl64x2(v40, 4);
                                            v44 = (uint64_t)v38 << 3;
                                            *(uint128_u *)(v10 + v44) = v_add64x2(v_shl64x2(v41, 2), ((uint128_t)v25 << 64) | v25);
                                            *(uint128_u *)(v19 + v44) = v_add64x2(v43, ((uint128_t)a4 << 64) | a4);
                                            *(uint128_u *)(v13 + v44) = v_add64x2(v_shl64x2(v42, 2), ((uint128_t)v26 << 64) | v26);
                                            *(uint64_u *)(v16 + v44) = a3;
                                            *(uint64_u *)((void *)(v16 + v44) + 8) = a3;
                                            *(uint64_u *)(v22 + v44) = v3;
                                            *(uint64_u *)((void *)(v22 + v44) + 8) = v3;
                                            *(uint128_u *)(v24 + v44) = v_add64x2(v43, ((uint128_t)v2 << 64) | v2);
                                            v38 = v39;
                                        } while (v38 < ((uint32_t)v4 & 0xfffffffe));
                                        shadow_0 = v39;
                                        if (v39 >= (uint32_t)v4) goto L_b99;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v45 = shadow_0;
        v46 = a6;
        shadow_3 = shadow_3 - v46;
        v47 = local_d0 - v13;
        v48 = shadow_3;
        v49 = v13 + (v45 << 3);
        v50 = (v45 << 4) + v46;
        v51 = *(uint32_u *)local_e8 - shadow_0;
        do {
            v52 = v49 + 8;
            *(uint64_u *)(v10 - v13 + v52 - 8) = a1->f0x0_64 + ((a1->f0x10_16 * v45) << 2);
            v53 = shadow_2;
            *(uint64_u *)v49 = a2->f0x0_64 + ((a2->f0x10_16 * v45) << 2);
            *(uint64_u *)(v16 - v13 + v52 - 8) = v53;
            *(uint64_u *)(v19 - v13 + v52 - 8) = v48 + v50;
            *(uint64_u *)(v22 - v13 + v52 - 8) = a5;
            *(uint64_u *)(v52 + v47 - 8) = v50;
            v49 = v52;
            v45 = v45 + 1;
            v50 = v50 + 16;
            v51 = v51 - 1;
        } while (v51 != 0);
        v4 = *(uint64_u *)local_e8;
        v19 = local_b8;
        v16 = local_b0;
        v24 = local_d0;
        v13 = local_c0;
        v10 = local_d8;
        v22 = local_a8;
    }
L_b99:
    v54 = *(uint32_u *)&g_142518c50;
    if (v54 == 0 || v54 != 1) {
        *(uint32_u *)(v23 + 64) = v4;
        *(uint32_u *)(v23 + 56) = 1;
        *(ptr_u *)(v23 + 48) = stack_arg_2;
        *(uint64_u *)(v23 + 40) = v24;
        *(uint64_u *)(v23 + 32) = v22;
        sub_14106ffc0(v10, v13, v16, v19, v22, v24, stack_arg_2, 1, (uint32_t)v4);
    } else {
        *(uint32_u *)(v23 + 64) = v4;
        *(uint32_u *)(v23 + 56) = v54;
        *(ptr_u *)(v23 + 48) = stack_arg_2;
        *(uint64_u *)(v23 + 40) = v24;
        *(uint64_u *)(v23 + 32) = v22;
        sub_141078390(v10, v13, v16, v19, v22, v24, stack_arg_2, v54, (uint32_t)v4);
    }
    return;
}
