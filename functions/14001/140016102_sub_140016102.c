/* sub_140016102 @ 0x140016102
 * 23 bytes, 1 blocks, 8 instructions; found by SharedTail (Low confidence); state ok
 * flags: invalid-code
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140016102
 *   warning[unlifted-instruction] at 0x140016105
 *   warning[unlifted-instruction] at 0x14001610c
 *   warning[invalid-instruction] at 0x140016119
 * interface:
 *   signature: ? sub_140016102(i64 a0@rcx)  [parameters at least these (an unresolved jump or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140016102 sub_140016102 (23 bytes)
void sub_140016102(void *a1)
{
    bool cf; // = cf at entry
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
    void *rax; // = rax at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint16_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    void *v13, *v14;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    __unknown("unlifted fcmovb", /*cf*/ cf, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw, /*out fptw*/ &v1, /*out fpsw*/ &v2, /*out fpcw*/ &v3, /*out fpr7*/ &v4, /*out fpr6*/ &v5, /*out fpr5*/ &v6, /*out fpr4*/ &v7, /*out fpr3*/ &v8, /*out fpr2*/ &v9, /*out fpr1*/ &v10, /*out fpr0*/ &v11);
    v12 = ret_addr;
    __unknown("privileged sti");
    v13 = (void *)((uint64_t)rax + 0xff8d3be);
    *(uint8_t *)v13 = *(uint8_t *)v13 ^ (uint8_t)(v12 >> 8);
    __unknown("unlifted fild mem=read", /*rbx*/ v12, /*fpr0*/ v11, /*fpr1*/ v10, /*fpr2*/ v9, /*fpr3*/ v8, /*fpr4*/ v7, /*fpr5*/ v6, /*fpr6*/ v5, /*fpr7*/ v4, /*fpcw*/ v3, /*fpsw*/ v2, /*fptw*/ v1);
    v14 = a1 - 106;
    *(uint8_t *)v14 = rol8(*(uint8_t *)v14, 1);
    __indirect_jump(0x140016119, /*rax*/ rax, /*rcx*/ a1, /*rdx*/ 0x231ee77, /*rbx*/ (v12 & 0xffffffffffffff00) | *(uint8_t *)rax, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
