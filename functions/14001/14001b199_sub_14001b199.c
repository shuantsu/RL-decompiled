/* sub_14001b199 @ 0x14001b199
 * 26 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001b1a3
 * interface:
 *   signature: void sub_14001b199(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001b199 sub_14001b199 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14001b199(uint64_t a1, uint64_t a2)
{
    void *rbx; // = rbx at entry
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
    void *v1;

    v1 = rbx - 63;
    *(uint8_t *)v1 = *(uint8_t *)v1 - (uint8_t)(a2 >> 8);
    __unknown("unlifted fistp mem=rw", /*rdx*/ a2, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    *(uint8_t *)0x8965bfa9515621 = (uint8_t)(uint64_t)rax;
    ((fn_t)*(uint64_u *)rax)(a1, (a2 & 0xffffffffffff00ff) | ((uint64_t)177 << 8)) /* likely */; return;
}
