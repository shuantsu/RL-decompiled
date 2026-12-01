/* sub_14088b400 @ 0x14088b400
 * 31 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 102, class_141c810a8 slot 102, class_141c813f8 slot 102, class_141c81748 slot 102, class_141caac48 slot 102, class_141caafe8 slot 102, class_141cab388 slot 102, class_141cb88a0 slot 102, … (155 in all)
 * vtable slots:
 *   slot 102 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 102 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 102 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 102 of 0x141c81748 vtable_141c81748 [code]
 *   slot 102 of 0x141caac48 vtable_141caac48 [code]
 *   slot 102 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 102 of 0x141cab388 vtable_141cab388 [code]
 *   slot 102 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 102 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 102 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 102 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 102 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 102 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 102 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 102 of 0x141cba320 vtable_141cba320 [code]
 *   slot 102 of 0x141cba670 vtable_141cba670 [code]
 * interface:
 *   signature: void sub_14088b400(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088b400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b400_1) == 309, "");

struct s_14088b400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b400_0) == 309, "");

// 0x14088b400 sub_14088b400 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14088b400(struct s_14088b400_0 *a1, struct s_14088b400_1 *a2)
{
    if (a2 != NULL) {
        a1->f0x130_32 = a2->f0x130_32;
        a1->f0x134_8 = a2->f0x134_8;
    }
    return;
}
