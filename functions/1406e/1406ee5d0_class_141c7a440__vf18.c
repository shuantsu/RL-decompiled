/* class_141c7a440::vf18 @ 0x1406ee5d0
 * name: class_141c7a440::vf18 (vtable); C name class_141c7a440__vf18
 * 135 bytes, 10 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c7a0e0::vf18
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141c7a440 (slot 18, overrides class_141c7a0e0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: void class_141c7a440__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a440; /* likely: a class, its layout is in types.h; fields used here: f0x294_32, f0x298_32, f0x29c_32, f0x2a0_32 */

// 0x1406ee5d0 class_141c7a440__vf18 (135 bytes)
// likely: that there is no result (heuristic)
void class_141c7a440__vf18(struct class_141c7a440 *this, void *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = this->f0x294_f32;
    v2 = this->f0x298_f32;
    if (!(0.01f > v1)) {
        v3 = f32_min_x86(v1, v2);
    } else {
        v3 = 0.01f;
    }
    this->f0x294_f32 = v3;
    if (!(v3 > v2)) {
        v3 = f32_min_x86(v2, 100.0f);
    }
    v4 = this->f0x29c_f32;
    this->f0x298_f32 = v3;
    v5 = this->f0x2a0_f32;
    if (0.01f > v4) {
        v6 = 0.01f;
    } else {
        v6 = f32_min_x86(v4, v5);
    }
    this->f0x29c_f32 = v6;
    if (!(v6 > v5)) {
        v6 = f32_min_x86(v5, 100.0f);
    }
    this->f0x2a0_f32 = v6;
    class_141c7a0e0__vf18((struct class_141c7a0e0 *)this, a2); return;
}
