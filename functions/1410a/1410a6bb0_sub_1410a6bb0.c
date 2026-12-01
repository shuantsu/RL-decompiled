/* sub_1410a6bb0 @ 0x1410a6bb0
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f23c70 slot 12, class_141f23fb8 slot 12, class_14200cec0 slot 3, class_14200e958 slot 4, class_1420119b0 slot 2, class_142014b98 slot 2
 * vtable slots:
 *   slot 12 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 12 of 0x141f24028 vtable_141f24028 [code]
 *   slot 3 of 0x14200cec0 vtable_14200cec0 [code]
 *   slot 4 of 0x14200e958 vtable_14200e958 [code]
 *   slot 2 of 0x1420119b0 vtable_1420119b0 [code]
 *   slot 2 of 0x142014b98 vtable_142014b98 [code]
 * interface:
 *   signature: i32@rax sub_1410a6bb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9125, through class_141f1a150::vf12 (vf12__purecall)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9161, through class_141f1a150::vf12 (vf12__purecall)
 */
struct s_1410a6bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a6bb0_0) == 60, "");

// 0x1410a6bb0 sub_1410a6bb0 (4 bytes)
// likely: the result (heuristic)
int32_t sub_1410a6bb0(struct s_1410a6bb0_0 *a1)
{
    return a1->f0x38_32;
}
