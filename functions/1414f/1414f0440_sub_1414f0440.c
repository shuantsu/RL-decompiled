/* sub_1414f0440 @ 0x1414f0440
 * 28 bytes, 2 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414f4000
 *   sub_1414f4a40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 5, class_14201a978 slot 5, class_14201b188 slot 5, class_14201b758 slot 5, class_14201b9f0 slot 5, class_14201bc88 slot 5, class_14201bf30 slot 5, class_14201c6e8 slot 5, … (39 in all)
 * vtable slots:
 *   slot 5 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 5 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 5 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 5 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 5 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 5 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 5 of 0x14201c730 vtable_14201c730 [code]
 *   slot 5 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 5 of 0x14201d060 vtable_14201d060 [code]
 *   slot 5 of 0x14201d288 vtable_14201d288 [code]
 *   slot 5 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 5 of 0x14201d720 vtable_14201d720 [code]
 *   slot 5 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 5 of 0x14201d990 vtable_14201d990 [code]
 *   slot 5 of 0x14201dda0 vtable_14201dda0 [code]
 *   slot 5 of 0x14201dfc8 vtable_14201dfc8 [code]
 * interface:
 *   signature: void sub_1414f0440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201bc88::vf3_off32 at 0x141528786, through class_14201a6b0::vf5 (vf5__purecall)
 * virtual caller (likely): sub_14152abe0 at 0x14152ac08, through class_14201a6b0::vf5 (vf5__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414f0440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f0440_1) == 9, "");

struct s_1414f4000_2; /* likely: accessed elsewhere (types.h) */

// 0x1414f0440 sub_1414f0440 (28 bytes)
// likely: that there is no result (heuristic)
void sub_1414f0440(struct class_14201a6b0 *this, struct s_1414f0440_1 *a2, void *a3, struct s_1414f4000_2 *a4)
{
    void *v1;

    v1 = (void *)this + 24;
    if (a2->f0x8_8 > 6) {
        sub_1414f4000(v1, a3, a4); return;
    }
    sub_1414f4a40(v1, a3, a4); return;
}
