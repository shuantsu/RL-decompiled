/* sub_14003157d @ 0x14003157d
 * 10 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * flags: unknown-flow overlaps-other
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14003157d(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an unresolved jump or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003157d sub_14003157d (10 bytes)
void sub_14003157d(uint64_t a1, void *a2)
{
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rax; // = rax at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = (uint32_t)rbp ^ *(uint32_u *)((uint64_t)a2 + 0xffffffffe4bd6d3d);
    local_8 = (uint64_t)ret_addr;
    local_10 = rax;
    __indirect_jump(0x140031587, /*rax*/ rax, /*rcx*/ a1, /*rdx*/ a2, /*rbp*/ v1, /*rsi*/ rsi + 4, /*rdi*/ rdi + 4, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
