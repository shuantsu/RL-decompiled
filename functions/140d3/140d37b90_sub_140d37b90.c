/* sub_140d37b90 @ 0x140d37b90
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e1cc60 slot 8, class_141e1cf88 slot 8
 * vtable slots:
 *   slot 8 of 0x141e1cc60 vtable_141e1cc60 [code]
 *   slot 8 of 0x141e1cf88 vtable_141e1cf88 [code]
 * interface:
 *   signature: i32@rax sub_140d37b90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d24bb0 at 0x140d24c32, through class_141e1cf88::vf8
 * virtual caller (likely): sub_140d25220 at 0x140d252a2, through class_141e1cc60::vf8
 */
struct s_140d37b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37b90_1) == 9, "");

struct s_140d37b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37b90_0) == 36, "");

// 0x140d37b90 sub_140d37b90 (20 bytes)
// likely: the result (heuristic)
int32_t sub_140d37b90(struct s_140d37b90_0 *a1, struct s_140d37b90_1 *a2)
{
    a1->f0x18_64 = a2->f0x0_64;
    a1->f0x20_32 = a2->f0x8_8;
    return 1;
}
