/* class_141bc2758::vf79 @ 0x1404cc660
 * name: class_141bc2758::vf79 (vtable); C name class_141bc2758__vf79
 * 421 bytes, 18 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cc6ff sub_1404fbb90
 *   0x1404cc725 sub_1404fbb90
 *   0x1404cc740 sub_1404fb520
 *   0x1404cc74e sub_1404fb520
 *   0x1404cc763 (indirect)
 *   0x1404cc775 sub_1404fbb90
 *   0x1404cc782 (indirect)
 *   0x1404cc794 sub_1404fbb90
 *   0x1404cc7a1 sub_1404fb520
 *   0x1404cc7ae sub_1404fb520
 *   0x1404cc7bb sub_1404fb520
 *   0x1404cc7de (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2c38 u"Missing If A input"
 *   0x141bb2c60 u"Missing If B input"
 *   0x141bb2c88 u"Missing If AGreaterThanB input"
 *   0x141bb2cc8 u"Missing If AEqualsB input"
 *   0x141bb2d00 u"Missing If ALessThanB input"
 *   0x141bb2d40 u"If input A must be of type float."
 *   0x141bb2d90 u"If input B must be of type float."
 * class: class_141bc2758 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc2758 vtable_141bc2758 [code]
 * interface:
 *   signature: i64@rax class_141bc2758__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc2758; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_64, f0x168_64, f0x1a0_64 */

// 0x1404cc660 class_141bc2758__vf79 (421 bytes)
// likely: the result (heuristic)
uint64_t class_141bc2758__vf79(struct class_141bc2758 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8;
    uint32_t v7;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"Missing If A input") /* likely */;
    }
    if (this->f0xf8_64 == 0) {
        return sub_1404fbb90(a2, u"Missing If B input") /* likely */;
    }
    if (this->f0x130_64 == 0) {
        return sub_1404fbb90(a2, u"Missing If AGreaterThanB input") /* likely */;
    }
    if (this->f0x168_64 != 0) {
        if (this->f0x1a0_64 != 0) {
            v1 = sub_1404fb520((void *)this + 192, a2);
            v2 = sub_1404fb520((void *)this + 248, a2);
            v3 = (uint32_t)v1;
            if ((uint32_t)VCALL(a2, 4)(a2, v3) /* likely */ == 15) {
                v4 = (uint32_t)v2;
                if ((uint32_t)VCALL(a2, 4)(a2, v4) /* likely */ == 15) {
                    v5 = sub_1404fb520((void *)this + 304, a2);
                    v6 = sub_1404fb520((void *)this + 360, a2);
                    v7 = (uint32_t)sub_1404fb520((void *)this + 416, a2);
                    v8 = VCALL(a2, 36)(a2, v3, v4, (uint32_t)v5, (uint32_t)v6, v7) /* likely */;
                } else {
                    v8 = sub_1404fbb90(a2, u"If input B must be of type float.") /* likely */;
                }
            } else {
                v8 = sub_1404fbb90(a2, u"If input A must be of type float.") /* likely */;
            }
        } else {
            v8 = sub_1404fbb90(a2, u"Missing If ALessThanB input") /* likely */;
        }
    } else {
        v8 = sub_1404fbb90(a2, u"Missing If AEqualsB input") /* likely */;
    }
    return v8;
}
