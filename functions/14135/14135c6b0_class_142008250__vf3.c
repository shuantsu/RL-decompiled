/* class_142008250::vf3 @ 0x14135c6b0
 * name: class_142008250::vf3 (vtable); C name class_142008250__vf3
 * 26 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008250 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142008250 vtable_142008250 [code]
 * interface:
 *   signature: i32@rax class_142008250__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14135c6b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c6b0_1) == 41, "");

struct s_14135c6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c6b0_32) == 16, "");

// 0x14135c6b0 class_142008250__vf3 (26 bytes)
// likely: the result (heuristic)
int32_t class_142008250__vf3(struct class_142008250 *this, struct s_14135c6b0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(this->f0x18_64 + 8);
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x0_64 = v1;
    a2->f0x28_8 = 1;
    return 0;
}
