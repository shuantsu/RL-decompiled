/* class_141b7eaa0::vf80 @ 0x1405aff10
 * name: class_141b7eaa0::vf80 (vtable); C name class_141b7eaa0__vf80
 * 170 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aff2b (indirect)
 *   0x1405aff9f sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141b7eaa0 (slot 80, introduced; also inherited by 237 classes)
 * vtable slots:
 *   slot 80 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 80 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 80 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 80 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 80 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 80 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 80 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 80 of 0x141b99500 vtable_141b99500 [code]
 *   slot 80 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 80 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 80 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 80 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 80 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 80 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 80 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 80 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf169 at 0x1408144b4, through class_141b7eaa0::vf80
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x1405aff10 class_141b7eaa0__vf80 (170 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf80(struct class_141b7eaa0 *this, void *a2, void *a3)
{
    float v1, v2, v3, v4;
    uint128_t v5;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    this->vt->vf79(this, &local_28, 0) /* likely */;
    v1 = (as_f32(local_18) - as_f32(local_24)) * 0.5f;
    v2 = (as_f32(local_1c) - as_f32(local_28)) * 0.5f;
    *(float_u *)a3 = (as_f32(local_14) - as_f32(local_20)) * 0.5f;
    v3 = v2 * v2;
    v4 = v1 * v1 + v3;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    if (0.0 > as_f64((uint64_t)v5)) {
        *(float_u *)a2 = (float)as_f64((uint64_t)sqrt(v5, v5, v4, v3) /* likely */);
        return;
    }
    *(uint32_u *)a2 = v_fconvert64to32x2(v_fsqrt64x2(v5));
    return;
}
