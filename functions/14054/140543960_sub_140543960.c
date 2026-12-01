/* sub_140543960 @ 0x140543960
 * 63 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140543997 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84838 slot 4, class_141b852b0 slot 4, class_141b86860 slot 4, class_141b9f960 slot 4, class_141ba68d0 slot 4, class_141bace08 slot 4, class_141c01358 slot 4, class_141cdf598 slot 4, … (16 in all)
 * vtable slots:
 *   slot 4 of 0x141b84d90 vtable_141b84d90 [code]
 *   slot 4 of 0x141b85878 vtable_141b85878 [code]
 *   slot 4 of 0x141b86e30 vtable_141b86e30 [code]
 *   slot 4 of 0x141b9ff28 vtable_141b9ff28 [code]
 *   slot 4 of 0x141ba6e98 vtable_141ba6e98 [code]
 *   slot 4 of 0x141bad3d0 vtable_141bad3d0 [code]
 *   slot 4 of 0x141c01920 vtable_141c01920 [code]
 *   slot 4 of 0x141cdfb20 vtable_141cdfb20 [code]
 *   slot 4 of 0x141ee55a8 vtable_141ee55a8 [code]
 *   slot 4 of 0x141ee5b68 vtable_141ee5b68 [code]
 *   slot 4 of 0x141ee66e8 vtable_141ee66e8 [code]
 *   slot 4 of 0x141ee6ca8 vtable_141ee6ca8 [code]
 *   slot 4 of 0x141ee98d8 vtable_141ee98d8 [code]
 *   slot 4 of 0x141eebff0 vtable_141eebff0 [code]
 *   slot 4 of 0x141eed428 vtable_141eed428 [code]
 *   slot 4 of 0x141eedd18 vtable_141eedd18 [code]
 * interface:
 *   signature: void sub_140543960(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140543960_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140543960_2) == 12, "");

struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x140543960 sub_140543960 (63 bytes)
// likely: that there is no result (heuristic)
void sub_140543960(struct class_141b7b080 *this, uint64_t a2, struct s_140543960_2 *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a3->f0x4_32;
    v2 = (void *)(uint64_t)this->vt;
    local_18 = a3->f0x0_32;
    v3 = a3->f0x8_32;
    local_10 = v3;
    local_14 = v1;
    local_c = 0x3f800000;
    ((struct class_141b7b080_vtbl *)v2)->vf5__purecall(this, v3) /* likely */;
    return;
}
