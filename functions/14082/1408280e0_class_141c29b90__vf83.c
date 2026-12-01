/* class_141c29b90::vf83 @ 0x1408280e0
 * name: class_141c29b90::vf83 (vtable); C name class_141c29b90__vf83
 * 25 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c29b90 (slot 83, overrides sub_1408280b0) [likely]
 * vtable slots:
 *   slot 83 of 0x141c29b90 vtable_141c29b90 [code]
 * interface:
 *   signature: i64@rax class_141c29b90__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0x62c_64, f0x634_32 */

struct s_1408280e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408280e0_1) == 12, "");

// 0x1408280e0 class_141c29b90__vf83 (25 bytes)
// likely: the result (heuristic)
struct s_1408280e0_1 *class_141c29b90__vf83(struct class_141c29b90 *this, struct s_1408280e0_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x634_32;
    a2->f0x0_64 = this->f0x62c_64;
    a2->f0x8_32 = v1;
    return a2;
}
