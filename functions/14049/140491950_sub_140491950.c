/* sub_140491950 @ 0x140491950
 * 189 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049196a sub_140560eb0
 *   0x140491976 sub_140560eb0
 *   0x140491982 sub_140560eb0
 *   0x14049198e sub_140560eb0
 *   0x14049199a sub_140560eb0
 *   0x1404919a6 sub_140560eb0
 *   0x1404919b2 sub_140560eb0
 *   0x1404919be sub_140560eb0
 *   0x1404919ca sub_140560eb0
 *   0x1404919d6 sub_140560eb0
 *   0x1404919e2 sub_140560eb0
 *   0x1404919ee sub_140560eb0
 *   0x1404919fa sub_140560eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140491950(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140491950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491950_0) == 20, "");

// 0x140491950 sub_140491950 (189 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140491950_0 *sub_140491950(struct s_140491950_0 *a1, void *a2)
{
    if ((int32_t)a1->f0x10_32 >= 29) {
        sub_140560eb0(a1, a2) /* likely */;
        sub_140560eb0(a1, a2 + 6) /* likely */;
        sub_140560eb0(a1, a2 + 12) /* likely */;
        sub_140560eb0(a1, a2 + 18) /* likely */;
        sub_140560eb0(a1, a2 + 24) /* likely */;
        sub_140560eb0(a1, a2 + 30) /* likely */;
        sub_140560eb0(a1, a2 + 36) /* likely */;
        sub_140560eb0(a1, a2 + 42) /* likely */;
        sub_140560eb0(a1, a2 + 48) /* likely */;
        sub_140560eb0(a1, a2 + 54) /* likely */;
        sub_140560eb0(a1, a2 + 60) /* likely */;
        sub_140560eb0(a1, a2 + 66) /* likely */;
        sub_140560eb0(a1, a2 + 72) /* likely */;
    }
    return a1;
}
