/* sub_140055a8d @ 0x140055a8d
 * 1346 bytes, 43 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140055b8e sub_140055860
 *   0x140055c24 sub_140055860
 *   0x140055c80 sub_1400553e0
 *   0x140055ca0 sub_1400554a0
 *   0x140055cc0 sub_140055580
 *   0x140055ce3 sub_1400556a0
 *   0x140055d00 sub_1400556a0
 *   0x140055dde sub_140055970
 *   0x140055ea0 sub_140055970
 *   0x140055f20 sub_140055440
 *   0x140055f40 sub_140055510
 *   0x140055f70 sub_140055610
 *   0x140055fa3 sub_140055780
 *   0x140055fe0 sub_140055780
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: f32@xmm0 sub_140055a8d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140055a8d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055a8d_3) == 244, "");

// 0x140055a8d sub_140055a8d (1346 bytes)
// likely: the result (heuristic)
float sub_140055a8d(void *a1, void *a2, uint64_t a3, struct s_140055a8d_3 *a4, uint64_t a5)
{
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32;
    void *v11, *v25;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    local_58 = xmm6;
    local_48 = xmm7;
    v2 = a3 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = a4->f0xf0_32;
        if (v1 == 0) {
            if (v2 >= 128) {
                v2 = v2 - 128;
                a1 = a1 + 128;
                for (;;) {
                    sub_140055970(a4, /*out xmm9*/ &v4, /*out xmm8*/ &v5, /*out xmm7*/ &v6, /*out xmm6*/ &v7);
                    if (v2 <= 127) break;
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                    *(uint128_u *)(a2 + 64) = v7;
                    *(uint128_u *)(a2 + 80) = v6;
                    *(uint128_u *)(a2 + 96) = v5;
                    *(uint128_u *)(a2 + 112) = v4;
                    v2 = v2 - 128;
                    a2 = a2 + 128;
                    a1 = a1 + 128;
                }
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                *(uint128_u *)(a2 + 64) = v7;
                *(uint128_u *)(a2 + 80) = v6;
                *(uint128_u *)(a2 + 96) = v5;
                *(uint128_u *)(a2 + 112) = v4;
                if (v2 == 0) goto L_b42;
                a2 = a2 + 128;
            }
            v8 = *(uint128_u *)a1;
            if (v2 < 32) {
                v9 = v8 ^ *(uint128_u *)a4;
                v10 = *(uint128_u *)((void *)a4 + 16);
                v11 = (void *)a4 + 32;
                do {
                    v9 = aesdec(v9, v10);
                    v10 = *(uint128_u *)v11;
                    v3 = v3 - 1;
                    v11 = v11 + 16;
                } while (v3 != 0);
                *(uint128_u *)a2 = aesdeclast(v9, v10);
            } else if (v2 == 32) {
                sub_140055440(a4);
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
            } else if (v2 < 64) {
                sub_140055510(a4);
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
            } else if (v2 == 64) {
                sub_140055610(a4);
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
            } else if (v2 < 96) {
                sub_140055780(a4, /*out xmm6*/ &v12);
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                *(uint128_u *)(a2 + 64) = v12;
            } else if (v2 == 96) {
                sub_140055780(a4, /*out xmm7*/ &v13, /*out xmm6*/ &v14);
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                *(uint128_u *)(a2 + 64) = v14;
                *(uint128_u *)(a2 + 80) = v13;
            } else {
                sub_140055970(a4, /*out xmm8*/ &v15, /*out xmm7*/ &v16, /*out xmm6*/ &v17);
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                *(uint128_u *)(a2 + 64) = v17;
                *(uint128_u *)(a2 + 80) = v16;
                *(uint128_u *)(a2 + 96) = v15;
            }
        } else {
            if (v2 >= 128) {
                v2 = v2 - 128;
                a1 = a1 + 128;
                for (;;) {
                    sub_140055860(a4, /*out xmm9*/ &v18, /*out xmm8*/ &v19, /*out xmm7*/ &v20, /*out xmm6*/ &v21);
                    if (v2 <= 127) break;
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                    *(uint128_u *)(a2 + 64) = v21;
                    *(uint128_u *)(a2 + 80) = v20;
                    *(uint128_u *)(a2 + 96) = v19;
                    *(uint128_u *)(a2 + 112) = v18;
                    v2 = v2 - 128;
                    a2 = a2 + 128;
                    a1 = a1 + 128;
                }
                *(uint128_u *)a2 = __clobbered_xmm2;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                *(uint128_u *)(a2 + 64) = v21;
                *(uint128_u *)(a2 + 80) = v20;
                *(uint128_u *)(a2 + 96) = v19;
                *(uint128_u *)(a2 + 112) = v18;
                if (v2 == 0) goto L_b42;
                a2 = a2 + 128;
            }
            v22 = *(uint128_u *)a1;
            if (v2 < 32) {
                v23 = v22 ^ *(uint128_u *)a4;
                v24 = *(uint128_u *)((void *)a4 + 16);
                v25 = (void *)a4 + 32;
                do {
                    v23 = aesenc(v23, v24);
                    v24 = *(uint128_u *)v25;
                    v3 = v3 - 1;
                    v25 = v25 + 16;
                } while (v3 != 0);
                *(uint128_u *)a2 = aesenclast(v23, v24);
            } else {
                v26 = *(uint128_u *)(a1 + 16);
                if (v2 == 32) {
                    sub_1400553e0(a4);
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                } else if (v2 < 64) {
                    sub_1400554a0(a4);
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                } else if (v2 == 64) {
                    sub_140055580(a4);
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                } else if (v2 < 96) {
                    sub_1400556a0(a4, __noarg, v22, v26, /*out xmm6*/ &v27) /* likely */;
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                    *(uint128_u *)(a2 + 64) = v27;
                } else if (v2 == 96) {
                    sub_1400556a0(a4, __noarg, v22, v26, /*out xmm7*/ &v28, /*out xmm6*/ &v29) /* likely */;
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                    *(uint128_u *)(a2 + 64) = v29;
                    *(uint128_u *)(a2 + 80) = v28;
                } else {
                    sub_140055860(a4, /*out xmm8*/ &v30, /*out xmm7*/ &v31, /*out xmm6*/ &v32);
                    *(uint128_u *)a2 = __clobbered_xmm2;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5;
                    *(uint128_u *)(a2 + 64) = v32;
                    *(uint128_u *)(a2 + 80) = v31;
                    *(uint128_u *)(a2 + 96) = v30;
                }
            }
        }
    }
L_b42:
    local_58 = 0;
    local_48 = 0;
    return 0.0f;
}
