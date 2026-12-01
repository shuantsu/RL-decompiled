/* sub_1414edfd0 @ 0x1414edfd0
 * 93 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414edff2 (indirect)
 *   0x1414ee006 (indirect)
 *   0x1414ee00c class_14201a758::vf1
 *   0x1414ee01a sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142020050 slot 1, class_1420201f0 slot 1, class_142020418 slot 1, class_142020640 slot 1, class_142020868 slot 1, class_142020a90 slot 1
 * vtable slots:
 *   slot 1 of 0x142020050 vtable_142020050 [code]
 *   slot 1 of 0x1420201f0 vtable_1420201f0 [code]
 *   slot 1 of 0x142020418 vtable_142020418 [code]
 *   slot 1 of 0x142020640 vtable_142020640 [code]
 *   slot 1 of 0x142020868 vtable_142020868 [code]
 *   slot 1 of 0x142020a90 vtable_142020a90 [code]
 * interface:
 *   signature: void sub_1414edfd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414edfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414edfd0_0) == 176, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414edfd0 sub_1414edfd0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1414edfd0(struct s_1414edfd0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_14135f700_0 *v4;

    v1 = (void *)a1->f0xa8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0xa8_64) /* likely */;
    }
    class_14201a758__vf1((struct class_14201a758 *)a1);
    v4 = (struct s_14135f700_0 *)a1->f0x68_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x68_64 = 0;
    return;
}
