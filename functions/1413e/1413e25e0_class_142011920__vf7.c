/* class_142011920::vf7 @ 0x1413e25e0
 * name: class_142011920::vf7 (vtable); C name class_142011920__vf7
 * 137 bytes, 7 blocks, 38 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413e2bd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142011920 (slot 7, overrides class_142014750::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011920::vf1 at 0x1413e1457, through class_142011920::vf7
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x52_16 */

// 0x1413e25e0 class_142011920__vf7 (137 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf7(struct class_142011920 *this, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;
    uint16_t v6;

    v1 = a2;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        v3 = v2 & 0xfffffffffffff000;
        v4 = (int64_t)(v2 - v3 - 56) / 56;
        if (a2 != 12) {
            v5 = (uint32_t)*(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)v4 << 3) + 40) & 0xfffffffffffffffe) + 10) & 0xc;
            v1 = v5 == 0 ? a2 : v5;
        }
    }
    v6 = this->f0x52_16;
    if (((uint32_t)v6 & 0xc) == v1) {
        return;
    }
    this->f0x52_16 = (v6 & 0xfff3) | (uint16_t)v1;
    sub_1413e2bd0(this); return;
}
