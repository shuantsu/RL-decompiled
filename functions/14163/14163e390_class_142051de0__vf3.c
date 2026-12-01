/* class_142051de0::vf3 @ 0x14163e390
 * name: class_142051de0::vf3 (vtable); C name class_142051de0__vf3
 * 22 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051de0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142051de0 vtable_142051de0 [code]
 * interface:
 *   signature: i64@rax class_142051de0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14163e390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e390_32) == 184, "");

// 0x14163e390 class_142051de0__vf3 (22 bytes)
// likely: the result (heuristic)
uint64_t class_142051de0__vf3(struct class_142051de0 *this, uint64_t a2)
{
    return (a2 << 4) + *(uint64_u *)(this->f0x90_64 + 176);
}
