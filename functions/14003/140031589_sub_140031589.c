/* sub_140031589 @ 0x140031589
 * 14 bytes, 1 blocks, 7 instructions; found by SharedTail (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140031589(i64 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rsi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140031589 sub_140031589 (14 bytes)
void sub_140031589(uint64_t a1)
{
    void *rsi; // = rsi at entry
    void *v1;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = (uint64_t)&local_8;
    v1 = (void *)((uint64_t)rsi + 0xffffffff854942d3);
    *(uint32_u *)v1 = *(uint32_u *)v1 | (uint32_t)(uint64_t)&local_10;
    __trap("bp");
}
