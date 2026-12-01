/* class_14200d570::vf6 @ 0x141394c00
 * name: class_14200d570::vf6 (vtable); C name class_14200d570__vf6
 * 64 bytes, 6 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_14200d570 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x14200d570 vtable_14200d570 [code]
 * interface:
 *   signature: v128@xmm0 class_14200d570__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200d570::vf7 at 0x141394b34, through class_14200d570::vf6
 */
struct class_14200d570; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

// 0x141394c00 class_14200d570__vf6 (64 bytes)
// likely: the result (heuristic)
uint128_t class_14200d570__vf6(struct class_14200d570 *this, uint32_t a2)
{
    uint64_t v1, v2;
    uint128_t v3;

    if (a2 == -1) {
        return this->vt->vf22(this) /* likely */;
    }
    v1 = this->f0x58_64;
    if (v1 != 0) {
        v2 = a2;
        if (v2 >= v1) {
            return 0;
        }
        v3 = v_sitof32x4((uint128_t)*(uint16_u *)(this->f0x50_64 + v2 * 12 + 10));
        return insert128(v3, as_u32(as_f32((uint32_t)v3) / 20.0f), 0, 32);
    }
    return this->vt->vf22(this) /* likely */;
}
