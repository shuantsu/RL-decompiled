/* sub_14005bbe4 @ 0x14005bbe4
 * 186 bytes, 1 blocks, 41 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14005bbe4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14005bbe4 sub_14005bbe4 (186 bytes)
// likely: the result (heuristic)
uint128_t sub_14005bbe4(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_u *)a2;
    v2 = pshufb(*(uint128_u *)a1, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v3 = pclmulqdq(v2, v1, 0);
    v4 = pclmulqdq(v2, v1, 17);
    v5 = pclmulqdq(v_shuffle32x4(v2, v2, 2, 3, 0, 1) ^ v2, *(uint128_u *)(a2 + 32), 0) ^ v3 ^ v4;
    v6 = v3 ^ v_shuffle8x16(v5, v5, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v7 = v_shl64x2(v6, 5);
    v8 = v_shl64x2(v_shl64x2(v7, 1) ^ (v6 ^ v7), 57);
    v9 = v_shuffle8x16(v8, v8, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v6;
    v10 = v_lshr64x2(v9, 1);
    v11 = pshufb(v_lshr64x2(v_lshr64x2(v10, 5) ^ (v9 ^ v10), 1) ^ (v4 ^ v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v9), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)a1 = v11;
    return v11;
}
