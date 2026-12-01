/* class_1420968c8::vf117 @ 0x141891360
 * name: class_1420968c8::vf117 (vtable); C name class_1420968c8__vf117
 * 149 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418913bc sub_14188c820
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 117, overrides _purecall) [likely]
 * vtable slots:
 *   slot 117 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax class_1420968c8__vf117(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1f8_32, f0x1fc_32 */

struct s_141891360_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891360_1) == 12, "");

struct s_141891360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891360_32) == 24, "");

// 0x141891360 class_1420968c8__vf117 (149 bytes)
// likely: the result (heuristic)
struct s_141891360_1 *class_1420968c8__vf117(struct class_1420968c8 *this, struct s_141891360_1 *a2, uint128_t a3, uint128_t a4)
{
    float v1, v2;
    struct s_141891360_32 *v3;
    uint64_t v4;
    uint64_t local_18;
    uint32_t local_10;

    v1 = as_f32((uint32_t)a3) * this->f0x1f8_f32;
    v2 = as_f32((uint32_t)a4) * this->f0x1fc_f32;
    if (v1 >= 0.0f && v2 >= 0.0f) {
        v3 = (struct s_141891360_32 *)this->f0x1d8_64;
        if (!(v1 >= (float)(int64_t)(uint64_t)(v3->f0x10_32 - 1))) {
            if (!(v2 >= (float)(int64_t)(uint64_t)(v3->f0x14_32 - 1))) {
                v4 = sub_14188c820(this, &local_18, a3, a4);
                goto L_b6;
            }
        }
    }
    local_18 = 0;
    local_10 = 0;
    v4 = (uint64_t)&local_18;
L_b6:
    a2->f0x0_32 = *(uint32_u *)v4;
    a2->f0x4_32 = *(uint32_u *)(v4 + 4);
    a2->f0x8_32 = *(uint32_u *)(v4 + 8);
    return a2;
}
