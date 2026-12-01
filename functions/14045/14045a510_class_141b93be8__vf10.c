/* class_141b93be8::vf10 @ 0x14045a510
 * name: class_141b93be8::vf10 (vtable); C name class_141b93be8__vf10
 * 211 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045a525 sub_14057c700
 *   0x14045a536 sub_140a89910
 *   0x14045a545 sub_140560eb0
 *   0x14045a554 sub_140560eb0
 *   0x14045a563 sub_140560fb0
 *   0x14045a572 sub_140560fb0
 *   0x14045a581 sub_140560eb0
 *   0x14045a590 sub_140560eb0
 *   0x14045a59f sub_140560eb0
 *   0x14045a5ae sub_140560eb0
 *   0x14045a5bd sub_140560eb0
 *   0x14045a5cc sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b93be8 (slot 10, overrides class_141b85c78::vf10; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141b93be8 vtable_141b93be8 [code]
 *   slot 10 of 0x141b93c68 vtable_141b93c68 [code]
 * interface:
 *   signature: i32@rax class_141b93be8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b93be8; /* likely: a class, its layout is in types.h */

// 0x14045a510 class_141b93be8__vf10 (211 bytes)
// likely: the result (heuristic)
int32_t class_141b93be8__vf10(struct class_141b93be8 *this, struct s_140560eb0_0 *a2)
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
    return v1;
}
