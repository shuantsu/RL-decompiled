/* sub_14001c004 @ 0x14001c004
 * 26 bytes, 1 blocks, 10 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14001c010
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001c01c: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001c004(i32 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14001c004_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001c004_32) == 29, "");

// 0x14001c004 sub_14001c004 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14001c004(uint32_t a1)
{
    uint64_t rsi; // = rsi at entry
    void *v1, *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)shadow_0;
    v2 = v1 - 95;
    *(uint32_u *)v2 = *(uint32_u *)v2 + (uint32_t)rsi + ((a1 >> 31) & 1);
    sub_14001c010(a1 << 1, v1) /* likely */; return;
}
