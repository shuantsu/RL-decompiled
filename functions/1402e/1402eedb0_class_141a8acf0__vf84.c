/* class_141a8acf0::vf84 @ 0x1402eedb0
 * name: class_141a8acf0::vf84 (vtable); C name class_141a8acf0__vf84
 * 16 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8acf0 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141a8acf0 vtable_141a8acf0 [code]
 * interface:
 *   signature: i32@rax class_141a8acf0__vf84(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402eedb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eedb0_1) == 12, "");

struct s_1402eedb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eedb0_2) == 12, "");

// 0x1402eedb0 class_141a8acf0__vf84 (16 bytes)
// likely: the result (heuristic)
int32_t class_141a8acf0__vf84(uint64_t a1, struct s_1402eedb0_1 *a2, struct s_1402eedb0_2 *a3)
{
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return 0;
}
