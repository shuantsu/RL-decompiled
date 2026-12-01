/* class_1420374f8::vf21 @ 0x1415b27a0
 * name: class_1420374f8::vf21 (vtable); C name class_1420374f8__vf21
 * 19 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420374f8 (slot 21, overrides class_142036b00::vf21) [likely]
 * vtable slots:
 *   slot 21 of 0x1420374f8 vtable_1420374f8 [code]
 * interface:
 *   signature: i64@rax class_1420374f8__vf21(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142036b00::vf22 at 0x1415af728, through class_142036b00::vf21
 */
struct class_1420374f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415b27a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b27a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b27a0_32) == 136, "");

struct s_1415b27a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b27a0_33) == 800, "");

// 0x1415b27a0 class_1420374f8__vf21 (19 bytes)
// likely: the result (heuristic)
uint64_t class_1420374f8__vf21(struct class_1420374f8 *this)
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 792);
}
