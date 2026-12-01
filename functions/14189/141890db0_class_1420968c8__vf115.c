/* class_1420968c8::vf115 @ 0x141890db0
 * name: class_1420968c8::vf115 (vtable); C name class_1420968c8__vf115
 * 166 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141890e04 sub_14188ea40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 115, overrides _purecall) [likely]
 * vtable slots:
 *   slot 115 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i32@rax class_1420968c8__vf115(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1f8_32, f0x1fc_32 */

struct s_141890db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890db0_32) == 40, "");

// 0x141890db0 class_1420968c8__vf115 (166 bytes)
// likely: the result (heuristic)
int32_t class_1420968c8__vf115(struct class_1420968c8 *this, uint128_t a2, uint128_t a3)
{
    float v1, v2;
    struct s_141890db0_32 *v3;
    uint64_t v4;
    void *v5;
    uint32_t v6, v7;

    v1 = as_f32((uint32_t)a2) * this->f0x1f8_f32;
    v2 = as_f32((uint32_t)a3) * this->f0x1fc_f32;
    if (!(v1 >= 0.0f) || !(v2 >= 0.0f)) {
        return 0xffff;
    }
    v3 = (struct s_141890db0_32 *)this->f0x1d8_64;
    if (v1 >= (float)(int64_t)(uint64_t)(v3->f0x10_32 - 1)) {
        return 0xffff;
    }
    if (v2 >= (float)(int64_t)(uint64_t)(v3->f0x14_32 - 1)) {
        return 0xffff;
    }
    v4 = sub_14188ea40(this, a2, a3);
    if ((uint32_t)v4 != -1) {
        v5 = (void *)v3->f0x20_64;
        v6 = (uint32_t)v4 >> 1;
        v7 = v3->f0x1c_32;
        if ((~(uint8_t)v4 & 1) == 0) {
            return *(uint8_t *)(v5 + v7 * v6 + 3) & 0x7f;
        }
        return *(uint8_t *)(v5 + v7 * v6 + 2) & 0x7f;
    }
    return 0xffff;
}
