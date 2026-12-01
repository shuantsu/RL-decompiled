/* sub_1416ec290 @ 0x1416ec290
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_1416ec160
 * tail calls:
 *   sub_1416ec160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416ec290(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ec290 sub_1416ec290 (5 bytes)
// likely: the result (heuristic)
int8_t sub_1416ec290(void *a1, void *a2)
{
    return sub_1416ec160(a1, a2);
}
