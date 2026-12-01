/* class_141f20d68::vf4 @ 0x1410816d0
 * name: class_141f20d68::vf4 (vtable); C name class_141f20d68__vf4
 * 45 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410816df class_141f21100::vf4
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20d68 (slot 4, overrides class_141f21100::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141f20d68 vtable_141f20d68 [code]
 * interface:
 *   signature: void class_141f20d68__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x98_16 */

// 0x1410816d0 class_141f20d68__vf4 (45 bytes)
// likely: that there is no result (heuristic)
void class_141f20d68__vf4(struct class_141f20d68 *this, uint64_t a2)
{
    class_141f21100__vf4((struct class_141f21100 *)this, a2);
    if ((uint32_t)a2 <= 1) {
        this->f0x98_16 = 0;
    }
    return;
}
