/* sub_1414f03b0 @ 0x1414f03b0
 * 137 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f03d5 (indirect)
 *   0x1414f0401 (indirect)
 *   0x1414f041b sub_14151f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c340 slot 5, class_14201c9c8 slot 5
 * vtable slots:
 *   slot 5 of 0x14201c480 vtable_14201c480 [code]
 *   slot 5 of 0x14201cb08 vtable_14201cb08 [code]
 * interface:
 *   signature: void sub_1414f03b0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201bc88::vf3_off32 at 0x141528786, through class_14201a6b0::vf5 (vf5__purecall)
 * virtual caller (likely): sub_14152abe0 at 0x14152ac08, through class_14201a6b0::vf5 (vf5__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414f03b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f03b0_32) == 40, "");

// 0x1414f03b0 sub_1414f03b0 (137 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1414f03b0(struct class_14201a6b0 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_1414f03b0_32 *v2;
    uint32_t v3;

    v1 = (void *)this - 8;
    v2 = (struct s_1414f03b0_32 *)VCALL(v1, 25)(v1) /* likely */;
    if (v2 != NULL) {
        v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
        VCALL(&v2->f0x20_64, 5)((void *)v2 + 32, a2, a3, a4) /* likely */;
        v3 = v2->f0x18_32;
        if ((v3 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v3 - 1;
            sub_14151f780(v2);
        }
    }
    return;
}
