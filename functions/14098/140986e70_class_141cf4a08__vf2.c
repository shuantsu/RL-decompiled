/* class_141cf4a08::vf2 @ 0x140986e70
 * name: class_141cf4a08::vf2 (vtable); C name class_141cf4a08__vf2
 * 99 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140986e84 _fpclass (import)
 *   0x140986ec0 sub_1406f8260
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf4a08 (slot 2, overrides NxShapeDesc::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cf4a08 vtable_141cf4a08 [code]
 * interface:
 *   signature: i8@rax class_141cf4a08__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf4a08; /* likely: a class, its layout is in types.h; fields used here: f0x88_32 */

// 0x140986e70 class_141cf4a08__vf2 (99 bytes)
// likely: the result (heuristic)
int8_t class_141cf4a08__vf2(struct class_141cf4a08 *this)
{
    bool v1;

    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x88_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (!(0.0f >= this->f0x88_f32)) {
        v1 = (uint32_t)(sub_1406f8260(this) * 3) == 0;
        return v1;
    }
    return 0;
}
