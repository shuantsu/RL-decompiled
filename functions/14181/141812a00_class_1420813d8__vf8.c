/* class_1420813d8::vf8 @ 0x141812a00
 * name: class_1420813d8::vf8 (vtable); C name class_1420813d8__vf8
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417c0080
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420813d8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i8@rax class_1420813d8__vf8(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x141812a00 class_1420813d8__vf8 (17 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t class_1420813d8__vf8(struct class_1420813d8 *this, uint8_t a2)
{
    return sub_1417c0080(this->f0x38_64 + 88, (uint32_t)-(int32_t)(a2 != 0)) /* likely */;
}
