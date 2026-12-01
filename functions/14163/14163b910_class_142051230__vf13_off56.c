/* class_142051230::vf13_off56 @ 0x14163b910
 * name: class_142051230::vf13_off56 (vtable); C name class_142051230__vf13_off56
 * 8 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051230 (slot 13 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 13 of 0x142051320 vtable_142051320 [code]
 * interface:
 *   signature: i32@rax class_142051230__vf13_off56(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b910_0) == 49, "");

// 0x14163b910 class_142051230__vf13_off56 (8 bytes)
// likely: the result (heuristic)
int32_t class_142051230__vf13_off56(struct s_14163b910_0 *a1)
{
    return (uint32_t)a1->f0x30_8 & 1;
}
