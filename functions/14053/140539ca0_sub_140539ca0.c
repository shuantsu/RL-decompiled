/* sub_140539ca0 @ 0x140539ca0
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be7c68 slot 22, class_141c01260 slot 22
 * vtable slots:
 *   slot 22 of 0x141be7c68 vtable_141be7c68 [code]
 *   slot 22 of 0x141c01260 vtable_141c01260 [code]
 * interface:
 *   signature: i32@rax sub_140539ca0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140539ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539ca0_0) == 168, "");

// 0x140539ca0 sub_140539ca0 (14 bytes)
// likely: the result (heuristic)
int32_t sub_140539ca0(struct s_140539ca0_0 *a1)
{
    return ((uint64_t)a1->f0xa4_32 << 3) + 288;
}
