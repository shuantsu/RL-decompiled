/* class_141b7b160::vf1 @ 0x1403df2d0
 * name: class_141b7b160::vf1 (vtable); C name class_141b7b160__vf1
 * 43 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df2e1 CreateEventW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7b160 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b7b160 vtable_141b7b160 [code]
 * interface:
 *   signature: i8@rax class_141b7b160__vf1(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7b1a0::vf1 at 0x1403df8d8, through class_141b7b160::vf1
 */
struct class_141b7b160; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1403df2d0 class_141b7b160__vf1 (43 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t class_141b7b160__vf1(struct class_141b7b160 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = CreateEventW(0, a2, 0, a3) /* likely */;
    this->f0x8_64 = v1;
    return v1 != 0;
}
