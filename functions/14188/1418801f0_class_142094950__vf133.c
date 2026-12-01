/* class_142094950::vf133 @ 0x1418801f0
 * name: class_142094950::vf133 (vtable); C name class_142094950__vf133
 * 48 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142094950 (slot 133, introduced)
 * vtable slots:
 *   slot 133 of 0x142094950 vtable_142094950 [code]
 * interface:
 *   signature: v128@xmm0 class_142094950__vf133(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094950; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

struct s_1418801f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418801f0_1) == 24, "");

// 0x1418801f0 class_142094950__vf133 (48 bytes)
// likely: the result (heuristic)
uint128_t class_142094950__vf133(struct class_142094950 *this, struct s_1418801f0_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = this->f0x1d8_32;
    v2 = (uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    a2->f0x0_32 = v2;
    a2->f0x4_32 = v2;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v1;
    a2->f0x10_32 = v1;
    a2->f0x14_32 = v1;
    return v2;
}
