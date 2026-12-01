/* sub_1404a1800 @ 0x1404a1800
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba4048 slot 79, class_141ba4728 slot 79
 * vtable slots:
 *   slot 79 of 0x141ba4048 vtable_141ba4048 [code]
 *   slot 79 of 0x141ba4728 vtable_141ba4728 [code]
 * interface:
 *   signature: void sub_1404a1800(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a1800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1800_1) == 60, "");

struct s_1404a1800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1800_0) == 168, "");

// 0x1404a1800 sub_1404a1800 (10 bytes)
// likely: that there is no result (heuristic)
void sub_1404a1800(struct s_1404a1800_0 *a1, struct s_1404a1800_1 *a2)
{
    a1->f0xa4_32 = a2->f0x38_32;
    return;
}
