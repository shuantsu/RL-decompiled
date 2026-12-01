/* sub_14057c520 @ 0x14057c520
 * 272 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c53a sub_14057c700
 *   0x14057c54e sub_140a89850
 *   0x14057c55a sub_140560eb0
 *   0x14057c566 sub_140560eb0
 *   0x14057c572 sub_140560eb0
 *   0x14057c57e sub_140560eb0
 *   0x14057c58d sub_140560fb0
 *   0x14057c59c sub_140560eb0
 *   0x14057c5ab sub_140560eb0
 *   0x14057c5ba sub_140560eb0
 *   0x14057c5c9 sub_140560eb0
 *   0x14057c5d8 sub_140560eb0
 *   0x14057c5e7 sub_140560eb0
 *   0x14057c5f6 sub_140560eb0
 *   0x14057c605 sub_140560eb0
 *   0x14057c614 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c01bd0 slot 10, class_141c01c48 slot 10
 * vtable slots:
 *   slot 10 of 0x141c01bd0 vtable_141c01bd0 [code]
 *   slot 10 of 0x141c01c48 vtable_141c01c48 [code]
 * interface:
 *   signature: i32@rax sub_14057c520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14057c520 sub_14057c520 (272 bytes)
// likely: the result (heuristic)
int32_t sub_14057c520(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89850(a2, (void *)a1 + 312) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 420) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 426) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 432) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 438) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 444) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 450) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 456) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 462) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 496) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 502) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 472) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 478) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 484) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 490) /* likely */;
    return v1;
}
