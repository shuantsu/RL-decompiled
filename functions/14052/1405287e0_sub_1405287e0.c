/* sub_1405287e0 @ 0x1405287e0
 * 241 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405287f5 sub_14057c700
 *   0x140528806 sub_140a89910
 *   0x140528815 sub_140560eb0
 *   0x140528824 sub_140560eb0
 *   0x140528833 sub_140560fb0
 *   0x140528842 sub_140560fb0
 *   0x140528851 sub_140560eb0
 *   0x140528860 sub_140560eb0
 *   0x14052886f sub_140560eb0
 *   0x14052887e sub_140560eb0
 *   0x14052888d sub_140560eb0
 *   0x14052889c sub_140560eb0
 *   0x1405288ab sub_140560eb0
 *   0x1405288ba sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be2f98 slot 10, class_141be30f8 slot 10
 * vtable slots:
 *   slot 10 of 0x141be2f98 vtable_141be2f98 [code]
 *   slot 10 of 0x141be30f8 vtable_141be30f8 [code]
 * interface:
 *   signature: i32@rax sub_1405287e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x1405287e0 sub_1405287e0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_1405287e0(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89910(a2, (void *)a1 + 442) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 490) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 520) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 496) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 502) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 508) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 514) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 526) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 532) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 544) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 550) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 560) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 566) /* likely */;
    return v1;
}
