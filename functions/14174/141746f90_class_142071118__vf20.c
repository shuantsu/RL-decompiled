/* class_142071118::vf20 @ 0x141746f90
 * name: class_142071118::vf20 (vtable); C name class_142071118__vf20
 * 63 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071118 (slot 20, overrides class_142071540::vf20) [likely]
 * vtable slots:
 *   slot 20 of 0x142071118 vtable_142071118 [code]
 * interface:
 *   signature: i64@rax class_142071118__vf20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141746f90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746f90_1) == 24, "");

// 0x141746f90 class_142071118__vf20 (63 bytes)
// likely: the result (heuristic)
struct s_141746f90_1 *class_142071118__vf20(uint64_t a1, struct s_141746f90_1 *a2)
{
    a2->f0x0_32 = *(uint32_u *)0;
    a2->f0x4_32 = *(uint32_u *)4;
    a2->f0x8_32 = *(uint32_u *)8;
    a2->f0xc_32 = *(uint32_u *)12;
    a2->f0x10_32 = *(uint32_u *)16;
    a2->f0x14_32 = *(uint32_u *)20;
    return a2;
}
