/* class_141c48c28::vf91 @ 0x14061c890
 * name: class_141c48c28::vf91 (vtable); C name class_141c48c28__vf91
 * 62 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061c8a2 class_141c45fe0::vf91
 *   0x14061c8b3 sub_14061c750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c48c28 (slot 91, overrides class_141c45fe0::vf91; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 91 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 91 of 0x141c48c28 vtable_141c48c28 [code]
 * interface:
 *   signature: void class_141c48c28__vf91(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c45fe0::vf90 at 0x14060fbc6, through class_141c45fe0::vf91
 */
struct class_141c48c28; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x14061c890 class_141c48c28__vf91 (62 bytes)
// likely: that there is no result (heuristic)
void class_141c48c28__vf91(struct class_141c48c28 *this, int32_t a2)
{
    class_141c45fe0__vf91((struct class_141c45fe0 *)this, (uint32_t)a2);
    sub_14061c750((void *)this + 120, (uint32_t)a2, 1);
    *(uint32_u *)(this->f0x78_64 + ((int64_t)a2 << 2)) = 0x3f800000;
    return;
}
