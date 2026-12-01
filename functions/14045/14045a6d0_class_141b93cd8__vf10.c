/* class_141b93cd8::vf10 @ 0x14045a6d0
 * name: class_141b93cd8::vf10 (vtable); C name class_141b93cd8__vf10
 * 211 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045a6e5 sub_14057c700
 *   0x14045a6f6 sub_140a89910
 *   0x14045a705 sub_140560eb0
 *   0x14045a714 sub_140560eb0
 *   0x14045a723 sub_140560fb0
 *   0x14045a732 sub_140560fb0
 *   0x14045a741 sub_140560eb0
 *   0x14045a750 sub_140560eb0
 *   0x14045a75f sub_140560eb0
 *   0x14045a76e sub_140560eb0
 *   0x14045a77d sub_140560eb0
 *   0x14045a78c sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b93cd8 (slot 10, overrides class_141b85cf8::vf10; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141b93cd8 vtable_141b93cd8 [code]
 *   slot 10 of 0x141b93d58 vtable_141b93d58 [code]
 * interface:
 *   signature: i32@rax class_141b93cd8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b93cd8; /* likely: a class, its layout is in types.h */

// 0x14045a6d0 class_141b93cd8__vf10 (211 bytes)
// likely: the result (heuristic)
int32_t class_141b93cd8__vf10(struct class_141b93cd8 *this, struct s_140560eb0_0 *a2)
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
    return v1;
}
