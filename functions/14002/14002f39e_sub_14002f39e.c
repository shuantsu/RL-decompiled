/* sub_14002f39e @ 0x14002f39e
 * 10 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14002f39e(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rax, rdx, rbx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002f39e sub_14002f39e (10 bytes)
void sub_14002f39e(uint64_t a1, uint32_t a2)
{
    void *rbx; // = rbx at entry
    uint64_t rax; // = rax at entry
    int64_t v1;

    v1 = (int64_t)(((uint64_t)a2 << 32) | (uint32_t)rax) / *(int32_u *)(rbx - 87);
    if ((int32_t)v1 != v1) __trap("de");
    __trap("bp");
}
