/* sub_1405eced0 @ 0x1405eced0
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 49, class_141c3c318 slot 49, class_141f23e70 slot 13, class_14200f728 slot 5, class_142093ef8 slot 3, class_1420a18b8 slot 3, class_1420a1978 slot 3
 * vtable slots:
 *   slot 49 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 49 of 0x141c3c318 vtable_141c3c318 [code]
 *   slot 13 of 0x141f23e70 vtable_141f23e70 [code]
 *   slot 5 of 0x14200f728 vtable_14200f728 [code]
 *   slot 3 of 0x142093ef8 vtable_142093ef8 [code]
 *   slot 3 of 0x1420a18b8 vtable_1420a18b8 [code]
 *   slot 3 of 0x1420a1978 vtable_1420a1978 [code]
 * interface:
 *   signature: i64@rax sub_1405eced0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23d50::vf14_off144 at 0x1410a8820, through class_141ca4a50::vf13 (vf13__purecall)
 */
struct s_1405eced0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eced0_0) == 56, "");

// 0x1405eced0 sub_1405eced0 (5 bytes)
// likely: the result (heuristic)
void *sub_1405eced0(struct s_1405eced0_0 *a1)
{
    return (void *)a1->f0x30_64;
}
