/* sub_14001fb02 @ 0x14001fb02
 * 8 bytes, 2 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * flags: noreturn
 * structure: 0 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001fb02()  [parameters proven; result undecided]
 *   summary: reads {rsi, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001fb02 sub_14001fb02 (8 bytes)
void sub_14001fb02(void)
{
    void *rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    bool cf; // = cf at entry
    void *v1;

    v1 = rsi + (rdi << 3);
    *(uint32_u *)v1 = ror_w(((uint64_t)cf << 32) | *(uint32_u *)v1, 1, 33);
    for (;;) {
    }
}
