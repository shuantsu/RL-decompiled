/* sub_1413c27d0 @ 0x1413c27d0
 * 28 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c27e0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420102a0 slot 5, class_142012898 slot 5
 * vtable slots:
 *   slot 5 of 0x1420102a0 vtable_1420102a0 [code]
 *   slot 5 of 0x142012898 vtable_142012898 [code]
 * interface:
 *   signature: i64@rax sub_1413c27d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c27d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c27d0_0) == 24, "");

// 0x1413c27d0 sub_1413c27d0 (28 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c27d0(struct s_1413c27d0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 5)(v1) /* likely */;
    return a2;
}
