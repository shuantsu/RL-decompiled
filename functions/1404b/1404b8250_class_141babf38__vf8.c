/* class_141babf38::vf8 @ 0x1404b8250
 * name: class_141babf38::vf8 (vtable); C name class_141babf38__vf8
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b8259 class_141bab1c8::vf8
 * tail calls:
 *   sub_1404bf940
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141babf38 (slot 8, overrides class_141bab1c8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141babf38 vtable_141babf38 [code]
 * interface:
 *   signature: i64@rax class_141babf38__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141babf38; /* likely: a class, its layout is in types.h */

// 0x1404b8250 class_141babf38__vf8 (27 bytes)
// likely: the result (heuristic)
uint64_t class_141babf38__vf8(struct class_141babf38 *this)
{
    class_141bab1c8__vf8((struct class_141bab1c8 *)this);
    return sub_1404bf940(this);
}
