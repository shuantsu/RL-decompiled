/* sub_14007dfa0 @ 0x14007dfa0
 * 190 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14007dfe7 sub_14007cec0
 *   0x14007e059 sub_14007cf40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14007e05d: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007dfa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007dfa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007dfa0_32) == 40, "");

// 0x14007dfa0 sub_14007dfa0 (190 bytes)
// likely: that there is no result (heuristic)
void sub_14007dfa0(uint64_t a1, uint64_t a2)
{
    struct s_14007dfa0_32 *rdi; // = rdi at entry
    uint64_t v1, v2;

    if ((a2 & 0x3f) == 0) {
        v1 = rdi->f0x0_64;
        v2 = rdi->f0x8_64;
    } else {
        do {
            a2 = a2 - 16;
            sub_14007cec0(/*out rbx*/ &v2, /*out r14*/ &v1);
        } while ((a2 & 0x3f) != 0);
    }
    rdi->f0x14_32 = 1;
    sub_14007cf40();
    sub_14007e05e((uint32_t)(v1 & 0x3ffffff), __noarg, (uint32_t)(((v1 >> 52) | (v2 << 12)) & 0x3ffffff), (uint32_t)((v2 >> 14) & 0x3ffffff), __unset(stack_28)); return;
}
