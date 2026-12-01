/* sub_1405ec450 @ 0x1405ec450
 * 81 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ec498 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c344f0 slot 119, class_141c348f0 slot 119, class_141c34d00 slot 119, class_141c35118 slot 119, class_141c35520 slot 119, class_141c35928 slot 119, class_141c35d38 slot 119, class_141c36510 slot 119, … (31 in all)
 * vtable slots:
 *   slot 119 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 119 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 119 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 119 of 0x141c35118 vtable_141c35118 [code]
 *   slot 119 of 0x141c35520 vtable_141c35520 [code]
 *   slot 119 of 0x141c35928 vtable_141c35928 [code]
 *   slot 119 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 119 of 0x141c36510 vtable_141c36510 [code]
 *   slot 119 of 0x141c36918 vtable_141c36918 [code]
 *   slot 119 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 119 of 0x141c37118 vtable_141c37118 [code]
 *   slot 119 of 0x141c37518 vtable_141c37518 [code]
 *   slot 119 of 0x141c37918 vtable_141c37918 [code]
 *   slot 119 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 119 of 0x141c38118 vtable_141c38118 [code]
 *   slot 119 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void sub_1405ec450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c344f0::vf97 at 0x1405e590e, through class_141c344f0::vf119
 * virtual caller (likely): class_141c344f0::vf97 at 0x1405e6059, through class_141c344f0::vf119
 */
struct s_1405ec450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec450_0) == 312, "");

// 0x1405ec450 sub_1405ec450 (81 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1405ec450(struct s_1405ec450_0 *a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;

    v1 = *(ptr_u *)(((int64_t)a2 << 5) + a1->f0x130_64 + 8);
    VCALL(v1, 97)(v1, a3, a4, a5, a6, a7) /* likely */;
    return;
}
