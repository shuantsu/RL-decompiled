/* sub_14001f231 @ 0x14001f231
 * 9 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001f231(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001f231 sub_14001f231 (9 bytes)
void sub_14001f231(uint64_t a1, uint64_t a2)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
    uint64_t v1;

    v1 = rax + a2 + 0xffffffff9ea640ec;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 49 + cf;
    __trap("bp");
}
