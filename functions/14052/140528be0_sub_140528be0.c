/* sub_140528be0 @ 0x140528be0
 * 241 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140528bf5 sub_14057c700
 *   0x140528c06 sub_140a89910
 *   0x140528c15 sub_140560eb0
 *   0x140528c24 sub_140560eb0
 *   0x140528c33 sub_140560fb0
 *   0x140528c42 sub_140560fb0
 *   0x140528c51 sub_140560eb0
 *   0x140528c60 sub_140560eb0
 *   0x140528c6f sub_140560eb0
 *   0x140528c7e sub_140560eb0
 *   0x140528c8d sub_140560eb0
 *   0x140528c9c sub_140560eb0
 *   0x140528cab sub_140560eb0
 *   0x140528cba sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be2f28 slot 10, class_141be3088 slot 10
 * vtable slots:
 *   slot 10 of 0x141be2f28 vtable_141be2f28 [code]
 *   slot 10 of 0x141be3088 vtable_141be3088 [code]
 * interface:
 *   signature: i32@rax sub_140528be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x140528be0 sub_140528be0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_140528be0(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89910(a2, (void *)a1 + 378) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 426) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 456) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 432) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 438) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 444) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 450) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 462) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 468) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 480) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 486) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 496) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 502) /* likely */;
    return v1;
}
