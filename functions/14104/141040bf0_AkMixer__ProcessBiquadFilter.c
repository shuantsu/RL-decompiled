/* void AkMixer::ProcessBiquadFilter(class AkAudioBuffer*, class AkAudioBuffer*, struct AK::AkBiquadCoefficients*, struct AK::AkBiquadMemories*, unsigned int) @ 0x141040bf0
 * name: ?ProcessBiquadFilter@AkMixer@@YAXPEAVAkAudioBuffer@@0PEAUAkBiquadCoefficients@AK@@PEAUAkBiquadMemories@4@I@Z (symbol); C name AkMixer__ProcessBiquadFilter
 * 1213 bytes, 66 blocks, 304 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x141040c74 __chkstk
 *   0x141040c95 __chkstk
 *   0x141040cb2 __chkstk
 *   0x141040cd3 __chkstk
 *   0x14104104e sub_141077920
 *   0x14104107a sub_14106f190
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x141040edc
 *   warning[unlifted-instruction] at 0x141040ef2
 *   warning[unlifted-instruction] at 0x141040f29
 *   warning[unlifted-instruction] at 0x141040f2f
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 *   0x142518c50 g_142518c50 read 4
 * interface:
 *   signature: void AkMixer__ProcessBiquadFilter(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040bf0_0) == 18, "");

struct s_141040bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040bf0_1) == 18, "");

// 0x141040bf0 AkMixer__ProcessBiquadFilter (1213 bytes)
// likely: that there is no result (heuristic)
void AkMixer__ProcessBiquadFilter(struct s_141040bf0_0 *a1, struct s_141040bf0_1 *a2, uint64_t a3, uint64_t a4)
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
    uint8_t v1;
    uint64_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v27,
        v28, v29, v30, v34, v38, v44, v45, v46, v47, v48, v49, v50;
    uint128_t v5, v6, v22, v24, v26, v32, v33, v36, v37, v39, v40, v41, v42;
    bool v7;
    uint32_t v23, v31, v35, v43, v51;
    uint8_t local_e8[64];
    uint8_t local_a8[8];
    uint64_t local_98;
    uint64_t local_90;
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
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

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
    shadow_1 = rbx;
    v2 = v1;
    local_48 = xmm6;
    local_58 = xmm7;
    v3 = v2 << 3;
    local_68 = xmm8;
    *(uint64_u *)local_a8 = v2;
    local_78 = xmm9;
    v4 = v3 + 15;
    local_88 = xmm10;
    v5 = ((uint128_t)a4 << 64) | a4;
    v6 = ((uint128_t)a3 << 64) | a3;
    v7 = v4 > v3;
    if (v7) {
        v8 = v4;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_e8 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 64;
    local_98 = v10;
    if (v7) {
        v11 = v4;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = v9 - (v11 & 0xfffffffffffffff0);
    v13 = v12 + 64;
    if (v7) {
        v14 = v4;
    } else {
        v14 = 0xffffffffffffff0;
    }
    __chkstk();
    v15 = v12 - (v14 & 0xfffffffffffffff0);
    v16 = v15 + 64;
    local_90 = v16;
    if (!v7) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v17 = v15 - (v4 & 0xfffffffffffffff0);
    shadow_0 = 0;
    v18 = v17 + 64;
    if (v1 != 0) {
        if (v1 < 4 || *(int32_u *)&g_1423a8898 < 6) {
            v19 = 0;
        } else {
            v20 = a1->f0x0_64;
            v21 = a2->f0x0_64;
            v22 = (uint32_t)(int16_t)a1->f0x10_16;
            v23 = (int16_t)a2->f0x10_16;
            shadow_0 = 0;
            v24 = ((uint128_t)v20 << 64) | v20;
            v25 = (uint64_t)(uint32_t)(v2 - 1) << 3;
            v26 = ((uint128_t)v21 << 64) | v21;
            v27 = v25 + v16;
            v28 = v25 + v18;
            if (v18 > v27 || v28 < v16) {
                v29 = v25 + v13;
                if (v18 > v29 || v28 < v13) {
                    v30 = v25 + v10;
                    if ((v18 > v30 || v28 < v10) && (v18 > (uint64_t)&a2->f0x10_16 || v28 < (uint64_t)&a2->f0x10_16) && (v18 > (uint64_t)&a1->f0x10_16 || v28 < (uint64_t)&a1->f0x10_16) && (v18 > (uint64_t)a2 || v28 < (uint64_t)a2) && (v18 > (uint64_t)a1 || v28 < (uint64_t)a1) && (v16 > v29 || v27 < v13) && (v16 > v30 || v27 < v10) && (v16 > (uint64_t)&a2->f0x10_16 || v27 < (uint64_t)&a2->f0x10_16) && (v16 > (uint64_t)&a1->f0x10_16 || v27 < (uint64_t)&a1->f0x10_16) && (v16 > (uint64_t)a2 || v27 < (uint64_t)a2) && (v16 > (uint64_t)a1 || v27 < (uint64_t)a1) && (v13 > v30 || v29 < v10) && (v13 > (uint64_t)&a2->f0x10_16 || v29 < (uint64_t)&a2->f0x10_16) && (v13 > (uint64_t)&a1->f0x10_16 || v29 < (uint64_t)&a1->f0x10_16) && (v13 > (uint64_t)a2 || v29 < (uint64_t)a2) && (v13 > (uint64_t)a1 || v29 < (uint64_t)a1) && (v10 > (uint64_t)&a2->f0x10_16 || v30 < (uint64_t)&a2->f0x10_16) && (v10 > (uint64_t)&a1->f0x10_16 || v30 < (uint64_t)&a1->f0x10_16) && (v10 > (uint64_t)a2 || v30 < (uint64_t)a2) && (v10 > (uint64_t)a1 || v30 < (uint64_t)a1)) {
                        v31 = v1;
                        v32 = v_zext16to64x2((uint32_t)v_shuffle16x8(v22, v22, 0, 8, 1, 9, 2, 10, 3, 11));
                        v33 = v_zext16to64x2((uint32_t)v_shuffle16x8((uint128_t)v23, (uint128_t)v23, 0, 8, 1, 9, 2, 10, 3, 11));
                        v34 = 0;
                        do {
                            v35 = v34 + 2;
                            v36 = v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)(uint32_t)v34 << 96) | (((uint128_t)(uint32_t)v34 << 64) | (((uint64_t)(uint32_t)v34 << 32) | (uint32_t)v34)), 0x100000000));
                            __unknown("unlifted vpmullq", /*xmm2*/ v36, /*xmm6*/ v32, /*out xmm0*/ &v37);
                            v38 = v34 << 3;
                            *(uint128_u *)(v10 + v38) = v_add64x2(v_shl64x2(v37, 2), v24);
                            __unknown("unlifted vpmullq", /*xmm2*/ v36, /*xmm7*/ v33, /*out xmm1*/ &v39);
                            *(uint128_u *)(v18 + v38) = v_add64x2(v_shl64x2(v36, 4), v5);
                            *(uint128_u *)(v13 + v38) = v_add64x2(v_shl64x2(v39, 2), v26);
                            v40 = v_zext32to64x2((uint64_t)v_add32x4(((uint128_t)v35 << 96) | (((uint128_t)v35 << 64) | (((uint64_t)v35 << 32) | v35)), 0x100000000));
                            __unknown("unlifted vpmullq", /*xmm2*/ v40, /*xmm6*/ v32, /*out xmm0*/ &v41);
                            __unknown("unlifted vpmullq", /*xmm2*/ v40, /*xmm7*/ v33, /*out xmm1*/ &v42);
                            *(uint128_u *)(v16 + v38) = v6;
                            v43 = (uint32_t)v34 + 4;
                            v44 = (uint64_t)v35 << 3;
                            *(uint128_u *)(v10 + v44) = v_add64x2(v_shl64x2(v41, 2), v24);
                            *(uint128_u *)(v13 + v44) = v_add64x2(v_shl64x2(v42, 2), v26);
                            *(uint128_u *)(v16 + v44) = v6;
                            *(uint128_u *)(v18 + v44) = v_add64x2(v_shl64x2(v40, 4), v5);
                            v34 = v43;
                        } while (v43 < (v31 & 0xfffffffc));
                        shadow_0 = v43;
                        if (v43 >= v31) goto L_b61;
                        v19 = v43;
                    } else {
                        v19 = 0;
                    }
                } else {
                    v19 = 0;
                }
            } else {
                v19 = 0;
            }
        }
        v45 = (uint32_t)v19;
        v46 = shadow_2;
        v47 = v13 + (v19 << 3);
        v48 = (v45 << 4) + shadow_3;
        v49 = *(uint32_u *)local_a8 - shadow_0;
        do {
            v50 = v47 + 8;
            *(uint64_u *)(v50 + (v10 - v13) - 8) = a1->f0x0_64 + ((a1->f0x10_16 * v45) << 2);
            *(uint64_u *)v47 = a2->f0x0_64 + ((a2->f0x10_16 * v45) << 2);
            *(uint64_u *)(v50 + (v16 - v13) - 8) = v46;
            *(uint64_u *)(v18 - v13 + v50 - 8) = v48;
            v47 = v50;
            v45 = v45 + 1;
            v48 = v48 + 16;
            v49 = v49 - 1;
        } while (v49 != 0);
        v2 = *(uint64_u *)local_a8;
        v10 = local_98;
        v16 = local_90;
    }
L_b61:
    v51 = *(uint32_u *)&g_142518c50;
    if (v51 == 0 || v51 != 1) {
        *(uint32_u *)(v17 + 48) = v2;
        *(uint32_u *)(v17 + 40) = 1;
        *(ptr_u *)(v17 + 32) = stack_arg_0;
        sub_14106f190(v10, v13, v16, v18, stack_arg_0, 1, (uint32_t)v2);
    } else {
        *(uint32_u *)(v17 + 48) = v2;
        *(uint32_u *)(v17 + 40) = v51;
        *(ptr_u *)(v17 + 32) = stack_arg_0;
        sub_141077920(v10, v13, v16, v18, stack_arg_0, v51, (uint32_t)v2);
    }
    return;
}
