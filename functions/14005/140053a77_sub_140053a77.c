/* sub_140053a77 @ 0x140053a77
 * 985 bytes, 16 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140053b22 sub_1400533c0
 *   0x140053c1e sub_1400522a7
 *   0x140053dab sub_14004e4e0
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140053e5e: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140053a77(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140053a77_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053a77_3) == 244, "");

// 0x140053a77 sub_140053a77 (985 bytes)
// likely: the result (heuristic)
uint64_t sub_140053a77(void *a1, void *a2, uint64_t a3, struct s_140053a77_3 *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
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
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4, v8, v9;
    uint32_t v7;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = (void *)a5;
    local_d8 = xmm6;
    local_c8 = xmm7;
    local_b8 = xmm8;
    local_a8 = xmm9;
    local_98 = xmm10;
    local_88 = xmm11;
    local_78 = xmm12;
    local_68 = xmm13;
    local_58 = xmm14;
    local_48 = xmm15;
    v2 = a4->f0xf0_32;
    *(uint128_u *)local_f8 = *(uint128_u *)v1;
    if (a3 < 8) {
        v3 = (uint64_t)local_118;
        do {
            sub_14004e4e0(v3 + 32, v3 + 48, a4, /*out r15*/ &a4, /*out r14*/ &v4, /*out r13*/ &v5, /*out rbp*/ &v3, /*out r12*/ &v6);
            v7 = bswap32(*(uint32_u *)(v3 + 44)) + 1;
            *(uint128_u *)v5 = *(uint128_u *)v6 ^ *(uint128_u *)(v3 + 48);
            *(uint32_u *)&local_f8[12] = bswap32(v7);
        } while (v4 != 1);
        v8 = (uint64_t)local_118;
    } else {
        v8 = (uint64_t)local_118 - ((v2 << 7) - 96);
        v9 = sub_1400533c0(a4, /*out xmm6*/ &v10, /*out xmm7*/ &v11);
        *(uint128_u *)v9 = v11 ^ v10;
        v12 = pshufb(*(uint128_u *)local_f8, u128(0xc0d0e0f0b0a0908, 0x706050403020100));
        *(uint128_u *)v8 = pshufb(*(uint128_u *)v8, u128(0xc0d0e0f0b0a0908, 0x706050403020100));
        for (;;) {
            *(uint128_u *)local_f8 = v12;
            sub_1400522a7(/*out xmm6*/ &v13, /*out xmm0*/ &v14, /*out xmm15*/ &v15);
            if (a3 < 8) break;
            v16 = *(uint128_u *)(a1 + 32);
            v17 = *(uint128_u *)(a1 + 48);
            v18 = *(uint128_u *)(a1 + 64);
            v19 = *(uint128_u *)(a1 + 80);
            v20 = *(uint128_u *)(a1 + 96);
            v21 = *(uint128_u *)(a1 + 112);
            v22 = *(uint128_u *)local_f8;
            v23 = v14 ^ *(uint128_u *)(a1 + 16);
            *(uint128_u *)a2 = *(uint128_u *)a1 ^ v15;
            *(uint128_u *)(a2 + 16) = v23;
            *(uint128_u *)(a2 + 32) = __clobbered_xmm3 ^ v16;
            *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v17;
            *(uint128_u *)(a2 + 64) = __clobbered_xmm2 ^ v18;
            *(uint128_u *)(a2 + 80) = v13 ^ v19;
            *(uint128_u *)(a2 + 96) = __clobbered_xmm1 ^ v20;
            *(uint128_u *)(a2 + 112) = __clobbered_xmm4 ^ v21;
            if (a3 == 8) {
                v3 = (uint64_t)local_118;
                goto L_b13;
            }
            v12 = v_add32x4(v22, u128(0x800000000, 0x0));
            a3 = a3 - 8;
            a1 = a1 + 128;
            a2 = a2 + 128;
        }
        *(uint128_u *)a2 = v15 ^ *(uint128_u *)a1;
        if (a3 < 2) {
            v3 = (uint64_t)local_118;
        } else {
            *(uint128_u *)(a2 + 16) = v14 ^ *(uint128_u *)(a1 + 16);
            if (a3 == 2) {
                v3 = (uint64_t)local_118;
            } else {
                *(uint128_u *)(a2 + 32) = __clobbered_xmm3 ^ *(uint128_u *)(a1 + 32);
                if (a3 < 4) {
                    v3 = (uint64_t)local_118;
                } else {
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ *(uint128_u *)(a1 + 48);
                    if (a3 == 4) {
                        v3 = (uint64_t)local_118;
                    } else {
                        *(uint128_u *)(a2 + 64) = __clobbered_xmm2 ^ *(uint128_u *)(a1 + 64);
                        if (a3 < 6) {
                            v3 = (uint64_t)local_118;
                        } else {
                            *(uint128_u *)(a2 + 80) = v13 ^ *(uint128_u *)(a1 + 80);
                            if (a3 == 6) {
                                v3 = (uint64_t)local_118;
                            } else {
                                *(uint128_u *)(a2 + 96) = __clobbered_xmm1 ^ *(uint128_u *)(a1 + 96);
                                v3 = (uint64_t)local_118;
                            }
                        }
                    }
                }
            }
        }
    }
L_b13:
    do {
        *(uint128_u *)v8 = 0;
        *(uint128_u *)(v8 + 16) = 0;
        v8 = v8 + 32;
    } while (v3 > v8);
    return v3 + 280;
}
