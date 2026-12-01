/* sub_140478d60 @ 0x140478d60
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b9d0b0 slot 22, class_141b9d1a8 slot 22, class_141b9d2a0 slot 22, class_141be7e58 slot 22, class_141be7f50 slot 22, class_141be8048 slot 22, class_141be8140 slot 22, class_141be8238 slot 22, … (9 in all)
 * vtable slots:
 *   slot 22 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 22 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 22 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 22 of 0x141be7e58 vtable_141be7e58 [code]
 *   slot 22 of 0x141be7f50 vtable_141be7f50 [code]
 *   slot 22 of 0x141be8048 vtable_141be8048 [code]
 *   slot 22 of 0x141be8140 vtable_141be8140 [code]
 *   slot 22 of 0x141be8238 vtable_141be8238 [code]
 *   slot 22 of 0x141c4a430 vtable_141c4a430 [code]
 * interface:
 *   signature: i32@rax sub_140478d60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140478d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478d60_0) == 168, "");

// 0x140478d60 sub_140478d60 (14 bytes)
// likely: the result (heuristic)
int32_t sub_140478d60(struct s_140478d60_0 *a1)
{
    return ((uint64_t)a1->f0xa4_32 << 3) + 272;
}
