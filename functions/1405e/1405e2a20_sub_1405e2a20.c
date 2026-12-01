/* sub_1405e2a20 @ 0x1405e2a20
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 50, class_141c3c318 slot 50, class_14200d570 slot 1, class_14200f7e8 slot 2, class_142012cc8 slot 1, class_14201c170 slot 54, class_142055090 slot 10
 * vtable slots:
 *   slot 50 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 50 of 0x141c3c318 vtable_141c3c318 [code]
 *   slot 1 of 0x14200d570 vtable_14200d570 [code]
 *   slot 2 of 0x14200f7e8 vtable_14200f7e8 [code]
 *   slot 1 of 0x142012cc8 vtable_142012cc8 [code]
 *   slot 54 of 0x14201c170 vtable_14201c170 [code]
 *   slot 10 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i64@rax sub_1405e2a20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e2a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a20_0) == 64, "");

// 0x1405e2a20 sub_1405e2a20 (5 bytes)
// likely: the result (heuristic)
void *sub_1405e2a20(struct s_1405e2a20_0 *a1)
{
    return (void *)a1->f0x38_64;
}
