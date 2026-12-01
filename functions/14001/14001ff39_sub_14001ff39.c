/* sub_14001ff39 @ 0x14001ff39
 * 8 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001ff39(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001ff39 sub_14001ff39 (8 bytes)
void sub_14001ff39(uint8_t a1, void *a2)
{
    void *v1;

    v1 = (void *)((uint64_t)a2 + 0xffffffffc971f47a);
    *(uint32_u *)v1 = *(uint32_u *)v1 << (a1 & 0x1f);
    __trap("bp");
}
