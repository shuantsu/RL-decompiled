/* class_141dfa818::vf2 @ 0x14136e150
 * name: class_141dfa818::vf2 (vtable); C name class_141dfa818__vf2
 * 523 bytes, 6 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136e1b3 sub_140c6b2f0
 *   0x14136e1c4 sub_140c6b2f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141dfa818 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141dfa818 vtable_141dfa818 [code]
 * interface:
 *   signature: i32@rax class_141dfa818__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfa818::vf3 at 0x14136e366, through class_141dfa818::vf2
 */
struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_32, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_32, f0x154_32, f0x158_32, f0x15c_32, … (29 in all) */

struct s_14136e150_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e150_1) == 32, "");

struct s_14136e150_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e150_2) == 32, "");

struct s_140c6b2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14136e150_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e150_32) == 32, "");

// 0x14136e150 class_141dfa818__vf2 (523 bytes)
// likely: the result (heuristic)
int32_t class_141dfa818__vf2(struct class_141dfa818 *this, struct s_14136e150_1 *a2, struct s_14136e150_2 *a3)
{
    struct s_14136e150_32 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7;
    uint8_t local_58[32];
    uint8_t local_38[32];

    this->f0x280_8 = 1;
    this->f0x120_32 = a2->f0x0_32;
    this->f0x124_32 = a2->f0x4_32;
    this->f0x128_32 = a2->f0x8_32;
    this->f0x12c_32 = a2->f0xc_32;
    this->f0x130_32 = a2->f0x10_32;
    this->f0x134_32 = a2->f0x14_32;
    this->f0x138_32 = a2->f0x18_32;
    this->f0x13c_32 = a2->f0x1c_32;
    v1 = (struct s_14136e150_32 *)sub_140c6b2f0(local_38, (void *)this + 16, sub_140c6b2f0(local_58, (void *)this + 288, (void *)this + 352));
    this->f0x1e0_32 = v1->f0x0_32;
    this->f0x1e4_32 = v1->f0x4_32;
    this->f0x1e8_32 = v1->f0x8_32;
    this->f0x1ec_32 = v1->f0xc_32;
    this->f0x1f0_32 = v1->f0x10_32;
    this->f0x1f4_32 = v1->f0x14_32;
    this->f0x1f8_32 = v1->f0x18_32;
    this->f0x1fc_32 = v1->f0x1c_32;
    this->f0x140_32 = a3->f0x0_32;
    this->f0x144_32 = a3->f0x4_32;
    this->f0x148_32 = a3->f0x8_32;
    this->f0x14c_32 = a3->f0xc_32;
    this->f0x150_32 = a3->f0x10_32;
    this->f0x154_32 = a3->f0x14_32;
    this->f0x158_32 = a3->f0x18_32;
    this->f0x15c_32 = a3->f0x1c_32;
    if ((int32_t)(this->f0x1d8_32 - this->f0x1d0_32) >= 1) {
        if ((int32_t)(this->f0x1dc_32 - this->f0x1d4_32) >= 1) {
            v2 = this->f0x1dc_32 - this->f0x1d4_32;
            v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(this->f0x1d8_32 - this->f0x1d0_32)));
            v4 = v3 * 0.5f;
            v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)v2));
            v6 = v5 * 0.5f;
            v7 = (v6 * this->f0x134_f32 + v4 * this->f0x130_f32 + this->f0x13c_f32 - v6) * -2.0f;
            this->f0x14c_f32 = (v6 * this->f0x124_f32 + v4 * this->f0x120_f32 + this->f0x12c_f32 - v4) * 2.0f / v3;
            this->f0x15c_f32 = v7 / v5;
            return v2;
        }
    }
    this->f0x14c_32 = 0;
    this->f0x15c_32 = 0;
    return 0;
}
