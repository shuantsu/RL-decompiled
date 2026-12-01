/* sub_141176570 @ 0x141176570
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142093ef8 slot 1, class_1420a18b8 slot 1, class_1420a1978 slot 1
 * vtable slots:
 *   slot 1 of 0x142093ef8 vtable_142093ef8 [code]
 *   slot 1 of 0x1420a18b8 vtable_1420a18b8 [code]
 *   slot 1 of 0x1420a1978 vtable_1420a1978 [code]
 * interface:
 *   signature: void sub_141176570(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141176570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176570_0) == 72, "");

// 0x141176570 sub_141176570 (5 bytes)
void sub_141176570(struct s_141176570_0 *a1, void *a2)
{
    a1->f0x40_64 = (uint64_t)a2;
    return;
}
