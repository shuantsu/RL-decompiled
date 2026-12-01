/* sub_1400513a0 @ 0x1400513a0
 * 403 bytes, 4 blocks, 82 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 13 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1400513a0(v128 a0@xmm0, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm0, xmm9, xmm10, xmm11}; writes {rax, xmm0}; preserves {rcx, rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400513a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400513a0_1) == 244, "");

// 0x1400513a0 sub_1400513a0 (403 bytes)
// likely: the result (heuristic)
uint128_t sub_1400513a0(uint128_t a1, struct s_1400513a0_1 *a2)
{
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint64_t v1, v6;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v4;
    bool v5;

    v1 = a2->f0xf0_32;
    v2 = ~xmm9;
    v3 = pshufb(u128(0x12771772f491f194, 0x86e383e660056500), v_lshr32x4(v2 & a1, 4)) ^ (pshufb(u128(0x154a411e114e451a, 0xf505b040b545f00), a1 & xmm9) ^ *(uint128_u *)a2);
    v4 = (void *)a2 + 16;
    v5 = 0;
    v6 = v1;
    v7 = u128(0x80b0a0904070605, 0x302010c0f0e0d);
    for (;;) {
        v8 = v_lshr32x4(v2 & v3, 4);
        v9 = v3 & xmm9;
        v10 = pshufb(xmm11, v9);
        v11 = v9 ^ v8;
        v12 = pshufb(xmm10, pshufb(xmm10, v8) ^ v10) ^ v11;
        v13 = *(uint128_u *)v4;
        v14 = pshufb(xmm10, pshufb(xmm10, v11) ^ v10) ^ v8;
        if (v5) break;
        v3 = pshufb(pshufb(pshufb(v13 ^ pshufb(u128(0xcad51f504f994cc9, 0x851c03539a86d600), v12) ^ pshufb(u128(0x725e2c9eb2fba565, 0xc03b1789ecd74900), v14), v7) ^ pshufb(u128(0xf56e9b13882a4439, 0x7d57ccdfe6b1a200), v12) ^ pshufb(u128(0x2931180d15deefd3, 0x3ce2faf724c6cb00), v14), v7) ^ pshufb(u128(0x602646f6b0f2d404, 0xd022649296b44200), v12) ^ pshufb(u128(0xf3ff0c3e3255aa6b, 0xc19498a6cd596700), v14), v7) ^ pshufb(u128(0x2242600464b4f6b0, 0x46f2929626d4d000), v12) ^ pshufb(u128(0x9467f36b98593e32, 0xc55a6cdffaac100), v14);
        v4 = v4 + 16;
        v5 = v6 == 1;
        v6 = v6 - 1;
        v7 = v_shuffle8x16(v7, v7, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
    }
    return pshufb(pshufb(u128(0xca4b8159d8c58e9c, 0x12d7560f93441d00), v14) ^ (pshufb(u128(0xc7aa6db9d4943e2d, 0x1387ea537ef94000), v12) ^ v13), *(uint128_u *)((((v1 << 4) ^ 0x30) & 0x30) + 0x140051ef0));
}
