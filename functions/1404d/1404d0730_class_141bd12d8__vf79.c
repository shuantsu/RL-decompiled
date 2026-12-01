/* class_141bd12d8::vf79 @ 0x1404d0730
 * name: class_141bd12d8::vf79 (vtable); C name class_141bd12d8__vf79
 * 103 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0766 sub_1404fb520
 * tail calls:
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2f50 u"Missing Transform Position input vector"
 * class: class_141bd12d8 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bd12d8 vtable_141bd12d8 [code]
 * interface:
 *   signature: i64@rax class_141bd12d8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd12d8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_8, f0xf9_8 */

// 0x1404d0730 class_141bd12d8__vf79 (103 bytes)
// likely: the result (heuristic)
uint64_t class_141bd12d8__vf79(struct class_141bd12d8 *this, void *a2)
{
    uint64_t v1;

    if (this->f0xc0_64 != 0) {
        v1 = sub_1404fb520((void *)this + 192, a2);
        return VCALL(a2, 70)(a2, this->f0xf8_8, this->f0xf9_8, (uint32_t)v1) /* likely */;
    }
    return sub_1404fbb90(a2, u"Missing Transform Position input vector") /* likely */;
}
