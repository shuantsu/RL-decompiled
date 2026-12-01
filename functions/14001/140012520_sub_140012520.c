/* sub_140012520 @ 0x140012520
 * 27 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140012520(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140012520 sub_140012520 (27 bytes)
// likely: the result (heuristic)
int32_t sub_140012520(void *a1, void *a2, uint8_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    if ((a6 & 7) == 0) {
        return sub_14001254d(a1, a2, a3, a4, a5, a6);
    }
    return 0;
}
