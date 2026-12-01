/* sub_140529080 @ 0x140529080
 * 242 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052909a sub_14057c700
 *   0x1405290ae sub_140a89850
 *   0x1405290ba sub_140560eb0
 *   0x1405290c6 sub_140560eb0
 *   0x1405290d2 sub_140560eb0
 *   0x1405290de sub_140560eb0
 *   0x1405290ed sub_140560fb0
 *   0x1405290fc sub_140560eb0
 *   0x14052910b sub_140560eb0
 *   0x14052911a sub_140560eb0
 *   0x140529129 sub_140560eb0
 *   0x140529138 sub_140560eb0
 *   0x140529147 sub_140560eb0
 *   0x140529156 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be2d40 slot 10, class_141be2dc8 slot 10, class_141be2e40 slot 10
 * vtable slots:
 *   slot 10 of 0x141be2d40 vtable_141be2d40 [code]
 *   slot 10 of 0x141be2dc8 vtable_141be2dc8 [code]
 *   slot 10 of 0x141be2e40 vtable_141be2e40 [code]
 * interface:
 *   signature: i32@rax sub_140529080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x140529080 sub_140529080 (242 bytes)
// likely: the result (heuristic)
int32_t sub_140529080(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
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
    sub_140560eb0(a2, (void *)a1 + 580) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 586) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 568) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 574) /* likely */;
    return v1;
}
