/* sub_140bbbd00 @ 0x140bbbd00
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d6abd0 slot 80, class_141d6cc10 slot 80
 * vtable slots:
 *   slot 80 of 0x141d6abd0 vtable_141d6abd0 [code]
 *   slot 80 of 0x141d6cc10 vtable_141d6cc10 [code]
 * interface:
 *   signature: i64@rax sub_140bbbd00(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbbd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbbd00_0) == 192, "");

// 0x140bbbd00 sub_140bbbd00 (15 bytes)
// likely: the result (heuristic)
uint64_t sub_140bbbd00(struct s_140bbbd00_0 *a1, int32_t a2)
{
    return *(uint64_u *)(a1->f0xb8_64 + ((int64_t)a2 << 3));
}
