/* sub_140a256d0 @ 0x140a256d0
 * 50 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a256df sub_140a32150
 *   0x140a256e9 sub_1404b71b0
 * tail calls:
 *   sub_140a31aa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a256d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a256d0 sub_140a256d0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_140a256d0(uint64_t a1, void *a2)
{
    sub_140a32150(__noarg, a2);
    sub_1404b71b0((uint8_t)a1, a2);
    sub_140a31aa0(__noarg, a2); return;
}
