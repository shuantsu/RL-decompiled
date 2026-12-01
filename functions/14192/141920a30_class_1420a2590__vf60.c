/* class_1420a2590::vf60 @ 0x141920a30
 * name: class_1420a2590::vf60 (vtable); C name class_1420a2590__vf60
 * 21 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 60, introduced)
 * vtable slots:
 *   slot 60 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32 */

struct s_141920a30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920a30_1) == 12, "");

// 0x141920a30 class_1420a2590__vf60 (21 bytes)
// likely: the result (heuristic)
struct s_141920a30_1 *class_1420a2590__vf60(struct class_1420a2590 *this, struct s_141920a30_1 *a2)
{
    a2->f0x0_32 = this->f0x50_32;
    a2->f0x4_32 = this->f0x54_32;
    a2->f0x8_32 = this->f0x58_32;
    return a2;
}
