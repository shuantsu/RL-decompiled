/* class_142013c48::vf11 @ 0x14140e9f0
 * name: class_142013c48::vf11 (vtable); C name class_142013c48__vf11
 * 28 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013c48 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: i64@rax class_142013c48__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_14140e9f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e9f0_1) == 12, "");

// 0x14140e9f0 class_142013c48__vf11 (28 bytes)
// likely: the result (heuristic)
struct s_14140e9f0_1 *class_142013c48__vf11(struct class_142013c48 *this, struct s_14140e9f0_1 *a2, int32_t a3)
{
    uint64_t v1;

    v1 = ((int64_t)a3 << 4) + this->f0x38_64;
    a2->f0x0_64 = *(uint64_u *)v1;
    a2->f0x8_32 = *(uint32_u *)(v1 + 8);
    return a2;
}
