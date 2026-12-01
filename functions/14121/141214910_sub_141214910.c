/* sub_141214910 @ 0x141214910
 * 214 bytes, 1 blocks, 70 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141214910(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141214910 sub_141214910 (214 bytes)
// likely: the result (heuristic)
int32_t sub_141214910(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1 >> 32;
    v2 = -(-v1 >> 63);
    v3 = a1 ^ ((v1 ^ a1) & v2);
    v4 = v3 >> 16;
    v5 = -(-v4 >> 63);
    v6 = v3 ^ ((v4 ^ v3) & v5);
    v7 = v6 >> 8;
    v8 = -(-v7 >> 63);
    v9 = v6 ^ ((v7 ^ v6) & v8);
    v10 = v9 >> 4;
    v11 = -(-v10 >> 63);
    v12 = v9 ^ ((v10 ^ v9) & v11);
    v13 = v12 >> 2;
    v14 = -(-v13 >> 63);
    return ((uint32_t)v14 & 2) + ((-(uint32_t)(-((((v13 ^ v12) & v14) ^ v12) >> 1) >> 63) & 1) + ((a1 != 0) + ((uint32_t)v2 & 0x20) + ((uint32_t)v5 & 0x10) + ((uint32_t)v8 & 8) + ((uint32_t)v11 & 4)));
}
