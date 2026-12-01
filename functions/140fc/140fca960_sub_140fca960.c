/* sub_140fca960 @ 0x140fca960
 * 1843 bytes, 26 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcaad6 __chkstk
 *   0x140fcacaf sub_140fc2e10
 *   0x140fcacda __chkstk
 *   0x140fcb05e sub_140fc6300
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 47 loads from read-only memory folded
 * globals:
 *   0x141f19310 g_141f19310 read|addr|indexed 1
 * interface:
 *   signature: void sub_140fca960(i32 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fca960 sub_140fca960 (1843 bytes)
// likely: that there is no result (heuristic)
void sub_140fca960(uint32_t a1, void *a2, uint8_t a3, uint64_t a4)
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
    uint32_t v1, v6, v9, v11, v31, v33, v36, v38, v40;
    uint64_t v2, v3, v4, v5, v7, v8, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v32, v35, v37;
    uint128_t v10;
    bool v16;
    float v28, v29, v30, v39;
    void *v34;
    uint8_t local_388[48];
    uint64_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint32_t local_208;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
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
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    local_338 = u128(0xbf800000, 0xbf800000);
    local_318 = u128(0x3f800000, 0x0);
    local_2f8 = u128(0x3f800000, 0x3f80000000000000);
    local_348 = 0x3f80000000000000;
    local_328 = 0x3f80000000000000;
    local_2d8 = u128(0x3f80000000000000, 0xbf800000);
    local_308 = u128(0x3f800000bf800000, 0xbf80000000000000);
    local_2b8 = u128(0x3f8000003f800000, 0xbf800000);
    shadow_1 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_2e8 = u128(0x3f80000000000000, 0xbf800000bf800000);
    v1 = a3;
    local_298 = u128(0xbf80000000000000, 0xbf800000bf800000);
    local_2c8 = u128(0x3f800000bf800000, 0x3f800000);
    v2 = (uint64_t)(v1 * 26) << 2;
    local_258 = u128(0x3f8000003f800000, 0xbf800000bf800000);
    local_2a8 = u128(0x3f80000000000000, 0x3f80000000000000);
    shadow_2 = v1;
    v3 = v2 + 15;
    local_238 = u128(0xbf8000003f800000, 0x3f800000bf800000);
    local_288 = u128(0xbf800000, 0x3f800000);
    local_218 = 0xbf800000bf800000;
    local_278 = u128(0x3f800000bf800000, 0xbf800000bf800000);
    local_268 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_248 = u128(0x3f800000bf800000, 0x3f800000bf800000);
    local_228 = u128(0x3f800000bf800000, 0xbf800000bf800000);
    local_208 = 0;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    *(uint64_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0x3f800000;
    v4 = (uint64_t)local_388 - (v3 & 0xfffffffffffffff0);
    local_1e8 = u128(0xbf800000, 0x0);
    local_1d8 = 0xbf800000;
    v5 = v4 + 48;
    local_1c8 = 0x3f800000;
    local_1b8 = 0x3f80000000000000;
    local_1a8 = 0xbf80000000000000;
    local_198 = u128(0x3f3504f3, 0xbf3504f3);
    local_188 = u128(0x3f3504f3, 0x3f3504f3);
    local_178 = u128(0xbf3504f3, 0xbf3504f3);
    local_168 = u128(0xbf3504f3, 0x3f3504f3);
    local_158 = u128(0x3f3504f3, 0x3f3504f300000000);
    local_148 = u128(0xbf3504f3, 0x3f3504f300000000);
    local_138 = 0x3f3504f3bf3504f3;
    local_128 = 0x3f3504f33f3504f3;
    local_118 = u128(0x3f3504f3, 0xbf3504f300000000);
    local_108 = 0xbf3504f3bf3504f3;
    local_f8 = 0xbf3504f33f3504f3;
    local_e8 = u128(0xbf3504f3, 0xbf3504f300000000);
    local_d8 = u128(0x3f13cd3a, 0x3f13cd3abf13cd3a);
    local_c8 = u128(0x3f13cd3a, 0x3f13cd3a3f13cd3a);
    local_b8 = u128(0xbf13cd3a, 0x3f13cd3abf13cd3a);
    local_a8 = u128(0xbf13cd3a, 0x3f13cd3a3f13cd3a);
    local_98 = u128(0x3f13cd3a, 0xbf13cd3abf13cd3a);
    local_88 = u128(0x3f13cd3a, 0xbf13cd3a3f13cd3a);
    v6 = *(int8_t *)(g_141f19310 + a3);
    local_78 = u128(0xbf13cd3a, 0xbf13cd3abf13cd3a);
    local_68 = u128(0xbf13cd3a, 0xbf13cd3a3f13cd3a);
    local_358 = v5;
    v7 = (uint64_t)&local_1f8[4];
    v8 = 26;
    do {
        v9 = *(uint32_u *)(v7 + 4);
        v10 = *(uint32_u *)v7;
        v11 = *(uint32_u *)(v7 - 4);
        *(uint64_u *)(v4 + 40) = v5;
        *(uint32_u *)(v4 + 32) = 26;
        sub_140fc2e10(v11, v10, v9, v6 + 1, 26, v5);
        v7 = v7 + 16;
        v5 = v5 + 4;
        v8 = v8 - 1;
    } while (v8 != 0);
    v12 = (uint64_t)(a1 * 27) << 2;
    v13 = v12 + 15;
    if (v13 <= v12) {
        v13 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v4 - (v13 & 0xfffffffffffffff0);
    shadow_0 = 257;
    shadow_0_2 = 1;
    v15 = v14 + 48;
    v16 = a1 == 0;
    if (!v16) {
        v17 = 0;
        do {
            v18 = v15 + ((uint64_t)((uint32_t)v17 * 27) << 2);
            *(uint64_u *)v18 = 0x3f8000003f800000;
            *(uint64_u *)((void *)v18 + 8) = 0x3f8000003f800000;
            v19 = v18 + 108;
            *(uint64_u *)(v18 + 16) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v18 + 16) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v18 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v18 + 32) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v18 + 48) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v18 + 48) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v18 + 64) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v18 + 64) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v18 + 80) = 0x3f8000003f800000;
            *(uint64_u *)((void *)(v18 + 80) + 8) = 0x3f8000003f800000;
            *(uint64_u *)(v18 + 96) = 0x3f8000003f800000;
            *(uint32_u *)(v18 + 104) = 0x3f800000;
            v20 = (uint64_t)&local_348;
            v21 = (uint64_t)&shadow_0;
            v22 = (uint32_t)(v17 * 3);
            v23 = 3;
            do {
                if (*(uint8_t *)v21 == 0) {
                    v24 = v20;
                    v25 = v18;
                    do {
                        *(float_u *)v25 = (*(float_u *)v24 * *(float_u *)(a2 + (v22 << 2)) + 1.0f) * 0.5f * *(float_u *)v25;
                        v25 = v25 + 4;
                        v24 = v24 + 12;
                    } while (v25 < v19);
                } else {
                    v26 = v20;
                    v27 = v18;
                    do {
                        v28 = *(float_u *)(a2 + (v22 << 2));
                        v29 = *(float_u *)v26;
                        if (!(v28 >= 0.0f)) {
                            if (!(v29 > 0.0f)) {
                                v30 = (v29 + v29 + 1.0f) * (v28 + 0.5f) + 0.5f;
                                goto continue_b17;
                            }
                        } else if (v29 >= 0.0f) {
                            v30 = (v29 + v29 - 1.0f) * (v28 - 0.5f) + 0.5f;
                            goto continue_b17;
                        }
                        v30 = 0.0f;
                    continue_b17:
                        *(float_u *)v27 = v30 * *(float_u *)v27;
                        v27 = v27 + 4;
                        v26 = v26 + 12;
                    } while (v27 < v19);
                }
                v20 = v20 + 4;
                v21 = v21 + 1;
                v22 = (uint32_t)v22 + 1;
                v23 = v23 - 1;
            } while (v23 != 0);
            v31 = (uint32_t)v17 + 1;
            v17 = v31;
        } while (v31 < a1);
    }
    v32 = v14 - 80;
    if (!v16) {
        v33 = shadow_2;
        v34 = (void *)local_358;
        v35 = shadow_3;
        v36 = 0;
        v37 = v33;
        do {
            v38 = v36 * 27;
            v39 = *(float_u *)(v15 + ((uint64_t)(v38 + 26) << 2)) * 0.03846154f;
            *(float_u *)v32 = v39 + *(float_u *)(v15 + ((uint64_t)v38 << 2));
            *(float_u *)(v14 - 76) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 1) << 2));
            *(float_u *)(v14 - 72) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 2) << 2));
            *(float_u *)(v14 - 68) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 3) << 2));
            *(float_u *)(v14 - 64) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 4) << 2));
            *(float_u *)(v14 - 60) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 5) << 2));
            *(float_u *)(v14 - 56) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 6) << 2));
            *(float_u *)(v14 - 52) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 7) << 2));
            *(float_u *)(v14 - 48) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 8) << 2));
            *(float_u *)(v14 - 44) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 9) << 2));
            *(float_u *)(v14 - 40) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 10) << 2));
            *(float_u *)(v14 - 36) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 11) << 2));
            *(float_u *)(v14 - 32) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 12) << 2));
            *(float_u *)(v14 - 28) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 13) << 2));
            *(float_u *)(v14 - 24) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 14) << 2));
            *(float_u *)(v14 - 20) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 15) << 2));
            *(float_u *)(v14 - 16) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 16) << 2));
            *(float_u *)(v14 - 12) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 17) << 2));
            *(float_u *)(v14 - 8) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 18) << 2));
            *(float_u *)(v14 - 4) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 19) << 2));
            *(float_u *)v14 = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 20) << 2));
            *(float_u *)(v14 + 4) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 21) << 2));
            *(float_u *)(v14 + 8) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 22) << 2));
            *(float_u *)(v14 + 12) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 23) << 2));
            *(float_u *)(v14 + 16) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 24) << 2));
            *(float_u *)(v14 + 20) = v39 + *(float_u *)(v15 + ((uint64_t)(v38 + 25) << 2));
            *(uint64_u *)(v14 - 96) = v35 + ((uint64_t)(((v33 + 7) & 0xfffffff8) * v36) << 2);
            sub_140fc6300(v34, 26, v37, v32, __unset(stack_28));
            v40 = v36 + 1;
            v36 = v40;
            v37 = shadow_2;
        } while (v36 < a1);
    }
    return;
}
