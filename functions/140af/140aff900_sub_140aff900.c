/* sub_140aff900 @ 0x140aff900
 * 61 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aff922 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d439a0 slot 18, class_141d43cf8 slot 18, class_141e6ebb8 slot 18
 * vtable slots:
 *   slot 18 of 0x141d439a0 vtable_141d439a0 [code]
 *   slot 18 of 0x141d43cf8 vtable_141d43cf8 [code]
 *   slot 18 of 0x141e6ebb8 vtable_141e6ebb8 [code]
 * interface:
 *   signature: void sub_140aff900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aff900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff900_0) == 72, "");

// 0x140aff900 sub_140aff900 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140aff900(struct s_140aff900_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL && *(uint64_u *)a2 != 0) {
        VCALL(v1, 18)(v1) /* likely */;
    }
    sub_1403b22b0(a1); return;
}
