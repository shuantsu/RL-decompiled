/* class_141a61e08::vf17 @ 0x1402ab7b0
 * name: class_141a61e08::vf17 (vtable); C name class_141a61e08__vf17
 * 289 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ab8a9 (indirect)
 *   0x1402ab8c3 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141a62028 g_141a62028 stored
 * class: class_141a61e08 (slot 17, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 17 of 0x141a61820 vtable_141a61820 [code]
 *   slot 17 of 0x141a61e08 vtable_141a61e08 [code]
 * interface:
 *   signature: i64@rax class_141a61e08__vf17(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a61e08::vf18 at 0x14029221c, through class_141a61e08::vf17
 */
struct s_1402ab7b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ab7b0_2) == 12, "");

struct class_141a61e08; /* likely: a class, its layout is in types.h */

// 0x1402ab7b0 class_141a61e08__vf17 (289 bytes)
// likely: the result (heuristic)
void *class_141a61e08__vf17(struct class_141a61e08 *this, void *a2, struct s_1402ab7b0_2 *a3)
{
    float v1, v2, v3, v4, v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    local_98 = (uint64_t)&g_141a62028;
    local_88 = 0;
    local_78 = 0x3f800000;
    local_68 = 0x3f80000000000000;
    local_58 = u128(0x3f800000, 0x0);
    local_48 = 0;
    local_38 = 0xdd5e0b6b;
    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = v2 * 0.0f;
    v4 = v1 * 0.0f;
    v5 = a3->f0x8_f32 * 0.0f;
    local_28 = as_u32(v1 + v3 + v5);
    local_24 = as_u32(v2 + v4 + v5);
    local_20 = as_u32(v3 + v4 + a3->f0x8_f32);
    local_1c = 0;
    local_b8 = u128(0x5d5e0b6b, 0x5d5e0b6b5d5e0b6b);
    local_a8 = u128(0xdd5e0b6b, 0xdd5e0b6bdd5e0b6b);
    this->vt->vf16(this, &local_98, &local_a8, &local_b8) /* likely */;
    *(uint128_u *)a2 = local_88;
    return a2;
}
