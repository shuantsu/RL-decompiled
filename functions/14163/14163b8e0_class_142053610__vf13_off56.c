/* class_142053610::vf13_off56 @ 0x14163b8e0
 * name: class_142053610::vf13_off56 (vtable); C name class_142053610__vf13_off56
 * 20 bytes, 1 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142053610 (slot 13 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 13 of 0x1420536e0 vtable_1420536e0 [code]
 * interface:
 *   signature: i32@rax class_142053610__vf13_off56(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b8e0_32) == 188, "");

// 0x14163b8e0 class_142053610__vf13_off56 (20 bytes)
// likely: the result (heuristic)
int32_t class_142053610__vf13_off56(void *a1)
{
    return (uint32_t)(uint8_t)(*(uint32_u *)(*(uint64_u *)(a1 - 32) + 184) >> 4) & 1;
}
