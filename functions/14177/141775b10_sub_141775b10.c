/* sub_141775b10 @ 0x141775b10
 * 268 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_141775b10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141775b10 sub_141775b10 (268 bytes)
// likely: the result (heuristic)
__regs_t sub_141775b10(void *a1)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v2, v4, v5, v11;
    uint32_t v3, v8, v12;
    uint128_t v6, v7, v9, v10;

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a1 + v1) != 0);
    if (v1 < 8 || *(int32_u *)&g_1423a8898 < 2) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v5 + 4;
            v2 = (uint32_t)v5 + 8;
            v6 = v_add32x4(v_mul32x4(v_sext8to32x4(*(uint32_u *)(a1 + v4)), v_add32x4(v_add32x4(((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)), u128(0x300000002, 0x100000000)), u128(0x100000001, 0x100000001))), v6);
            v7 = v_add32x4(v_mul32x4(v_sext8to32x4(*(uint32_u *)(a1 + v8)), v_add32x4(v_add32x4(((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8)), u128(0x300000002, 0x100000000)), u128(0x100000001, 0x100000001))), v7);
            v4 = v2;
            v5 = v2;
        } while (v4 < v1 - ((uint32_t)v1 & 7));
        v9 = v_add32x4(v7, v6);
        v10 = v_add32x4(v9, v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        xmm0 = v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        v3 = v_add32x4(v10, xmm0);
    }
    v11 = (uint32_t)v2;
    if (v11 < v1) {
        do {
            v12 = (uint32_t)v2 + 1;
            v3 = v3 + *(int8_t *)(a1 + v11) * v12;
            v11 = v12;
            v2 = v12;
        } while (v12 < v1);
    }
    return __regs(/*rax*/ v3, /*xmm0*/ xmm0);
}
