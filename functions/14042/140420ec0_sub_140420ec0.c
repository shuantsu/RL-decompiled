/* sub_140420ec0 @ 0x140420ec0
 * 181 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140420ed5 sub_14057c700
 *   0x140420ee6 sub_140a89910
 *   0x140420ef5 sub_140560eb0
 *   0x140420f04 sub_140560eb0
 *   0x140420f13 sub_140560fb0
 *   0x140420f22 sub_140560fb0
 *   0x140420f31 sub_140560eb0
 *   0x140420f40 sub_140560eb0
 *   0x140420f4f sub_140560eb0
 *   0x140420f5e sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b85e78 slot 10, class_141b85fe8 slot 10
 * vtable slots:
 *   slot 10 of 0x141b85e78 vtable_141b85e78 [code]
 *   slot 10 of 0x141b85fe8 vtable_141b85fe8 [code]
 * interface:
 *   signature: i32@rax sub_140420ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x140420ec0 sub_140420ec0 (181 bytes)
// likely: the result (heuristic)
int32_t sub_140420ec0(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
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
    return v1;
}
