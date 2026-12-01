/* class_14209b3d8::vf9_off96 @ 0x1418d4720
 * name: class_14209b3d8::vf9_off96 (vtable); C name class_14209b3d8__vf9_off96
 * 21 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209b3d8 (slot 9 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 9 of 0x14209b408 vtable_14209b408 [code]
 * interface:
 *   signature: i64@rax class_14209b3d8__vf9_off96(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d4720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4720_0) == 96, "");

struct s_1418d4720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4720_1) == 12, "");

// 0x1418d4720 class_14209b3d8__vf9_off96 (21 bytes)
// likely: the result (heuristic)
struct s_1418d4720_1 *class_14209b3d8__vf9_off96(struct s_1418d4720_0 *a1, struct s_1418d4720_1 *a2)
{
    a2->f0x0_32 = a1->f0x54_32;
    a2->f0x4_32 = a1->f0x58_32;
    a2->f0x8_32 = a1->f0x5c_32;
    return a2;
}
