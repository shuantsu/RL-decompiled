/* class_141bbebe0::vf79 @ 0x1404cb180
 * name: class_141bbebe0::vf79 (vtable); C name class_141bbebe0__vf79
 * 140 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cb1de sub_1404fb520
 *   0x1404cb1eb sub_1404fb520
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404d0c00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb4548 u"Missing input A"
 *   0x141bb4568 u"Missing input B"
 * class: class_141bbebe0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbebe0 vtable_141bbebe0 [code]
 * interface:
 *   signature: i64@rax class_141bbebe0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbebe0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64 */

// 0x1404cb180 class_141bbebe0__vf79 (140 bytes)
// likely: the result (heuristic)
uint64_t class_141bbebe0__vf79(struct class_141bbebe0 *this, void *a2)
{
    uint64_t v1;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"Missing input A") /* likely */;
    }
    if (this->f0xf8_64 != 0) {
        v1 = sub_1404fb520((void *)this + 192, a2);
        return sub_1404d0c00(a2, (uint32_t)v1, (uint32_t)sub_1404fb520((void *)this + 248, a2)) /* likely */;
    }
    return sub_1404fbb90(a2, u"Missing input B") /* likely */;
}
