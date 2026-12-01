/* sub_14045aef0 @ 0x14045aef0
 * 182 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045af0a sub_14057c700
 *   0x14045af1e sub_140a89850
 *   0x14045af2a sub_140560eb0
 *   0x14045af36 sub_140560eb0
 *   0x14045af42 sub_140560eb0
 *   0x14045af4e sub_140560eb0
 *   0x14045af5d sub_140560fb0
 *   0x14045af6c sub_140560eb0
 *   0x14045af7b sub_140560eb0
 *   0x14045af8a sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93388 slot 10, class_141b93498 slot 10, class_141b93588 slot 10, class_141d2da00 slot 10
 * vtable slots:
 *   slot 10 of 0x141b93388 vtable_141b93388 [code]
 *   slot 10 of 0x141b93498 vtable_141b93498 [code]
 *   slot 10 of 0x141b93588 vtable_141b93588 [code]
 *   slot 10 of 0x141d2da00 vtable_141d2da00 [code]
 * interface:
 *   signature: i32@rax sub_14045aef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14045aef0 sub_14045aef0 (182 bytes)
// likely: the result (heuristic)
int32_t sub_14045aef0(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(a1, a2);
    sub_140a89850(a2, (void *)a1 + 408) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 516) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 522) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 528) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 534) /* likely */;
    sub_140560fb0(a2, (void *)a1 + 540) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 546) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 552) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 558) /* likely */;
    return v1;
}
