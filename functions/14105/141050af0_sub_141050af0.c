/* sub_141050af0 @ 0x141050af0
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050b16 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1dcf8 (slot 2, introduced)
 * class: class_141f1dcf8 (slot 3, introduced)
 * vtable slots:
 *   slot 2 of 0x141f1dcf8 vtable_141f1dcf8 [code]
 *   slot 3 of 0x141f1dcf8 vtable_141f1dcf8 [code]
 * interface:
 *   signature: void sub_141050af0(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dcf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141050af0 sub_141050af0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_141050af0(struct class_141f1dcf8 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    void *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x8_64;
    VCALL(v1, 7)(v1, rdx, r8, 1, 100, 0, shadow_0) /* likely */;
    return;
}
