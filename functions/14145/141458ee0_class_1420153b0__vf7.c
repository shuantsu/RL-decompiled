/* class_1420153b0::vf7 @ 0x141458ee0
 * name: class_1420153b0::vf7 (vtable); C name class_1420153b0__vf7
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420153b0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420153b0 vtable_1420153b0 [code]
 * interface:
 *   signature: i64@rax class_1420153b0__vf7(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141458ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141458ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458ee0_1) == 48, "");

struct s_141458ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458ee0_32) == 40, "");

// 0x141458ee0 class_1420153b0__vf7 (17 bytes)
// likely: the result (heuristic)
uint64_t class_1420153b0__vf7(uint64_t a1, struct s_141458ee0_1 *a2)
{
    return (*(uint64_u *)(a2->f0x28_64 + 32) & 0xfffffffffffffffc) + 12;
}
