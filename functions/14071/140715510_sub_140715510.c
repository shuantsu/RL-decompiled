/* sub_140715510 @ 0x140715510
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 91, class_141c80d60 slot 91, class_141c810a8 slot 91, class_141c813f8 slot 91, class_141c81748 slot 91, class_141c81ac0 slot 91, class_141c81e08 slot 91, class_141caac48 slot 91, … (174 in all)
 * vtable slots:
 *   slot 91 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 91 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 91 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 91 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 91 of 0x141c81748 vtable_141c81748 [code]
 *   slot 91 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 91 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 91 of 0x141caac48 vtable_141caac48 [code]
 *   slot 91 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 91 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 91 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 91 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 91 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 91 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 91 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 91 of 0x141cb9930 vtable_141cb9930 [code]
 * interface:
 *   signature: i32@rax sub_140715510(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140715510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715510_0) == 196, "");

// 0x140715510 sub_140715510 (10 bytes)
// likely: the result (heuristic)
int32_t sub_140715510(struct s_140715510_0 *a1)
{
    return a1->f0xc0_32 & 1;
}
