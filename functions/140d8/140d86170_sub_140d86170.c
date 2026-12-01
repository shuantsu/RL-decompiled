/* sub_140d86170 @ 0x140d86170
 * 88 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8619b (indirect)
 *   0x140d861b3 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e2d6e8 slot 4, class_141e2f270 slot 4, class_141e2f300 slot 4, class_141e2f330 slot 4, class_141e2f390 slot 4, class_141e2f3c0 slot 4
 * vtable slots:
 *   slot 4 of 0x141e2d6e8 vtable_141e2d6e8 [code]
 *   slot 4 of 0x141e2f270 vtable_141e2f270 [code]
 *   slot 4 of 0x141e2f300 vtable_141e2f300 [code]
 *   slot 4 of 0x141e2f330 vtable_141e2f330 [code]
 *   slot 4 of 0x141e2f390 vtable_141e2f390 [code]
 *   slot 4 of 0x141e2f3c0 vtable_141e2f3c0 [code]
 * interface:
 *   signature: void sub_140d86170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d86170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86170_0) == 80, "");

// 0x140d86170 sub_140d86170 (88 bytes)
// likely: that there is no result (heuristic)
void sub_140d86170(struct s_140d86170_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, (uint64_t)v1 != (uint64_t)a1 + 16) /* likely */;
        a1->f0x48_64 = 0;
    }
    if ((uint8_t)a2 != 0) {
        sub_14038f780();
    }
    return;
}
