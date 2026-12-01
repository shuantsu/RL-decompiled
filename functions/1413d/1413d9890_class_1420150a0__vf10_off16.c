/* class_1420150a0::vf10_off16 @ 0x1413d9890
 * name: class_1420150a0::vf10_off16 (vtable); C name class_1420150a0__vf10_off16
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420150a0 (slot 10 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 10 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: i32@rax class_1420150a0__vf10_off16(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9890_0) == 32, "");

// 0x1413d9890 class_1420150a0__vf10_off16 (15 bytes)
// likely: the result (heuristic)
int32_t class_1420150a0__vf10_off16(struct s_1413d9890_0 *a1, uint32_t a2)
{
    return *(uint32_u *)(a1->f0x18_64 + (uint64_t)a2 * 20 + 8);
}
