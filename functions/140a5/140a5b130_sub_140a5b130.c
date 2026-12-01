/* sub_140a5b130 @ 0x140a5b130
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012d88 slot 18, class_1420a1c48 slot 36, class_1420a1e28 slot 36, class_1420a2008 slot 36
 * vtable slots:
 *   slot 18 of 0x142012d88 vtable_142012d88 [code]
 *   slot 36 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 36 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 36 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: i32@rax sub_140a5b130(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5b130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b130_0) == 188, "");

// 0x140a5b130 sub_140a5b130 (7 bytes)
// likely: the result (heuristic)
int32_t sub_140a5b130(struct s_140a5b130_0 *a1)
{
    return a1->f0xb8_32;
}
