/* class_141c08f88::vf82 @ 0x14059b6f0
 * name: class_141c08f88::vf82 (vtable); C name class_141c08f88__vf82
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b6f9 class_141c07340::vf82
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08f88 (slot 82, overrides class_141c07340::vf82; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 82 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 82 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: void class_141c08f88__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf18 at 0x1405953fe, through class_141c07340::vf82
 * virtual caller (likely): class_141c07340::vf8 at 0x140595c66, through class_141c07340::vf82
 */
struct class_141c08f88; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_32 */

// 0x14059b6f0 class_141c08f88__vf82 (27 bytes)
// likely: that there is no result (heuristic)
void class_141c08f88__vf82(struct class_141c08f88 *this)
{
    class_141c07340__vf82((struct class_141c07340 *)this);
    this->f0x1a0_32 = this->f0x1a0_32 | 1;
    return;
}
