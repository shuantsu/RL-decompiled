/* class_142012cc8::vf5 @ 0x1414001e0
 * name: class_142012cc8::vf5 (vtable); C name class_142012cc8__vf5
 * 77 bytes, 7 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142012cc8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: void class_142012cc8__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142012cc8::vf7 at 0x1413ff920, through class_142012cc8::vf5
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x1414001e0 class_142012cc8__vf5 (77 bytes)
// likely: that there is no result (heuristic)
void class_142012cc8__vf5(struct class_142012cc8 *this, uint64_t a2)
{
    uint64_t v1;
    float v2;

    if ((uint16_t)a2 == 0xffff) {
        this->vt->vf21(this) /* likely */; return;
    }
    v1 = (uint32_t)a2;
    if (v1 < this->f0x70_64) {
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(this->f0x68_64 + v1 * 12 + 8))) / 20.0f;
        if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
            return;
        }
    }
    this->vt->vf3(this, a2) /* likely */; return;
}
