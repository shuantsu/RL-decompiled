/* sub_140bc7580 @ 0x140bc7580
 * 133 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc759f sub_140bc80b0
 *   0x140bc75c9 sub_140bc4c40
 *   0x140bc75e7 sub_140bc80b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc7580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf580_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140bc7580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc7580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc7580_0) == 136, "");

// 0x140bc7580 sub_140bc7580 (133 bytes)
// likely: that there is no result (heuristic)
void sub_140bc7580(struct s_140bc7580_0 *a1, void *a2, void *a3)
{
    struct s_140bc7580_0 *v1;

    if ((uint32_t)sub_140bc80b0((void *)a1 + 232, a2, a3) == 0) {
        return;
    }
    do {
        v1 = (struct s_140bc7580_0 *)a1->f0x80_64;
        if (v1 == NULL) break;
        if (sub_140bc4c40((void *)v1 + 232, a2, a1) != 0) break;
        a1 = (struct s_140bc7580_0 *)a1->f0x80_64;
    } while ((uint32_t)sub_140bc80b0((void *)a1 + 232, a2, a3) != 0);
    return;
}
