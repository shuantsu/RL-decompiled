/* sub_1403c9a50 @ 0x1403c9a50
 * 39 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b76d38 slot 94, class_141b770a8 slot 94
 * vtable slots:
 *   slot 94 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 94 of 0x141b770a8 vtable_141b770a8 [code]
 * interface:
 *   signature: void sub_1403c9a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 */
struct s_1403c9a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9a50_0) == 120, "");

// 0x1403c9a50 sub_1403c9a50 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1403c9a50(struct s_1403c9a50_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = a1->f0x70_32;
    if (v1 != 1) {
        memcpy(a2, a3, (int64_t)(int32_t)(v1 * a1->f0x74_32)) /* likely */; return;
    }
    *(uint64_u *)a2 = *(uint64_u *)a3;
    return;
}
