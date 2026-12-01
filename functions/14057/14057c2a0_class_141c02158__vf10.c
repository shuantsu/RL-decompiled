/* class_141c02158::vf10 @ 0x14057c2a0
 * name: class_141c02158::vf10 (vtable); C name class_141c02158__vf10
 * 271 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057c2b5 sub_14057c700
 *   0x14057c2c6 sub_140a89910
 *   0x14057c2d5 sub_140560eb0
 *   0x14057c2e4 sub_140560eb0
 *   0x14057c2f3 sub_140560fb0
 *   0x14057c302 sub_140560fb0
 *   0x14057c311 sub_140560eb0
 *   0x14057c320 sub_140560eb0
 *   0x14057c32f sub_140560eb0
 *   0x14057c33e sub_140560eb0
 *   0x14057c34d sub_140560eb0
 *   0x14057c35c sub_140560eb0
 *   0x14057c36b sub_140560eb0
 *   0x14057c37a sub_140560eb0
 *   0x14057c389 sub_140560eb0
 *   0x14057c398 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c02158 (slot 10, overrides class_141b93cd8::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141c02158 vtable_141c02158 [code]
 * interface:
 *   signature: i32@rax class_141c02158__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c02158; /* likely: a class, its layout is in types.h */

// 0x14057c2a0 class_141c02158__vf10 (271 bytes)
// likely: the result (heuristic)
int32_t class_141c02158__vf10(struct class_141c02158 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 538) /* likely */;
    sub_140560eb0(a2, (void *)this + 586) /* likely */;
    sub_140560eb0(a2, (void *)this + 616) /* likely */;
    sub_140560fb0(a2, (void *)this + 592) /* likely */;
    sub_140560fb0(a2, (void *)this + 598) /* likely */;
    sub_140560eb0(a2, (void *)this + 604) /* likely */;
    sub_140560eb0(a2, (void *)this + 610) /* likely */;
    sub_140560eb0(a2, (void *)this + 622) /* likely */;
    sub_140560eb0(a2, (void *)this + 628) /* likely */;
    sub_140560eb0(a2, (void *)this + 640) /* likely */;
    sub_140560eb0(a2, (void *)this + 646) /* likely */;
    sub_140560eb0(a2, (void *)this + 656) /* likely */;
    sub_140560eb0(a2, (void *)this + 662) /* likely */;
    sub_140560eb0(a2, (void *)this + 668) /* likely */;
    sub_140560eb0(a2, (void *)this + 674) /* likely */;
    return v1;
}
