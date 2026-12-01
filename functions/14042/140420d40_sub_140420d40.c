/* sub_140420d40 @ 0x140420d40
 * 181 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140420d55 sub_14057c700
 *   0x140420d66 sub_140a89910
 *   0x140420d75 sub_140560eb0
 *   0x140420d84 sub_140560eb0
 *   0x140420d93 sub_140560fb0
 *   0x140420da2 sub_140560fb0
 *   0x140420db1 sub_140560eb0
 *   0x140420dc0 sub_140560eb0
 *   0x140420dcf sub_140560eb0
 *   0x140420dde sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b85df8 slot 10, class_141b85f78 slot 10
 * vtable slots:
 *   slot 10 of 0x141b85df8 vtable_141b85df8 [code]
 *   slot 10 of 0x141b85f78 vtable_141b85f78 [code]
 * interface:
 *   signature: i32@rax sub_140420d40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x140420d40 sub_140420d40 (181 bytes)
// likely: the result (heuristic)
int32_t sub_140420d40(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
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
    return v1;
}
