/* class_141dff640::vf25 @ 0x140cf7ac0
 * name: class_141dff640::vf25 (vtable); C name class_141dff640__vf25
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff640 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x141dff640 vtable_141dff640 [code]
 * interface:
 *   signature: i8@rax class_141dff640__vf25(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf7ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cf7ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7ac0_1) == 16, "");

struct s_140cf7ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7ac0_32) == 10, "");

// 0x140cf7ac0 class_141dff640__vf25 (9 bytes)
// likely: the result (heuristic)
int8_t class_141dff640__vf25(uint64_t a1, struct s_140cf7ac0_1 *a2)
{
    return *(uint8_t *)(a2->f0x8_64 + 9);
}
