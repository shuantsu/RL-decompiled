/* sub_1412f5120 @ 0x1412f5120
 * 1256 bytes, 17 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f5138 __chkstk
 *   0x1412f5158 sub_1412f6320
 *   0x1412f5169 sub_1412f5e50
 *   0x1412f5177 sub_1412f6320
 *   0x1412f5188 sub_1412f5e50
 *   0x1412f5196 sub_1412f6320
 *   0x1412f51a3 sub_1412f6320
 *   0x1412f51b0 sub_1412f6320
 *   0x1412f51c3 sub_1412f5e50
 *   0x1412f51d1 sub_1412f6320
 *   0x1412f51de sub_1412f6320
 *   0x1412f51eb sub_1412f6320
 *   0x1412f51fe sub_1412f5e50
 *   0x1412f520d sub_1412f6320
 *   0x1412f5229 sub_1412f6320
 *   0x1412f5237 sub_1412f6320
 *   0x1412f5250 sub_1412f5e50
 *   0x1412f525e sub_1412f6320
 *   0x1412f5270 sub_1412f5e50
 *   0x1412f527e sub_1412f6320
 *   0x1412f528c sub_1412f6320
 *   0x1412f52a9 sub_1412f6320
 *   0x1412f52b7 sub_1412f6320
 *   0x1412f52d0 sub_1412f5e50
 *   0x1412f52df sub_1412f6320
 *   0x1412f52f9 sub_1412f6320
 *   0x1412f5307 sub_1412f6320
 *   0x1412f5320 sub_1412f5e50
 *   0x1412f532e sub_1412f6320
 *   0x1412f5349 sub_1412f6320
 *   0x1412f5357 sub_1412f6320
 *   0x1412f5370 sub_1412f5e50
 *   0x1412f537e sub_1412f6320
 *   0x1412f5399 sub_1412f6320
 *   0x1412f53a7 sub_1412f6320
 *   0x1412f53c0 sub_1412f5e50
 *   0x1412f53cf sub_1412f6320
 *   0x1412f53e0 sub_1412f5e50
 *   0x1412f53ee sub_1412f6320
 *   0x1412f5409 sub_1412f6320
 *   0x1412f5417 sub_1412f6320
 *   0x1412f5430 sub_1412f5e50
 *   0x1412f543e sub_1412f6320
 *   0x1412f5450 sub_1412f5e50
 *   0x1412f5562 sub_1412b3e30
 *   0x1412f556c sub_1412f5950
 *   0x1412f55eb __security_check_cookie
 * structure: 8 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1412f5120(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

// 0x1412f5120 sub_1412f5120 (1256 bytes)
// likely: the result (heuristic)
__regs_t sub_1412f5120(void *a1, struct s_1412f5e50_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v13, v14, v19, v20, v23;
    uint128_t v7, v8, v9, v10, v11, v12, v16, v18, v21, v22, v24, v25, v26;
    uint32_t v15, v17, v27;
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
    uint8_t local_68[64];

    __chkstk();
    sub_1412f6320(&local_a8, a2);
    sub_1412f5e50(&local_e8, a2, &local_a8);
    sub_1412f6320(&local_a8, &local_e8);
    sub_1412f5e50(&local_e8, a2, &local_a8);
    sub_1412f6320(&local_a8, &local_e8);
    sub_1412f6320(local_68, &local_a8);
    sub_1412f6320(&local_a8, local_68);
    sub_1412f5e50(&local_128, &local_e8, &local_a8);
    sub_1412f6320(&local_a8, &local_128);
    sub_1412f6320(local_68, &local_a8);
    sub_1412f6320(&local_a8, local_68);
    sub_1412f5e50(&local_128, &local_e8, &local_a8);
    sub_1412f6320(&local_e8, &local_128);
    v1 = 4;
    do {
        sub_1412f6320(local_68, &local_e8);
        sub_1412f6320(&local_e8, local_68);
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_1412f5e50(&local_a8, &local_128, &local_e8);
    sub_1412f6320(&local_128, &local_a8);
    sub_1412f5e50(&local_e8, a2, &local_128);
    sub_1412f6320(local_68, &local_e8);
    sub_1412f6320(&local_128, local_68);
    v2 = 8;
    do {
        sub_1412f6320(local_68, &local_128);
        sub_1412f6320(&local_128, local_68);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1412f5e50(&local_e8, &local_a8, &local_128);
    sub_1412f6320(&local_128, &local_e8);
    v3 = 18;
    do {
        sub_1412f6320(local_68, &local_128);
        sub_1412f6320(&local_128, local_68);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1412f5e50(&local_a8, &local_e8, &local_128);
    sub_1412f6320(&local_128, &local_a8);
    v4 = 18;
    do {
        sub_1412f6320(local_68, &local_128);
        sub_1412f6320(&local_128, local_68);
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_1412f5e50(&local_a8, &local_e8, &local_128);
    sub_1412f6320(&local_128, &local_a8);
    v5 = 55;
    do {
        sub_1412f6320(local_68, &local_128);
        sub_1412f6320(&local_128, local_68);
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_1412f5e50(&local_e8, &local_a8, &local_128);
    sub_1412f6320(&local_128, &local_e8);
    sub_1412f5e50(&local_a8, a2, &local_128);
    sub_1412f6320(&local_128, &local_a8);
    v6 = 111;
    do {
        sub_1412f6320(local_68, &local_128);
        sub_1412f6320(&local_128, local_68);
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_1412f5e50(&local_a8, &local_e8, &local_128);
    sub_1412f6320(&local_e8, &local_a8);
    sub_1412f5e50(&local_128, &local_e8, a2);
    v7 = local_98;
    *(uint128_u *)a1 = local_a8;
    v8 = local_88;
    *(uint128_u *)(a1 + 16) = v7;
    v9 = local_78;
    *(uint128_u *)(a1 + 32) = v8;
    v10 = local_128;
    *(uint128_u *)(a1 + 48) = v9;
    local_d8 = local_118;
    v11 = local_f8;
    local_e8 = v_sub32x4(v10, 1);
    v12 = local_108;
    local_b8 = v11;
    local_c8 = v12;
    v13 = 0;
    v14 = (uint64_t)&local_e8;
    do {
        v15 = v13 + 4;
        v16 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v13 << 96) | (((uint128_t)(uint32_t)v13 << 64) | (((uint64_t)(uint32_t)v13 << 32) | (uint32_t)v13)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v17 = (uint32_t)v13 + 8;
        v18 = v_eq32x4(v_add32x4(((uint128_t)v15 << 96) | (((uint128_t)v15 << 64) | (((uint64_t)v15 << 32) | v15)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)v14 = v_add32x4((v16 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v16 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v14);
        v19 = v14 + 16;
        *(uint128_u *)v19 = v_add32x4((v18 & u128(0x1ffffffc1ffffffc, 0x1ffffffc1ffffffc)) | (~v18 & u128(0x1ffffffe1ffffffe, 0x1ffffffe1ffffffe)), *(uint128_u *)v19);
        v13 = v17;
        v14 = v14 + 32;
    } while (v17 < 16);
    sub_1412b3e30(&local_e8);
    sub_1412f5950(&local_e8);
    v20 = (uint64_t)&local_e8;
    v21 = 0;
    v22 = 0;
    v23 = 2;
    do {
        v21 = *(uint128_u *)v20 | v21;
        v22 = *(uint128_u *)(v20 + 16) | v22;
        v20 = v20 + 32;
        v23 = v23 - 1;
    } while (v23 != 0);
    v24 = v22 | v21;
    v25 = v24 | v_shuffle8x16(v24, v24, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v26 = v_shuffle8x16(v25, v25, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v27 = (uint32_t)v25 | (uint32_t)v26;
    return __regs(/*rax*/ -(((v27 - 1) >> 31) & (~v27 >> 31)), /*xmm0*/ v26);
}
