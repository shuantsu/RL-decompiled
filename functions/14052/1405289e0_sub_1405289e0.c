/* sub_1405289e0 @ 0x1405289e0
 * 241 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405289f5 sub_14057c700
 *   0x140528a06 sub_140a89910
 *   0x140528a15 sub_140560eb0
 *   0x140528a24 sub_140560eb0
 *   0x140528a33 sub_140560fb0
 *   0x140528a42 sub_140560fb0
 *   0x140528a51 sub_140560eb0
 *   0x140528a60 sub_140560eb0
 *   0x140528a6f sub_140560eb0
 *   0x140528a7e sub_140560eb0
 *   0x140528a8d sub_140560eb0
 *   0x140528a9c sub_140560eb0
 *   0x140528aab sub_140560eb0
 *   0x140528aba sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be2eb8 slot 10, class_141be3018 slot 10
 * vtable slots:
 *   slot 10 of 0x141be2eb8 vtable_141be2eb8 [code]
 *   slot 10 of 0x141be3018 vtable_141be3018 [code]
 * interface:
 *   signature: i32@rax sub_1405289e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x1405289e0 sub_1405289e0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_1405289e0(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89910(a2, (void *)a1 + 346) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 394) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 424) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 400) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 406) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 412) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 418) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 430) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 436) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 448) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 454) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 464) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 470) /* likely */;
    return v1;
}
