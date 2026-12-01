/* class_141c10478::vf8 @ 0x1405c1ef0
 * name: class_141c10478::vf8 (vtable); C name class_141c10478__vf8
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c1ef9 class_141bab1c8::vf8
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c10478 (slot 8, overrides class_141bab1c8::vf8; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c10478 vtable_141c10478 [code]
 *   slot 8 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 8 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: i64@rax class_141c10478__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c10478; /* likely: a class, its layout is in types.h */

// 0x1405c1ef0 class_141c10478__vf8 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141c10478__vf8(struct class_141c10478 *this)
{
    class_141bab1c8__vf8((struct class_141bab1c8 *)this);
    return this->vt->vf35(this) /* likely */;
}
