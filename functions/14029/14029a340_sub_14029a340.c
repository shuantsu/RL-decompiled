/* sub_14029a340 @ 0x14029a340
 * 114 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a358 (indirect)
 *   0x14029a36a (indirect)
 *   0x14029a381 (indirect)
 *   0x14029a39f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 15, class_141a60df0 slot 15, class_141a61138 slot 15, class_141a611b8 slot 15, class_141a612a8 slot 15, class_141a61388 slot 15, class_141a614f0 slot 15, class_141a61820 slot 15, … (13 in all)
 * vtable slots:
 *   slot 15 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 15 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 15 of 0x141a61138 vtable_141a61138 [code]
 *   slot 15 of 0x141a611b8 vtable_141a611b8 [code]
 *   slot 15 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 15 of 0x141a61388 vtable_141a61388 [code]
 *   slot 15 of 0x141a614f0 vtable_141a614f0 [code]
 *   slot 15 of 0x141a61820 vtable_141a61820 [code]
 *   slot 15 of 0x141a61930 vtable_141a61930 [code]
 *   slot 15 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 15 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 15 of 0x141a61e08 vtable_141a61e08 [code]
 *   slot 15 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: void sub_14029a340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029a340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a340_32) == 16, "");

// 0x14029a340 sub_14029a340 (114 bytes)
// likely: that there is no result (heuristic)
void sub_14029a340(void *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_14029a340_32 *v2;

    v1 = VCALL(a1, 13)(a1) /* likely */;
    v2 = (struct s_14029a340_32 *)VCALL(a2, 3)(a2, (int64_t)(int32_t)v1, 1) /* likely */;
    v3 = VCALL(a1, 14)(a1, v2->f0x8_64, a2) /* likely */;
    VCALL(a2, 4)(a2, v2, v3, 0x50414853, a1) /* likely */;
    return;
}
