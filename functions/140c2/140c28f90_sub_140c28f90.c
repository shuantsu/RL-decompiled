/* sub_140c28f90 @ 0x140c28f90
 * 43 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c28fa3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8c6e8 slot 6, class_141d8c758 slot 6
 * vtable slots:
 *   slot 6 of 0x141d8c6e8 vtable_141d8c6e8 [code]
 *   slot 6 of 0x141d8c758 vtable_141d8c758 [code]
 * interface:
 *   signature: i32@rax sub_140c28f90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c28f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28f90_0) == 72, "");

// 0x140c28f90 sub_140c28f90 (43 bytes)
// likely: the result (heuristic)
int32_t sub_140c28f90(struct s_140c28f90_0 *a1)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)VCALL(v1, 5)(v1, a1) /* likely */ != 0;
    return v2;
}
