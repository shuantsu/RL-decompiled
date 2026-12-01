/* class_141e78130::vf8 @ 0x140e4c4d0
 * name: class_141e78130::vf8 (vtable); C name class_141e78130__vf8
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c4d9 sub_1403b2430
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e78130 (slot 8, overrides sub_1403b2430; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141e78130 vtable_141e78130 [code]
 *   slot 8 of 0x141e78538 vtable_141e78538 [code]
 *   slot 8 of 0x141e78940 vtable_141e78940 [code]
 *   slot 8 of 0x141e78d48 vtable_141e78d48 [code]
 * interface:
 *   signature: i64@rax class_141e78130__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e78130; /* likely: a class, its layout is in types.h */

// 0x140e4c4d0 class_141e78130__vf8 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141e78130__vf8(struct class_141e78130 *this)
{
    sub_1403b2430(this);
    return this->vt->vf128(this) /* likely */;
}
