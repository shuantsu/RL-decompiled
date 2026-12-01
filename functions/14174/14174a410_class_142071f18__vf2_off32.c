/* class_142071f18::vf2_off32 @ 0x14174a410
 * name: class_142071f18::vf2_off32 (vtable); C name class_142071f18__vf2_off32
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071f18 (slot 2 of its table at +0x20, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x142071f20 vtable_142071f20 [code]
 * interface:
 *   signature: i64@rax class_142071f18__vf2_off32(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174a410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a410_0) == 16, "");

// 0x14174a410 class_142071f18__vf2_off32 (5 bytes)
// likely: the result (heuristic)
uint64_t class_142071f18__vf2_off32(struct s_14174a410_0 *a1)
{
    return a1->f0x8_64;
}
