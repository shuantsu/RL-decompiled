/* sub_1412ddec0 @ 0x1412ddec0
 * 422 bytes, 1 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412ddec0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ddec0 sub_1412ddec0 (422 bytes)
// likely: that there is no result (heuristic)
void sub_1412ddec0(void *a1, uint8_t a2, void *a3)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = *(uint8_t *)(a1 + 15);
    v2 = a2 & 0x1f;
    *(uint8_t *)(a3 + 15) = shl8(v1, v2);
    v3 = *(uint8_t *)(a1 + 14);
    v4 = (8 - a2) & 0x1f;
    *(uint8_t *)(a3 + 14) = shl8(v3, v2) | lshr8(v1, v4);
    v5 = *(uint8_t *)(a1 + 13);
    *(uint8_t *)(a3 + 13) = shl8(v5, v2) | lshr8(v3, v4);
    v6 = *(uint8_t *)(a1 + 12);
    *(uint8_t *)(a3 + 12) = shl8(v6, v2) | lshr8(v5, v4);
    v7 = *(uint8_t *)(a1 + 11);
    *(uint8_t *)(a3 + 11) = shl8(v7, v2) | lshr8(v6, v4);
    v8 = *(uint8_t *)(a1 + 10);
    *(uint8_t *)(a3 + 10) = shl8(v8, v2) | lshr8(v7, v4);
    v9 = *(uint8_t *)(a1 + 9);
    *(uint8_t *)(a3 + 9) = shl8(v9, v2) | lshr8(v8, v4);
    v10 = *(uint8_t *)(a1 + 8);
    *(uint8_t *)(a3 + 8) = shl8(v10, v2) | lshr8(v9, v4);
    v11 = *(uint8_t *)(a1 + 7);
    *(uint8_t *)(a3 + 7) = shl8(v11, v2) | lshr8(v10, v4);
    v12 = *(uint8_t *)(a1 + 6);
    *(uint8_t *)(a3 + 6) = shl8(v12, v2) | lshr8(v11, v4);
    v13 = *(uint8_t *)(a1 + 5);
    *(uint8_t *)(a3 + 5) = shl8(v13, v2) | lshr8(v12, v4);
    v14 = *(uint8_t *)(a1 + 4);
    *(uint8_t *)(a3 + 4) = shl8(v14, v2) | lshr8(v13, v4);
    v15 = *(uint8_t *)(a1 + 3);
    *(uint8_t *)(a3 + 3) = shl8(v15, v2) | lshr8(v14, v4);
    v16 = *(uint8_t *)(a1 + 2);
    *(uint8_t *)(a3 + 2) = shl8(v16, v2) | lshr8(v15, v4);
    v17 = *(uint8_t *)(a1 + 1);
    *(uint8_t *)(a3 + 1) = lshr8(v16, v4) | shl8(v17, v2);
    *(uint8_t *)a3 = shl8(*(uint8_t *)a1, v2) | lshr8(v17, v4);
    return;
}
