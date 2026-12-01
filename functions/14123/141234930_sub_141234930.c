/* sub_141234930 @ 0x141234930
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234935 __chkstk
 * tail calls:
 *   sub_1411ed1c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141234930(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141234930 sub_141234930 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_141234930(void *a1, int32_t a2)
{
    __chkstk();
    return sub_1411ed1c0(a1 + 168, (uint32_t)a2);
}
