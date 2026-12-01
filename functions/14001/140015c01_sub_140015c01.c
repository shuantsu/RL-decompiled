/* sub_140015c01 @ 0x140015c01
 * 16 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * flags: unresolved-jump
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x140015c0f
 * interface:
 *   signature: ? sub_140015c01()  [parameters at least these (an unresolved jump or code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140015c01 sub_140015c01 (16 bytes)
void sub_140015c01(void)
{
    void *rsi; // = rsi at entry
    uint64_t rax; // = rax at entry
    void *rdi; // = rdi at entry
    uint64_t rdx; // = rdx at entry
    void *rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rcx; // = rcx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1, v2;
    uint64_t local_8;

    v1 = (rax & 0xffffffffffffff00) | *(uint8_t *)rsi;
    *(uint8_t *)rdi = -*(uint8_t *)rdi;
    v2 = (uint32_t)rdx | *(uint32_u *)((uint64_t)rbp + 0xffffffffdc690921);
    local_8 = rbx;
    __indirect_jump(*(uint64_u *)rdi, /*rax*/ v1, /*rcx*/ rcx, /*rdx*/ v2, /*rsi*/ rsi + 1, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
