/* sub_1413c6f30 @ 0x1413c6f30
 * 70 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413c5b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413c6f30(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c6f30 sub_1413c6f30 (70 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c6f30(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffff000;
    return sub_1413c5b40(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)(a1 - v1 - 56) / 56) << 3) + 40) + 64, a2);
}
