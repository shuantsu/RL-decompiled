/* class_141cb4780::vf8 @ 0x14088e690
 * name: class_141cb4780::vf8 (vtable); C name class_141cb4780__vf8
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e699 sub_1405c1700
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb4780 (slot 8, overrides sub_1405c1700; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141cb4780 vtable_141cb4780 [code]
 *   slot 8 of 0x141cb4e20 vtable_141cb4e20 [code]
 * interface:
 *   signature: i64@rax class_141cb4780__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb4780; /* likely: a class, its layout is in types.h */

// 0x14088e690 class_141cb4780__vf8 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141cb4780__vf8(struct class_141cb4780 *this)
{
    sub_1405c1700((struct class_141b7eaa0 *)this);
    return this->vt->vf211_DumpTempAllocsToFile(this) /* likely */;
}
