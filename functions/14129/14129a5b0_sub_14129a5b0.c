/* sub_14129a5b0 @ 0x14129a5b0
 * 43 bytes, 1 blocks, 14 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14129a5b0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129a5b0 sub_14129a5b0 (43 bytes)
// likely: the result (heuristic)
int32_t sub_14129a5b0(uint32_t a1, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    *(uint8_t *)v1 = (uint8_t)(a1 >> 24);
    *(uint8_t *)(v1 + 1) = (uint8_t)(a1 >> 16);
    *(uint8_t *)(v1 + 2) = (uint8_t)(a1 >> 8);
    *(uint8_t *)(v1 + 3) = a1;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 4;
    return 1;
}
