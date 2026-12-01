/* sub_1410bfac0 @ 0x1410bfac0
 * 72 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bfadf (indirect)
 *   0x1410bfaea (indirect)
 *   0x1410bfaf5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f37358 slot 1, class_141f3fcb0 slot 1
 * vtable slots:
 *   slot 1 of 0x141f37358 vtable_141f37358 [code]
 *   slot 1 of 0x141f3fcb0 vtable_141f3fcb0 [code]
 * interface:
 *   signature: i32@rax sub_1410bfac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bfac0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bfac0_0) == 64, "");

// 0x1410bfac0 sub_1410bfac0 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1410bfac0(struct s_1410bfac0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
    }
    VCALL(a1, 0)(a1, 0) /* likely */;
    VCALL(a2, 2)(a2, a1) /* likely */;
    return 1;
}
