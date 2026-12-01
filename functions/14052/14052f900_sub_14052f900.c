/* sub_14052f900 @ 0x14052f900
 * 27 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 98, class_141be1bf8 slot 98, class_141be1f50 slot 98, class_141be22a8 slot 98, class_141d31118 slot 98, class_141d31470 slot 98, class_141d317c8 slot 98, class_141d31b20 slot 98, … (120 in all)
 * vtable slots:
 *   slot 98 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 98 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 98 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 98 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 98 of 0x141d31118 vtable_141d31118 [code]
 *   slot 98 of 0x141d31470 vtable_141d31470 [code]
 *   slot 98 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 98 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 98 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 98 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 98 of 0x141d32538 vtable_141d32538 [code]
 *   slot 98 of 0x141d32890 vtable_141d32890 [code]
 *   slot 98 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 98 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 98 of 0x141d33298 vtable_141d33298 [code]
 *   slot 98 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i32@rax sub_14052f900(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm3}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052f900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f900_0) == 100, "");

// 0x14052f900 sub_14052f900 (27 bytes)
// likely: the result (heuristic)
int32_t sub_14052f900(struct s_14052f900_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    if (f32_unordered(a4, 100.0f) || f32_lessgreater(a4, 100.0f)) {
        return (a1->f0x60_32 >> 8) & 1;
    }
    return 1;
}
