/* sub_140590330 @ 0x140590330
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c071e8 slot 10, class_141c09bb0 slot 10, class_141d6abd0 slot 79, class_141d6cc10 slot 79, class_141ef0e28 slot 10, class_1420a1c48 slot 38, class_1420a1e28 slot 38, class_1420a2008 slot 38
 * vtable slots:
 *   slot 10 of 0x141c071e8 vtable_141c071e8 [code]
 *   slot 10 of 0x141c09bb0 vtable_141c09bb0 [code]
 *   slot 79 of 0x141d6abd0 vtable_141d6abd0 [code]
 *   slot 79 of 0x141d6cc10 vtable_141d6cc10 [code]
 *   slot 10 of 0x141ef0e28 vtable_141ef0e28 [code]
 *   slot 38 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 38 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 38 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: i32@rax sub_140590330(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140590330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590330_0) == 196, "");

// 0x140590330 sub_140590330 (7 bytes)
// likely: the result (heuristic)
int32_t sub_140590330(struct s_140590330_0 *a1)
{
    return a1->f0xc0_32;
}
