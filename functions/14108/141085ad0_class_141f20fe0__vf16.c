/* class_141f20fe0::vf16 @ 0x141085ad0
 * name: class_141f20fe0::vf16 (vtable); C name class_141f20fe0__vf16
 * 122 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085b29 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f20fe0 (slot 16, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 16 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 16 of 0x141f21100 vtable_141f21100 [code]
 *   slot 16 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: f32@xmm0 class_141f20fe0__vf16(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x38_32, f0x3c_32 */

struct s_141085ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint16_t f0x2f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085ad0_32) == 762, "");

// 0x141085ad0 class_141f20fe0__vf16 (122 bytes)
// likely: the result (heuristic)
float class_141f20fe0__vf16(struct class_141f20fe0 *this)
{
    uint16_t v1;
    uint128_t v2;
    float v3, v4;

    v1 = *(uint16_u *)(this->f0x18_64 + 760);
    if (v1 != 0) {
        v2 = v_sitof32x4((uint128_t)(uint32_t)((uint64_t)v1 - 1));
        v3 = ((float)(int64_t)(uint64_t)(this->f0x3c_32 - this->f0x38_32 + 1) * as_f32((uint32_t)v2) + (float)(int64_t)(uint64_t)this->f0x28_32) * 1000.0f;
        v4 = v3 / (float)(int64_t)(uint64_t)(uint32_t)this->vt->vf34(this, v2) /* likely */;
        return v4;
    }
    return 0.0f;
}
