/* sub_140a20cf0 @ 0x140a20cf0
 * 47 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140a20cf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a20cf0 sub_140a20cf0 (47 bytes)
// likely: the result (heuristic)
void *sub_140a20cf0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_u *)(a1 + 160);
    *(uint128_u *)a2 = *(uint128_u *)(a1 + 144);
    v2 = *(uint128_u *)(a1 + 176);
    *(uint128_u *)(a2 + 16) = v1;
    v3 = *(uint128_u *)(a1 + 192);
    *(uint128_u *)(a2 + 32) = v2;
    *(uint128_u *)(a2 + 48) = v3;
    return a2;
}
