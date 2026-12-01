/* sub_1404bd200 @ 0x1404bd200
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bae938 slot 9, class_141f1b320 slot 9, class_141f1b3d0 slot 9, class_141f1b588 slot 9, class_141f1b620 slot 9, class_141f1b6b8 slot 9, class_141f1b750 slot 9, class_141f1d9b0 slot 9, … (13 in all)
 * vtable slots:
 *   slot 9 of 0x141bae938 vtable_141bae938 [code]
 *   slot 9 of 0x141f1b320 vtable_141f1b320 [code]
 *   slot 9 of 0x141f1b3d0 vtable_141f1b3d0 [code]
 *   slot 9 of 0x141f1b588 vtable_141f1b588 [code]
 *   slot 9 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 9 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 *   slot 9 of 0x141f1b750 vtable_141f1b750 [code]
 *   slot 9 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 9 of 0x141f20b38 vtable_141f20b38 [code]
 *   slot 9 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 9 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 9 of 0x141f21100 vtable_141f21100 [code]
 *   slot 9 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i64@rax sub_1404bd200(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bd200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd200_0) == 16, "");

// 0x1404bd200 sub_1404bd200 (19 bytes)
// likely: the result (heuristic)
uint64_t sub_1404bd200(struct s_1404bd200_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 9)(v1) /* likely */;
}
