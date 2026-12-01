/* sub_140077158 @ 0x140077158
 * 23 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14007715e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14007716c: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140077158(i32 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140077158 sub_140077158 (23 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140077158(uint32_t a1)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry

    *(uint32_u *)rdi = *(uint32_u *)rsi;
    ((fn_t)*(uint64_u *)(rbp + rbx + 45))(a1 << ((uint8_t)a1 & 0x1f)) /* likely */;
    return;
}
