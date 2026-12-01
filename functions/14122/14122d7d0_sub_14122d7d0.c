/* sub_14122d7d0 @ 0x14122d7d0
 * 139 bytes, 1 blocks, 41 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14122d7d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122d7d0 sub_14122d7d0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14122d7d0(void *a1, void *a2)
{
    *(uint8_t *)a2 = *(uint8_t *)(a1 + 3);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)(a1 + 2);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)(a1 + 1);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)a1;
    *(uint8_t *)(a2 + 4) = *(uint8_t *)(a1 + 7);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)(a1 + 6);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)(a1 + 5);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)(a1 + 4);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)(a1 + 11);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)(a1 + 10);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)(a1 + 9);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)(a1 + 8);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)(a1 + 15);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)(a1 + 14);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)(a1 + 13);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)(a1 + 12);
    *(uint8_t *)(a2 + 16) = *(uint8_t *)(a1 + 19);
    *(uint8_t *)(a2 + 17) = *(uint8_t *)(a1 + 18);
    *(uint8_t *)(a2 + 18) = *(uint8_t *)(a1 + 17);
    *(uint8_t *)(a2 + 19) = *(uint8_t *)(a1 + 16);
    return;
}
