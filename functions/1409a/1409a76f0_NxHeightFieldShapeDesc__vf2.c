/* NxHeightFieldShapeDesc::vf2 @ 0x1409a76f0
 * name: NxHeightFieldShapeDesc::vf2 (vtable); C name NxHeightFieldShapeDesc__vf2
 * 279 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a7781 (indirect)
 *   0x1409a77f4 sub_1406f8260
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: NxHeightFieldShapeDesc (slot 2, overrides NxShapeDesc::vf2)
 * vtable slots:
 *   slot 2 of 0x14206eda0 NxHeightFieldShapeDesc [msvc]
 * interface:
 *   signature: i8@rax NxHeightFieldShapeDesc__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxHeightFieldShapeDesc; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x94_32, f0x98_32, f0x9c_8, f0x9e_16, f0xa0_32 */

// 0x1409a76f0 NxHeightFieldShapeDesc__vf2 (279 bytes)
// likely: the result (heuristic)
int8_t NxHeightFieldShapeDesc__vf2(struct NxHeightFieldShapeDesc *this)
{
    void *v1;
    uint16_t v2;
    bool v3;

    v1 = (void *)this->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    if (1.1920929e-7f >= this->f0x90_f32) {
        return 0;
    }
    if (1.1920929e-7f >= as_f32((uint32_t)((uint128_t)this->f0x94_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return 0;
    }
    if (1.1920929e-7f >= as_f32((uint32_t)((uint128_t)this->f0x98_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return 0;
    }
    if ((uint32_t)VCALL(v1, 5)(v1, 1.1920929e-7f, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) /* likely */ != 1) {
        return 0;
    }
    if ((this->f0x9c_8 & 0x7f) != 0) {
        return 0;
    }
    v2 = this->f0x9e_16;
    if ((v2 & 0x7f) != v2) {
        return 0;
    }
    if ((this->f0xa0_32 & 0xfffffffe) == 0) {
        v3 = (uint32_t)(sub_1406f8260(this) * 9) == 0;
        return v3;
    }
    return 0;
}
