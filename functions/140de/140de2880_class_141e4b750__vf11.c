/* class_141e4b750::vf11 @ 0x140de2880
 * name: class_141e4b750::vf11 (vtable); C name class_141e4b750__vf11
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de28a0 sub_140de14f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e4b750 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e4b750 vtable_141e4b750 [code]
 * interface:
 *   signature: void class_141e4b750__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b750; /* likely: a class, its layout is in types.h */

// 0x140de2880 class_141e4b750__vf11 (42 bytes)
// likely: that there is no result (heuristic)
void class_141e4b750__vf11(struct class_141e4b750 *this, int32_t a2, uint64_t a3)
{
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    sub_140de14f0((void *)this + 8 + (int64_t)a2 * 96, &shadow_2);
    return;
}
