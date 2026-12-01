/* sub_141637990 @ 0x141637990
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416379a8 class_142051bb8::vf0
 *   0x1416379bd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142025148 slot 0, class_142027d70 slot 0, class_142027e90 slot 0, class_142028088 slot 0, class_142028518 slot 0, class_142028648 slot 0, class_142028778 slot 0, class_1420288a8 slot 0, … (12 in all)
 * vtable slots:
 *   slot 0 of 0x142025148 vtable_142025148 [code]
 *   slot 0 of 0x142027d70 vtable_142027d70 [code]
 *   slot 0 of 0x142027e90 vtable_142027e90 [code]
 *   slot 0 of 0x142028088 vtable_142028088 [code]
 *   slot 0 of 0x142028518 vtable_142028518 [code]
 *   slot 0 of 0x142028648 vtable_142028648 [code]
 *   slot 0 of 0x142028778 vtable_142028778 [code]
 *   slot 0 of 0x1420288a8 vtable_1420288a8 [code]
 *   slot 0 of 0x1420289d8 vtable_1420289d8 [code]
 *   slot 0 of 0x142051c18 vtable_142051c18 [code]
 *   slot 0 of 0x142051d18 vtable_142051d18 [code]
 *   slot 0 of 0x142055ed8 vtable_142055ed8 [code]
 * interface:
 *   signature: void sub_141637990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141637990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637990_0) == 208, "");

// 0x141637990 sub_141637990 (63 bytes)
// likely: that there is no result (heuristic)
void sub_141637990(struct s_141637990_0 *a1, uint64_t a2, uint64_t a3)
{
    class_142051bb8__vf0((struct class_142051bb8 *)a1, a2, a3);
    if (a1->f0xc8_64 != 0) {
        ((fn_t)a3)(a2, (void *)a1 + 200) /* likely */;
    }
    return;
}
