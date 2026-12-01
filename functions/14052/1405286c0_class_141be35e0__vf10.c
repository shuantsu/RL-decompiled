/* class_141be35e0::vf10 @ 0x1405286c0
 * name: class_141be35e0::vf10 (vtable); C name class_141be35e0__vf10
 * 286 bytes, 1 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405286e2 sub_14057c700
 *   0x1405286f5 sub_140a89910
 *   0x140528704 sub_140560fb0
 *   0x140528713 sub_140560fb0
 *   0x140528722 sub_140560eb0
 *   0x140528731 sub_140560eb0
 *   0x140528740 sub_140560eb0
 *   0x14052874f sub_140560eb0
 *   0x14052875e sub_140560eb0
 *   0x14052876d sub_140560eb0
 *   0x14052877c sub_140560eb0
 *   0x14052878b sub_140560eb0
 *   0x14052879a sub_140560eb0
 *   0x1405287a9 sub_140560eb0
 *   0x1405287b8 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be35e0 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141be35e0 vtable_141be35e0 [code]
 * interface:
 *   signature: i32@rax class_141be35e0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141be35e0; /* likely: a class, its layout is in types.h */

struct s_140560fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405286c0 class_141be35e0__vf10 (286 bytes)
// likely: the result (heuristic)
int32_t class_141be35e0__vf10(struct class_141be35e0 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    struct s_140560eb0_0 *v2;

    v1 = sub_14057c700(this, a2);
    v2 = (struct s_140560eb0_0 *)sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560fb0(sub_140560fb0(sub_140a89910(a2, (void *)this + 280) /* likely */, (void *)this + 328) /* likely */, (void *)this + 334) /* likely */, (void *)this + 340) /* likely */, (void *)this + 346) /* likely */, (void *)this + 352) /* likely */, (void *)this + 358) /* likely */, (void *)this + 364) /* likely */, (void *)this + 370) /* likely */, (void *)this + 376) /* likely */, (void *)this + 382) /* likely */, (void *)this + 388) /* likely */;
    sub_140560eb0(sub_140560eb0(v2, (void *)this + 394) /* likely */, (void *)this + 400) /* likely */;
    return v1;
}
