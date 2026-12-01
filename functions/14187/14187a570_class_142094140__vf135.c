/* class_142094140::vf135 @ 0x14187a570
 * name: class_142094140::vf135 (vtable); C name class_142094140__vf135
 * 47 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142094140 (slot 135, introduced)
 * vtable slots:
 *   slot 135 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_14187a570_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a570_1) == 16, "");

struct s_14187a570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a570_32) == 244, "");

// 0x14187a570 class_142094140__vf135 (47 bytes)
// likely: that there is no result (heuristic)
void class_142094140__vf135(struct class_142094140 *this, struct s_14187a570_1 *a2)
{
    struct s_14187a570_32 *v1;

    v1 = (struct s_14187a570_32 *)this->f0x1d8_64;
    a2->f0x0_32 = v1->f0xe4_32;
    a2->f0x4_32 = v1->f0xe8_32;
    a2->f0x8_32 = v1->f0xec_32;
    a2->f0xc_32 = v1->f0xf0_32;
    return;
}
