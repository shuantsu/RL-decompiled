/* NxBoxShapeDesc::vf2 @ 0x1406f9140
 * name: NxBoxShapeDesc::vf2 (vtable); C name NxBoxShapeDesc__vf2
 * 201 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f9154 _fpclass (import)
 *   0x1406f9170 _fpclass (import)
 *   0x1406f9188 _fpclass (import)
 *   0x1406f91e6 sub_1406f8260
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: NxBoxShapeDesc (slot 2, overrides NxShapeDesc::vf2)
 * vtable slots:
 *   slot 2 of 0x14206ed40 NxBoxShapeDesc [msvc]
 * interface:
 *   signature: i8@rax NxBoxShapeDesc__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxBoxShapeDesc; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x8c_32, f0x90_32 */

// 0x1406f9140 NxBoxShapeDesc__vf2 (201 bytes)
// likely: the result (heuristic)
int8_t NxBoxShapeDesc__vf2(struct NxBoxShapeDesc *this)
{
    bool v1;

    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x88_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x8c_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x90_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (0.0f > this->f0x88_f32) {
        return 0;
    }
    if (0.0f > this->f0x8c_f32) {
        return 0;
    }
    if (!(0.0f > this->f0x90_f32)) {
        v1 = (uint32_t)(sub_1406f8260(this) * 5) == 0;
        return v1;
    }
    return 0;
}
