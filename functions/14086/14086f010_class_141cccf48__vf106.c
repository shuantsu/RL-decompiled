/* class_141cccf48::vf106 @ 0x14086f010
 * name: class_141cccf48::vf106 (vtable); C name class_141cccf48__vf106
 * 31 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f024 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141cccf48 (slot 106, introduced; also inherited by 20 classes)
 * vtable slots:
 *   slot 106 of 0x141cccf48 vtable_141cccf48 [code]
 *   slot 106 of 0x141ccd2b0 vtable_141ccd2b0 [code]
 *   slot 106 of 0x141ccd618 vtable_141ccd618 [code]
 *   slot 106 of 0x141ccd980 vtable_141ccd980 [code]
 *   slot 106 of 0x141ccdce8 vtable_141ccdce8 [code]
 *   slot 106 of 0x141cce050 vtable_141cce050 [code]
 *   slot 106 of 0x141cce3b8 vtable_141cce3b8 [code]
 *   slot 106 of 0x141cce720 vtable_141cce720 [code]
 *   slot 106 of 0x141ccea88 vtable_141ccea88 [code]
 *   slot 106 of 0x141ccedf0 vtable_141ccedf0 [code]
 *   slot 106 of 0x141ccf158 vtable_141ccf158 [code]
 *   slot 106 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 *   slot 106 of 0x141ccf830 vtable_141ccf830 [code]
 *   slot 106 of 0x141ccfb98 vtable_141ccfb98 [code]
 *   slot 106 of 0x141ccff00 vtable_141ccff00 [code]
 *   slot 106 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: void class_141cccf48__vf106(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cccf48; /* likely: a class, its layout is in types.h */

// 0x14086f010 class_141cccf48__vf106 (31 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141cccf48__vf106(struct class_141cccf48 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    this->vt->vf108(this, a2, a3, a4, 0, 0) /* likely */;
    return;
}
