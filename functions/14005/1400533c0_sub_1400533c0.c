/* sub_1400533c0 @ 0x1400533c0
 * 329 bytes, 3 blocks, 66 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1400533c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, r10, xmm5}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400533c0 sub_1400533c0 (329 bytes)
// likely: the result (heuristic)
void *sub_1400533c0(void *a1)
{
    uint128_t xmm5; // = xmm5 at entry
    void *rax; // = rax at entry
    uint64_t r10; // = r10 at entry
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    uint32_t v9;

    v1 = a1 + 16;
    v2 = v_eq32x4(xmm5, xmm5);
    v3 = *(uint128_u *)v1;
    *(uint128_u *)rax = *(uint128_u *)a1;
    v4 = u128(0x101010101010101, 0x101010101010101);
    v5 = u128(0x202020202020202, 0x202020202020202);
    v6 = u128(0x404040404040404, 0x404040404040404);
    v7 = u128(0x808080808080808, 0x808080808080808);
    v8 = rax + 16;
    v9 = (uint32_t)r10 - 1;
    do {
        v10 = pshufb(v3, u128(0x4080c0105090d, 0x2060a0e03070b0f));
        v11 = v_shl64x2(v4, 4);
        v12 = v_shl64x2(v5, 4);
        v13 = v_shl64x2(v6, 4);
        v14 = v_shl64x2(v7, 4);
        *(uint128_u *)v8 = v_eq8x16(v4 & v10, v4) ^ v2;
        *(uint128_u *)(v8 + 16) = v_eq8x16(v5 & v10, v5) ^ v2;
        v1 = v1 + 16;
        *(uint128_u *)(v8 + 32) = v_eq8x16(v6 & v10, v6);
        *(uint128_u *)(v8 + 48) = v_eq8x16(v7 & v10, v7);
        v3 = *(uint128_u *)v1;
        *(uint128_u *)(v8 + 64) = v_eq8x16(v11 & v10, v11);
        *(uint128_u *)(v8 + 80) = v_eq8x16(v12 & v10, v12) ^ v2;
        *(uint128_u *)(v8 + 96) = v_eq8x16(v13 & v10, v13) ^ v2;
        *(uint128_u *)(v8 + 112) = v_eq8x16(v14 & v10, v14);
        v8 = v8 + 128;
        v4 = v_lshr64x2(v11, 4);
        v5 = v_lshr64x2(v12, 4);
        v6 = v_lshr64x2(v13, 4);
        v7 = v_lshr64x2(v14, 4);
        v9 = v9 - 1;
    } while (v9 != 0);
    return v8;
}
