/* sub_140019578 @ 0x140019578
 * 31 bytes, 2 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * calls:
 *   0x140019585 (indirect)
 * tail calls:
 *   0x140019589
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140019578
 *   warning[unlifted-instruction] at 0x14001957f
 *   warning[unproven-stack] at 0x140019596: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140019580: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140019578(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw, avx512}; writes {rax, rbx, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140019578_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[39];
    uint32_t f0x27_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140019578_32) == 43, "");

// 0x140019578 sub_140019578 (31 bytes)
// likely: that there is no result (heuristic)
void sub_140019578(void *a1)
{
    uint128_t fpr0; // = fpr0 at entry
    uint128_t fpr1; // = fpr1 at entry
    uint128_t fpr2; // = fpr2 at entry
    uint128_t fpr3; // = fpr3 at entry
    uint128_t fpr4; // = fpr4 at entry
    uint128_t fpr5; // = fpr5 at entry
    uint128_t fpr6; // = fpr6 at entry
    uint128_t fpr7; // = fpr7 at entry
    uint16_t fpcw; // = fpcw at entry
    uint16_t fpsw; // = fpsw at entry
    uint16_t fptw; // = fptw at entry
    uint64_t rdi; // = rdi at entry
    bool cf; // = cf at entry
    struct s_140019578_32 *rsi; // = rsi at entry
    uint64_t v1, v5;
    bool v2;
    void *v3, *v4;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted fld", /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    v1 = (uint32_t)rdi - *(uint32_u *)a1 - cf;
    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr, /*out zf*/ &v2);
    v3 = a1 - 1;
    if (((uint64_t)a1 != 1) & v2) {
        sub_140019589(v3) /* likely */; return;
    }
    sub_10cc92538(v3) /* likely */;
    v4 = (void *)rsi + 39;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 0x84a38653;
    v5 = v1 - 14;
    *(uint32_u *)v5 = *(uint32_u *)v5 - 15;
    return;
}
