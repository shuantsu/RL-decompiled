/* class_141e78130::vf113 @ 0x140e3dd90
 * name: class_141e78130::vf113 (vtable); C name class_141e78130__vf113
 * 138 bytes, 12 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405fd0e0
 *   sub_1405fd0e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141e78130 (slot 113, overrides class_141c36d18::vf113; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 113 of 0x141e78130 vtable_141e78130 [code]
 *   slot 113 of 0x141e78538 vtable_141e78538 [code]
 *   slot 113 of 0x141e78940 vtable_141e78940 [code]
 *   slot 113 of 0x141e78d48 vtable_141e78d48 [code]
 * interface:
 *   signature: void class_141e78130__vf113(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a tail call may also read r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e78130; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x138_32, f0x15c_32, f0x164_32, f0x170_32, f0x178_64, f0x180_32 */

// 0x140e3dd90 class_141e78130__vf113 (138 bytes)
// likely: that there is no result (heuristic)
void class_141e78130__vf113(struct class_141e78130 *this, uint64_t a2, uint64_t a3, float a4)
{
    int32_t v1, v3, v4;
    float v2, v5;
    uint128_t v6;

    v1 = this->f0x138_32;
    this->f0x164_f32 = a4;
    if (v1 < 1) {
        return;
    }
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v1 - 1))) * a4;
    v3 = (int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1;
    if (this->f0x15c_32 == (uint32_t)v3) {
        return;
    }
    if ((this->f0x90_8 & 2) != 0) {
        sub_1405fd0e0(this, (uint32_t)v3, 0.0); return;
    }
    v4 = this->f0x180_32;
    if (v4 != 0 && v3 >= 0 && v3 < v4) {
        v5 = *(float_u *)(this->f0x178_64 + ((int64_t)v3 << 2));
        if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
            sub_1405fd0e0(this, (uint32_t)v3, v5); return;
        }
    }
    v6 = this->f0x170_32;
    sub_1405fd0e0(this, (uint32_t)v3, v6); return;
}
