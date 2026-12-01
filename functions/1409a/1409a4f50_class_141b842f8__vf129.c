/* class_141b842f8::vf129 @ 0x1409a4f50
 * name: class_141b842f8::vf129 (vtable); C name class_141b842f8__vf129
 * 508 bytes, 14 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a4f75 (indirect)
 *   0x1409a4f8d (indirect)
 *   0x1409a4fad (indirect)
 *   0x1409a4fc3 (indirect)
 *   0x1409a4fea sub_14053c490
 *   0x1409a4ffc sub_140983fa0
 *   0x1409a500c (indirect)
 *   0x1409a511b sub_140978f20
 *   0x1409a512f (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141b842f8 (slot 129, introduced; also inherited by 65 classes)
 * vtable slots:
 *   slot 129 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 129 of 0x141b84838 vtable_141b84838 [code]
 *   slot 129 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 129 of 0x141b86320 vtable_141b86320 [code]
 *   slot 129 of 0x141b86860 vtable_141b86860 [code]
 *   slot 129 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 129 of 0x141b98540 vtable_141b98540 [code]
 *   slot 129 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 129 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 129 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 129 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 129 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 129 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 129 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 129 of 0x141bace08 vtable_141bace08 [code]
 *   slot 129 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf129(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545bf2, through class_141b842f8::vf129
 * virtual caller (likely): class_141d42218::vf81 at 0x140b0d5fa, through class_141d42218::vf129
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x1409a4f50 class_141b842f8__vf129 (508 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf129(struct class_141b842f8 *this)
{
    void *v1;
    float v2, v3, v4;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)this->vt->vf141(this, shadow_0) /* likely */;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 29)(v1) /* likely */ == 0) {
        return;
    }
    if ((uint8_t)VCALL(v1, 91)(v1, 128) /* likely */ == 0) {
        return;
    }
    if ((uint8_t)VCALL(v1, 91)(v1, 126) /* likely */ != 0) {
        return;
    }
    sub_14053c490(this, local_88, &local_f8);
    sub_140983fa0(&local_e8, local_88);
    VCALL(v1, 9)(v1, local_b8) /* likely */;
    if (0.0001f > as_f32(local_f8 & 0x7fffffff) && 0.0001f > as_f32(local_f4 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)local_f0 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    v2 = as_f32(local_e0);
    v3 = as_f32(local_e8);
    v4 = as_f32(local_e4);
    if (v4 * as_f32(local_d4) * as_f32(local_d0) + v3 * as_f32(local_d8) * as_f32(local_c8) + v2 * as_f32(local_dc) * as_f32(local_cc) - v2 * as_f32(local_d8) * as_f32(local_d0) - v4 * as_f32(local_dc) * as_f32(local_c8) - v3 * as_f32(local_d4) * as_f32(local_cc) > 0.0001f) {
        if ((uint32_t)sub_140978f20(&local_e8, local_b8, 0.0001f) == 0) {
            VCALL(v1, 13)(v1, &local_e8, 0.0001f) /* likely */;
        }
    }
    return;
}
