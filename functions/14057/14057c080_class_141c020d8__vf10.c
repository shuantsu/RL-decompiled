/* class_141c020d8::vf10 @ 0x14057c080
 * name: class_141c020d8::vf10 (vtable); C name class_141c020d8__vf10
 * 271 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c095 sub_14057c700
 *   0x14057c0a6 sub_140a89910
 *   0x14057c0b5 sub_140560eb0
 *   0x14057c0c4 sub_140560eb0
 *   0x14057c0d3 sub_140560fb0
 *   0x14057c0e2 sub_140560fb0
 *   0x14057c0f1 sub_140560eb0
 *   0x14057c100 sub_140560eb0
 *   0x14057c10f sub_140560eb0
 *   0x14057c11e sub_140560eb0
 *   0x14057c12d sub_140560eb0
 *   0x14057c13c sub_140560eb0
 *   0x14057c14b sub_140560eb0
 *   0x14057c15a sub_140560eb0
 *   0x14057c169 sub_140560eb0
 *   0x14057c178 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c020d8 (slot 10, overrides class_141b93be8::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141c020d8 vtable_141c020d8 [code]
 * interface:
 *   signature: i32@rax class_141c020d8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c020d8; /* likely: a class, its layout is in types.h */

// 0x14057c080 class_141c020d8__vf10 (271 bytes)
// likely: the result (heuristic)
int32_t class_141c020d8__vf10(struct class_141c020d8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 410) /* likely */;
    sub_140560eb0(a2, (void *)this + 458) /* likely */;
    sub_140560eb0(a2, (void *)this + 488) /* likely */;
    sub_140560fb0(a2, (void *)this + 464) /* likely */;
    sub_140560fb0(a2, (void *)this + 470) /* likely */;
    sub_140560eb0(a2, (void *)this + 476) /* likely */;
    sub_140560eb0(a2, (void *)this + 482) /* likely */;
    sub_140560eb0(a2, (void *)this + 494) /* likely */;
    sub_140560eb0(a2, (void *)this + 500) /* likely */;
    sub_140560eb0(a2, (void *)this + 512) /* likely */;
    sub_140560eb0(a2, (void *)this + 518) /* likely */;
    sub_140560eb0(a2, (void *)this + 528) /* likely */;
    sub_140560eb0(a2, (void *)this + 534) /* likely */;
    sub_140560eb0(a2, (void *)this + 540) /* likely */;
    sub_140560eb0(a2, (void *)this + 546) /* likely */;
    return v1;
}
