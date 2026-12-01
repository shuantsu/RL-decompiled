/* sub_14002256c @ 0x14002256c
 * 21 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x140022575
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140022572
 *   warning[unlifted-instruction] at 0x140022578
 *   warning[unproven-stack] at 0x14002257f: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14002256c(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw, avx512}; writes {rax, rbx, rbp, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002256c sub_14002256c (21 bytes)
// likely: that there is no result (heuristic)
void sub_14002256c(uint64_t a1, uint64_t a2)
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
    void *rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint16_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    __unknown("unlifted fstpnce", /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw, /*out fptw*/ &v1, /*out fpsw*/ &v2, /*out fpcw*/ &v3, /*out fpr7*/ &v4, /*out fpr6*/ &v5, /*out fpr5*/ &v6, /*out fpr4*/ &v7, /*out fpr3*/ &v8, /*out fpr2*/ &v9, /*out fpr1*/ &v10, /*out fpr0*/ &v11);
    local_8 = (uint64_t)rbp;
    local_10 = *(uint64_u *)(rbp - 8);
    local_18 = *(uint64_u *)(rbp - 16);
    local_20 = *(uint64_u *)(rbp - 24);
    local_28 = *(uint64_u *)(rbp - 32);
    local_30 = *(uint64_u *)(rbp - 40);
    local_38 = *(uint64_u *)(rbp - 48);
    local_40 = *(uint64_u *)(rbp - 56);
    local_48 = *(uint64_u *)(rbp - 64);
    local_50 = *(uint64_u *)(rbp - 72);
    local_58 = *(uint64_u *)(rbp - 80);
    local_60 = *(uint64_u *)(rbp - 88);
    local_68 = *(uint64_u *)(rbp - 96);
    local_70 = *(uint64_u *)(rbp - 104);
    local_78 = *(uint64_u *)(rbp - 112);
    local_80 = (uint64_t)&local_8;
    __unknown("unlifted fist mem=rw", /*rdx*/ a2, /*rdi*/ rdi, /*fpr0*/ v11, /*fpr1*/ v10, /*fpr2*/ v9, /*fpr3*/ v8, /*fpr4*/ v7, /*fpr5*/ v6, /*fpr6*/ v5, /*fpr7*/ v4, /*fpcw*/ v3, /*fpsw*/ v2, /*fptw*/ v1);
    sub_140022575(a1, a2) /* likely */; return;
}
