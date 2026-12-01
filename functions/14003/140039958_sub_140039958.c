/* sub_140039958 @ 0x140039958
 * 16 bytes, 1 blocks, 10 instructions; found by GapScan (Low confidence); state ok
 * flags: noreturn
 * structure: 0 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003995a
 *   warning[unlifted-instruction] at 0x140039963
 * interface:
 *   signature: ? sub_140039958(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rdx, rbx, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140039958 sub_140039958 (16 bytes)
void sub_140039958(uint64_t a1, void *a2)
{
    uint64_t rbx; // = rbx at entry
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
    uint64_t v1;
    uint16_t v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint64_t)ret_addr;
    for (;;) {
        __unknown("unlifted fcomi", /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw, /*out fptw*/ &v2, /*out fpsw*/ &v3, /*out fpcw*/ &v4, /*out fpr7*/ &v5, /*out fpr6*/ &v6, /*out fpr5*/ &v7, /*out fpr4*/ &v8, /*out fpr3*/ &v9, /*out fpr2*/ &v10, /*out fpr1*/ &v11, /*out fpr0*/ &v12);
        rdi = rdi + 4;
        *(uint64_u *)(v1 - 8) = rdi;
        __unknown("unlifted fsubr mem=read", /*rdi*/ rdi, /*fpr0*/ v12, /*fpr1*/ v11, /*fpr2*/ v10, /*fpr3*/ v9, /*fpr4*/ v8, /*fpr5*/ v7, /*fpr6*/ v6, /*fpr7*/ v5, /*fpcw*/ v4, /*fpsw*/ v3, /*fptw*/ v2, /*out fptw*/ &fptw, /*out fpsw*/ &fpsw, /*out fpcw*/ &fpcw, /*out fpr7*/ &fpr7, /*out fpr6*/ &fpr6, /*out fpr5*/ &fpr5, /*out fpr4*/ &fpr4, /*out fpr3*/ &fpr3, /*out fpr2*/ &fpr2, /*out fpr1*/ &fpr1, /*out fpr0*/ &fpr0);
        v1 = v1 - 16;
        *(uint64_u *)v1 = rbx;
    }
}
