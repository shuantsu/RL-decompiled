/* sub_14045a430 @ 0x14045a430
 * 211 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045a445 sub_14057c700
 *   0x14045a456 sub_140a89910
 *   0x14045a465 sub_140560eb0
 *   0x14045a474 sub_140560eb0
 *   0x14045a483 sub_140560fb0
 *   0x14045a492 sub_140560fb0
 *   0x14045a4a1 sub_140560eb0
 *   0x14045a4b0 sub_140560eb0
 *   0x14045a4bf sub_140560eb0
 *   0x14045a4ce sub_140560eb0
 *   0x14045a4dd sub_140560eb0
 *   0x14045a4ec sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93678 slot 10, class_141b936f8 slot 10, class_141b93948 slot 10, class_141b939b8 slot 10
 * vtable slots:
 *   slot 10 of 0x141b93678 vtable_141b93678 [code]
 *   slot 10 of 0x141b936f8 vtable_141b936f8 [code]
 *   slot 10 of 0x141b93948 vtable_141b93948 [code]
 *   slot 10 of 0x141b939b8 vtable_141b939b8 [code]
 * interface:
 *   signature: i32@rax sub_14045a430(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14057c700_0; /* likely: accessed elsewhere (types.h) */

// 0x14045a430 sub_14045a430 (211 bytes)
// likely: the result (heuristic)
int32_t sub_14045a430(struct s_14057c700_0 *a1, struct s_140560eb0_0 *a2)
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
    return v1;
}
