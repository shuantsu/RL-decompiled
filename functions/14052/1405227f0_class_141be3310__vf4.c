/* class_141be3310::vf4 @ 0x1405227f0
 * name: class_141be3310::vf4 (vtable); C name class_141be3310__vf4
 * 34 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be3310 (slot 4, overrides sub_1404505c0) [likely]
 * vtable slots:
 *   slot 4 of 0x141be3310 vtable_141be3310 [code]
 * interface:
 *   signature: i64@rax class_141be3310__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be3310; /* likely: a class, its layout is in types.h; fields used here: f0x10b0_64, f0x10b8_32, f0x10bc_32 */

struct s_1405227f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405227f0_1) == 16, "");

// 0x1405227f0 class_141be3310__vf4 (34 bytes)
// likely: the result (heuristic)
struct s_1405227f0_1 *class_141be3310__vf4(struct class_141be3310 *this, struct s_1405227f0_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x10b8_32;
    a2->f0x0_64 = this->f0x10b0_64;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = this->f0x10bc_32;
    return a2;
}
