/* sub_141450060 @ 0x141450060
 * 98 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141450093 sub_1413b1650
 *   0x1414500a5 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141450060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141450060_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450060_32) == 4, "");

// 0x141450060 sub_141450060 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141450060(void *a1, uint64_t a2)
{
    void *v1, *v4;
    struct s_141450060_32 *v2;
    uint32_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1 - 8 + a2 * 24;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b5;
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413b1650(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    continue_b5:
        v1 = v1 - 24;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
