/* class_141bc1df8::vf79 @ 0x1404cbd90
 * name: class_141bc1df8::vf79 (vtable); C name class_141bc1df8__vf79
 * 78 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404fb520
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141bb3e58 u"Missing function output '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141bc1df8 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc1df8 vtable_141bc1df8 [code]
 * interface:
 *   signature: i64@rax class_141bc1df8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1df8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xe8_64 */

// 0x1404cbd90 class_141bc1df8__vf79 (78 bytes)
// likely: the result (heuristic)
uint64_t class_141bc1df8__vf79(struct class_141bc1df8 *this, void *a2)
{
    if (this->f0xe8_64 != 0) {
        return sub_1404fb520((void *)this + 232, a2);
    }
    if (this->f0xc8_32 == 0) {
        return sub_1404fbb90(a2, u"Missing function output '%s'", &g_141a682c0, a2) /* likely */;
    }
    return sub_1404fbb90(a2, u"Missing function output '%s'", this->f0xc0_64, a2) /* likely */;
}
