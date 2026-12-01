/* class_141cdac60::vf84 @ 0x1408bf450
 * name: class_141cdac60::vf84 (vtable); C name class_141cdac60__vf84
 * 21 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdac60 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141cdac60 vtable_141cdac60 [code]
 * interface:
 *   signature: i64@rax class_141cdac60__vf84(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bf450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408bf450_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf450_1) == 144, "");

struct s_1408bf450_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf450_16) == 152, "");

// 0x1408bf450 class_141cdac60__vf84 (21 bytes)
// likely: the result (heuristic)
uint64_t class_141cdac60__vf84(uint64_t a1, struct s_1408bf450_1 *a2)
{
    struct s_1408bf450_16 *v1;

    v1 = (struct s_1408bf450_16 *)a2->f0x88_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x90_64;
}
