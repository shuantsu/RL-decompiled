/* class_1420922e0::vf3 @ 0x141866ef0
 * name: class_1420922e0::vf3 (vtable); C name class_1420922e0__vf3
 * 62 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866f03 sub_141753c30
 *   0x141866f11 sub_141753c30
 * tail calls:
 *   sub_141753c30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420922e0 (slot 3, overrides class_142091e00::vf3; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x1420922e0 vtable_1420922e0 [code]
 *   slot 3 of 0x142099990 vtable_142099990 [code]
 * interface:
 *   signature: void class_1420922e0__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420922e0; /* likely: a class, its layout is in types.h */

// 0x141866ef0 class_1420922e0__vf3 (62 bytes)
// likely: that there is no result (heuristic)
void class_1420922e0__vf3(struct class_1420922e0 *this, uint32_t a2)
{
    sub_141753c30((void *)this + 88, a2);
    sub_141753c30((void *)this + 192, a2);
    sub_141753c30((void *)this + 216, a2); return;
}
