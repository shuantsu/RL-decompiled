/* sub_1414ee100 @ 0x1414ee100
 * 97 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee122 (indirect)
 *   0x1414ee136 (indirect)
 *   0x1414ee151 (indirect)
 * tail calls:
 *   class_14201a758::vf1
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c6e8 slot 1, class_14201d018 slot 1
 * vtable slots:
 *   slot 1 of 0x14201c6e8 vtable_14201c6e8 [code]
 *   slot 1 of 0x14201d018 vtable_14201d018 [code]
 * interface:
 *   signature: void sub_1414ee100(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ee100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ee100_0) == 176, "");

// 0x1414ee100 sub_1414ee100 (97 bytes)
// likely: that there is no result (heuristic)
void sub_1414ee100(struct s_1414ee100_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint32_t v5;

    v1 = (void *)a1->f0xa8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0xa8_64) /* likely */;
    }
    v4 = (void *)a1->f0x68_64;
    if (v4 != NULL) {
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    class_14201a758__vf1((struct class_14201a758 *)a1); return;
}
