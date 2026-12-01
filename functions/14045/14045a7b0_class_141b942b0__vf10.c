/* class_141b942b0::vf10 @ 0x14045a7b0
 * name: class_141b942b0::vf10 (vtable); C name class_141b942b0__vf10
 * 194 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045a7d2 sub_14057c700
 *   0x14045a7e4 sub_140560eb0
 *   0x14045a7f3 sub_140560eb0
 *   0x14045a802 sub_140a89910
 *   0x14045a811 sub_140560eb0
 *   0x14045a820 sub_140560fb0
 *   0x14045a82f sub_140560fb0
 *   0x14045a83e sub_140560eb0
 *   0x14045a84d sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b942b0 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141b942b0 vtable_141b942b0 [code]
 * interface:
 *   signature: i32@rax class_141b942b0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b942b0; /* likely: a class, its layout is in types.h */

struct s_140560fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14045a7b0 class_141b942b0__vf10 (194 bytes)
// likely: the result (heuristic)
int32_t class_141b942b0__vf10(struct class_141b942b0 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560eb0(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 286) /* likely */;
    sub_140560fb0(sub_140560eb0(sub_140560fb0(sub_140560fb0(sub_140560eb0(sub_140a89910(a2, (void *)this + 292) /* likely */, (void *)this + 340) /* likely */, (void *)this + 352) /* likely */, (void *)this + 358) /* likely */, (void *)this + 346) /* likely */, (void *)this + 364) /* likely */;
    return v1;
}
