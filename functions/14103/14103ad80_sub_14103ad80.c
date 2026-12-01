/* sub_14103ad80 @ 0x14103ad80
 * 1314 bytes, 6 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 28 loads from read-only memory folded
 * interface:
 *   signature: void sub_14103ad80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14103ad80 sub_14103ad80 (1314 bytes)
// likely: that there is no result (heuristic)
void sub_14103ad80(void *a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v7;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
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

    if ((uint64_t)a1 < a2) {
        v1 = a1 + 32;
        do {
            v2 = *(uint128_u *)(v1 - 32);
            local_248 = v2;
            v3 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            local_238 = v_fmul32x4(v3, u128(0x3c7400003d078000, 0x3cf000003c340000));
            v4 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
            local_1e8 = v_fmul32x4(v3, u128(0xbc080000bc9b0000, 0xbcef00003ae00000));
            local_198 = v_fmul32x4(v4, u128(0xbc080000bc9b0000, 0xbcef00003ae00000));
            local_1d8 = v_fmul32x4(v4, u128(0x3c7400003d078000, 0x3cf000003c340000));
            local_228 = v_fmul32x4(v4, u128(0xbcda0000bd6e8000, 0xbd540000bca10000));
            v5 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
            v6 = *(uint128_u *)v1;
            local_128 = v_fmul32x4(v5, u128(0xbc080000bc9b0000, 0xbcef00003ae00000));
            local_188 = v_fmul32x4(v5, u128(0x3c7400003d078000, 0x3cf000003c340000));
            local_1c8 = v_fmul32x4(v5, u128(0xbcda0000bd6e8000, 0xbd540000bca10000));
            local_218 = v_fmul32x4(v5, u128(0x3d4300003dd00000, 0x3db680003d080000));
            v7 = v1 - 16;
            v8 = *(uint128_u *)v7;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 4, 4);
            v10 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
            local_118 = v_fmul32x4(v9, u128(0x3c7400003d078000, 0x3cf000003c340000));
            local_178 = v_fmul32x4(v9, u128(0xbcda0000bd6e8000, 0xbd540000bca10000));
            local_1b8 = v_fmul32x4(v9, u128(0x3d4300003dd00000, 0x3db680003d080000));
            v11 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            v12 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            local_108 = v_fmul32x4(v10, u128(0xbcda0000bd6e8000, 0xbd540000bca10000));
            local_168 = v_fmul32x4(v10, u128(0x3d4300003dd00000, 0x3db680003d080000));
            local_1a8 = v_fmul32x4(v10, u128(0xbdd18000be4d2000, 0xbe2a8000bd738000));
            local_f8 = v_fmul32x4(v11, u128(0x3d4300003dd00000, 0x3db680003d080000));
            local_158 = v_fmul32x4(v11, u128(0xbdd18000be4d2000, 0xbe2a8000bd738000));
            local_e8 = v_fmul32x4(v12, u128(0xbdd18000be4d2000, 0xbe2a8000bd738000));
            local_148 = v_fmul32x4(v12, u128(0x3f78e0003f47a000, 0x3eee20003e0ca000));
            local_208 = v_fmul32x4(v12, u128(0xbd738000be2a8000, 0xbe4d2000bdd18000));
            v13 = v_shuffle32x4(v6, v6, 0, 0, 4, 4);
            v14 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
            v1 = v1 + 16;
            local_d8 = v_fmul32x4(v13, u128(0x3f78e0003f47a000, 0x3eee20003e0ca000));
            local_138 = v_fmul32x4(v13, u128(0x3e0ca0003eee2000, 0x3f47a0003f78e000));
            local_c8 = v_fmul32x4(v14, u128(0x3e0ca0003eee2000, 0x3f47a0003f78e000));
            v15 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
            local_b8 = v15;
            v16 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
            v17 = local_248;
            local_1f8 = v16;
            v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), u128(0xbc080000bc9b0000, 0xbcef00003ae00000)), local_238), local_228), local_218), v_fmul32x4(v9, u128(0xbdd18000be4d2000, 0xbe2a8000bd738000)));
            local_248 = v18;
            v19 = local_1f8;
            v20 = *(uint128_u *)v1;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 4, 4);
            local_248 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v18, v_fmul32x4(v10, u128(0x3f78e0003f47a000, 0x3eee20003e0ca000))), v_fmul32x4(v11, u128(0x3e0ca0003eee2000, 0x3f47a0003f78e000))), local_208), v_fmul32x4(v13, u128(0x3d0800003db68000, 0x3dd000003d430000))), v_fmul32x4(v14, u128(0xbca10000bd540000, 0xbd6e8000bcda0000))), v_fmul32x4(v15, u128(0x3c3400003cf00000, 0x3d0780003c740000))), v_fmul32x4(v19, u128(0x3ae00000bcef0000, 0xbc9b0000bc080000)));
            v22 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
            v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(local_1e8, local_1d8), local_1c8), local_1b8), local_1a8), v_fmul32x4(v11, u128(0x3f78e0003f47a000, 0x3eee20003e0ca000))), v_fmul32x4(v12, u128(0x3e0ca0003eee2000, 0x3f47a0003f78e000))), v_fmul32x4(v13, u128(0xbd738000be2a8000, 0xbe4d2000bdd18000))), v_fmul32x4(v14, u128(0x3d0800003db68000, 0x3dd000003d430000))), v_fmul32x4(v15, u128(0xbca10000bd540000, 0xbd6e8000bcda0000))), v_fmul32x4(v16, u128(0x3c3400003cf00000, 0x3d0780003c740000))), v_fmul32x4(v21, u128(0x3ae00000bcef0000, 0xbc9b0000bc080000)));
            v24 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(local_198, local_188), local_178), local_168), local_158), local_148), local_138), v_fmul32x4(v14, u128(0xbd738000be2a8000, 0xbe4d2000bdd18000))), v_fmul32x4(v15, u128(0x3d0800003db68000, 0x3dd000003d430000))), v_fmul32x4(v16, u128(0xbca10000bd540000, 0xbd6e8000bcda0000))), v_fmul32x4(v21, u128(0x3c3400003cf00000, 0x3d0780003c740000))), v_fmul32x4(v22, u128(0x3ae00000bcef0000, 0xbc9b0000bc080000)));
            v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(local_128, local_118), local_108), local_f8), local_e8), local_d8), local_c8), v_fmul32x4(local_b8, u128(0xbd738000be2a8000, 0xbe4d2000bdd18000))), v_fmul32x4(v19, u128(0x3d0800003db68000, 0x3dd000003d430000))), v_fmul32x4(v21, u128(0xbca10000bd540000, 0xbd6e8000bcda0000))), v_fmul32x4(v22, u128(0x3c3400003cf00000, 0x3d0780003c740000))), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), u128(0x3ae00000bcef0000, 0xbc9b0000bc080000)));
            *(uint128_u *)a3 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(*(uint128_u *)a3, local_248), v23), v24), v25);
            *(uint128_u *)a4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(*(uint128_u *)a4, local_248), v23), v24), v25);
        } while ((uint64_t)v7 < a2);
    }
    return;
}
