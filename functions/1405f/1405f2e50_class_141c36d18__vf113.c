/* class_141c36d18::vf113 @ 0x1405f2e50
 * name: class_141c36d18::vf113 (vtable); C name class_141c36d18__vf113
 * 71 bytes, 4 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405fd0e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141c36d18 (slot 113, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 113 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 113 of 0x141c37118 vtable_141c37118 [code]
 *   slot 113 of 0x141c37518 vtable_141c37518 [code]
 *   slot 113 of 0x141c37918 vtable_141c37918 [code]
 *   slot 113 of 0x141c38520 vtable_141c38520 [code]
 *   slot 113 of 0x141e9be50 vtable_141e9be50 [code]
 * interface:
 *   signature: void class_141c36d18__vf113(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a tail call may also read r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x15c_32, f0x164_32 */

// 0x1405f2e50 class_141c36d18__vf113 (71 bytes)
// likely: that there is no result (heuristic)
void class_141c36d18__vf113(struct class_141c36d18 *this, uint64_t a2, uint64_t a3, float a4)
{
    int32_t v1;
    float v2;
    uint32_t v3;

    v1 = this->f0x138_32;
    this->f0x164_f32 = a4;
    if (v1 >= 1) {
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v1 - 1))) * a4;
        v3 = (int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1;
        if (this->f0x15c_32 != v3) {
            sub_1405fd0e0(this, v3, 0.1f); return;
        }
    }
    return;
}
