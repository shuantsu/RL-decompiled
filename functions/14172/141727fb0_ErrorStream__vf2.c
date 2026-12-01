/* ErrorStream::vf2 @ 0x141727fb0
 * name: ErrorStream::vf2 (vtable); C name ErrorStream__vf2
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14141d0a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: ErrorStream (slot 2, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x14206e450 ErrorStream [msvc]
 * interface:
 *   signature: void ErrorStream__vf2(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141727fb0 ErrorStream__vf2 (8 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void ErrorStream__vf2(uint64_t a1, uint64_t a2)
{
    sub_14141d0a0(a2) /* likely */; return;
}
