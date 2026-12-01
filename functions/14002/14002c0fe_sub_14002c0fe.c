/* sub_14002c0fe @ 0x14002c0fe
 * 25 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14002c0fe(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result undecided]
 *   summary: reads {rbx, rdi, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002c0fe sub_14002c0fe (25 bytes)
void sub_14002c0fe(uint64_t a1, uint64_t a2, void *a3)
{
    void *rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
    bool cf; // = cf at entry
    void *v1, *v2;

    v1 = (void *)((uint64_t)rdi + 0xffffffff8ead09f7);
    *(uint8_t *)v1 = *(uint8_t *)v1 - (uint8_t)(rbx >> 8) - cf;
    v2 = (void *)((uint64_t)a3 + 0x35e1d597);
    *(uint64_u *)v2 = rol64(*(uint64_u *)v2, 1);
    __trap("bp");
}
