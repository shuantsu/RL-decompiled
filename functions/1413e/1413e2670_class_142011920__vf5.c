/* class_142011920::vf5 @ 0x1413e2670
 * name: class_142011920::vf5 (vtable); C name class_142011920__vf5
 * 30 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413e2bd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011920 (slot 5, overrides class_142014750::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x52_16 */

// 0x1413e2670 class_142011920__vf5 (30 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf5(struct class_142011920 *this, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = this->f0x52_16;
    v2 = (v1 & 0xffffffbf) | a2;
    if (v2 == v1) {
        return;
    }
    this->f0x52_16 = v2;
    sub_1413e2bd0(this); return;
}
