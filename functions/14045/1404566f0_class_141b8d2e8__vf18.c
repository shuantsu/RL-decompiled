/* class_141b8d2e8::vf18 @ 0x1404566f0
 * name: class_141b8d2e8::vf18 (vtable); C name class_141b8d2e8__vf18
 * 204 bytes, 8 blocks, 39 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b8be28::vf18
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * class: class_141b8d2e8 (slot 18, overrides class_141b8be28::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 * interface:
 *   signature: void class_141b8d2e8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8d2e8; /* likely: a class, its layout is in types.h; fields used here: f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32 */

// 0x1404566f0 class_141b8d2e8__vf18 (204 bytes)
// likely: that there is no result (heuristic)
void class_141b8d2e8__vf18(struct class_141b8d2e8 *this, void *a2)
{
    float v1, v2, v3, v4, v7, v8;
    int32_t v5;
    uint32_t v6;

    v1 = f32_max_x86(this->f0x1dc_f32, 0.0f);
    this->f0x1e4_f32 = f32_max_x86(this->f0x1e4_f32, 0.0f);
    v2 = f32_max_x86(this->f0x1d8_f32, 0.0f);
    this->f0x1dc_f32 = v1;
    v3 = this->f0x1e0_f32;
    this->f0x1d8_f32 = v2;
    if (0.5f > v3) {
        v4 = 0.5f;
    } else {
        v4 = f32_min_x86(v3, 8.0f);
    }
    v5 = this->f0x1d0_32;
    this->f0x1e0_f32 = v4;
    this->f0x1cc_f32 = f32_max_x86(this->f0x1cc_f32, 0.0f);
    if (v5 > -1) {
        v6 = v5 < 10 ? v5 : 10;
    } else {
        v6 = 0;
    }
    v7 = this->f0x1d4_f32;
    this->f0x1d0_32 = v6;
    if (0.1f > v7) {
        v8 = 0.1f;
    } else {
        v8 = f32_min_x86(v7, 10.0f);
    }
    this->f0x1d4_f32 = v8;
    class_141b8be28__vf18((struct class_141b8be28 *)this, a2); return;
}
