/* class_141c40540::vf95 @ 0x140612cb0
 * name: class_141c40540::vf95 (vtable); C name class_141c40540__vf95
 * 25 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141c40540 (slot 95, overrides class_141c3ff10::vf95; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 95 of 0x141c40540 vtable_141c40540 [code]
 *   slot 95 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: i64@rax class_141c40540__vf95(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf94 at 0x14062a3de, through class_141c2eb30::vf95
 */
struct s_140612cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612cb0_1) == 12, "");

// 0x140612cb0 class_141c40540__vf95 (25 bytes)
// likely: the result (heuristic)
struct s_140612cb0_1 *class_141c40540__vf95(uint64_t a1, struct s_140612cb0_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423e7988;
    a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
    a2->f0x8_32 = v1;
    return a2;
}
