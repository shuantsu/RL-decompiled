/* class_141c1f360::vf252 @ 0x1405cb410
 * name: class_141c1f360::vf252 (vtable); C name class_141c1f360__vf252
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 252, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 252 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 252 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 252 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 252 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 252 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 252 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 252 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 252 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf252(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cb410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb410_1) == 256, "");

// 0x1405cb410 class_141c1f360__vf252 (15 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf252(uint64_t a1, struct s_1405cb410_1 *a2)
{
    return ~(a2->f0xfc_32 >> 23) & 1;
}
