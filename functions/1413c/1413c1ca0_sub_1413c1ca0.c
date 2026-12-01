/* sub_1413c1ca0 @ 0x1413c1ca0
 * 72 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1cb3 (indirect)
 *   0x1413c1cc1 (indirect)
 * tail calls:
 *   sub_1413627d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420102a0 slot 12, class_142012898 slot 12
 * vtable slots:
 *   slot 12 of 0x1420102a0 vtable_1420102a0 [code]
 *   slot 12 of 0x142012898 vtable_142012898 [code]
 * interface:
 *   signature: i64@rax sub_1413c1ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c1ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1ca0_0) == 24, "");

struct s_1413627d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413c1ca0 sub_1413c1ca0 (72 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c1ca0(struct s_1413c1ca0_0 *a1, struct s_1413627d0_1 *a2)
{
    void *v1;

    if ((uint8_t)VCALL(a1, 11)(a1) /* likely */ == 0) {
        return sub_1413627d0(a1, a2);
    }
    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 1)(v1) /* likely */;
    return a1->f0x10_64;
}
