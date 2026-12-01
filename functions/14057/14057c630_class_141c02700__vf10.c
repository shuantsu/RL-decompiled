/* class_141c02700::vf10 @ 0x14057c630
 * name: class_141c02700::vf10 (vtable); C name class_141c02700__vf10
 * 196 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c645 sub_14057c700
 *   0x14057c656 sub_140a89910
 *   0x14057c665 sub_140560eb0
 *   0x14057c674 sub_140560eb0
 *   0x14057c683 sub_140560eb0
 *   0x14057c692 sub_140560eb0
 *   0x14057c6a1 sub_140560fb0
 *   0x14057c6b0 sub_140560fb0
 *   0x14057c6bf sub_140560fb0
 *   0x14057c6ce sub_140560fb0
 *   0x14057c6dd sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c02700 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141c02700 vtable_141c02700 [code]
 * interface:
 *   signature: i32@rax class_141c02700__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c02700; /* likely: a class, its layout is in types.h */

// 0x14057c630 class_141c02700__vf10 (196 bytes)
// likely: the result (heuristic)
int32_t class_141c02700__vf10(struct class_141c02700 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 328) /* likely */;
    sub_140560eb0(a2, (void *)this + 334) /* likely */;
    sub_140560eb0(a2, (void *)this + 340) /* likely */;
    sub_140560eb0(a2, (void *)this + 346) /* likely */;
    sub_140560fb0(a2, (void *)this + 352) /* likely */;
    sub_140560fb0(a2, (void *)this + 358) /* likely */;
    sub_140560fb0(a2, (void *)this + 364) /* likely */;
    sub_140560fb0(a2, (void *)this + 370) /* likely */;
    sub_140560eb0(a2, (void *)this + 376) /* likely */;
    return v1;
}
