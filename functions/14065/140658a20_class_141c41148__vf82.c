/* class_141c41148::vf82 @ 0x140658a20
 * name: class_141c41148::vf82 (vtable); C name class_141c41148__vf82
 * 183 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140658a4b (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c41148 (slot 82, overrides class_141c40e00::vf82; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141c41148 vtable_141c41148 [code]
 *   slot 82 of 0x141c45d38 vtable_141c45d38 [code]
 *   slot 82 of 0x141d47498 vtable_141d47498 [code]
 *   slot 82 of 0x141e637d0 vtable_141e637d0 [code]
 *   slot 82 of 0x141eb2290 vtable_141eb2290 [code]
 *   slot 82 of 0x141eb2538 vtable_141eb2538 [code]
 * interface:
 *   signature: f32@xmm0 class_141c41148__vf82(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8a9a8::vf81 at 0x1402f1952, through class_141a8a9a8::vf82
 */
struct class_141c41148; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x88_64, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_8 */

// 0x140658a20 class_141c41148__vf82 (183 bytes)
// likely: the result; parameter a2, a3 (heuristic)
float class_141c41148__vf82(struct class_141c41148 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v8;
    uint8_t v4;
    float v5, v6, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = this->f0x88_64;
    shadow_0 = 0;
    if ((uint32_t)((struct class_141c41148_vtbl *)v1)->vf84_Bytes(this, a3, v2, &shadow_0) /* likely */ != 0) {
        v3 = shadow_0;
    } else {
        v3 = this->f0x80_32;
    }
    v4 = this->f0xa0_8;
    if (v4 == 2) {
        return as_f32((uint32_t)v3);
    }
    if (v4 == 1) {
        v3 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v5 = this->f0x90_f32;
    v6 = this->f0x94_f32;
    if (v5 >= v6) {
        v7 = 0.0f;
    } else {
        v7 = (this->f0x9c_f32 - this->f0x98_f32) / (v6 - v5);
    }
    if (!(v5 > as_f32((uint32_t)v3))) {
        v8 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v6)), 0, 32);
    } else {
        v8 = (uint128_t)as_u32(v5);
    }
    return as_f32((uint32_t)insert128(v8, as_u32((as_f32((uint32_t)v8) - v5) * v7 + this->f0x98_f32), 0, 32));
}
