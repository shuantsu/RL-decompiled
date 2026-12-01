/* sub_141645410 @ 0x141645410
 * 13 bytes, 1 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 26, class_142052988 slot 26
 * vtable slots:
 *   slot 26 of 0x142051230 vtable_142051230 [code]
 *   slot 26 of 0x142052988 vtable_142052988 [code]
 * interface:
 *   signature: i8@rax sub_141645410(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141645410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645410_32) == 64, "");

// 0x141645410 sub_141645410 (13 bytes)
// likely: the result (heuristic)
int8_t sub_141645410(struct class_142052988 *this)
{
    return *(uint64_u *)(this->f0x18_64 + 56) == 0;
}
