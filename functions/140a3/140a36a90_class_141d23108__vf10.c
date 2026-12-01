/* class_141d23108::vf10 @ 0x140a36a90
 * name: class_141d23108::vf10 (vtable); C name class_141d23108__vf10
 * 196 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a36aa5 sub_14057c700
 *   0x140a36ab6 sub_140560fb0
 *   0x140a36ac5 sub_140560fb0
 *   0x140a36ad4 sub_140560eb0
 *   0x140a36ae3 sub_140560eb0
 *   0x140a36af2 sub_140560eb0
 *   0x140a36b01 sub_140560eb0
 *   0x140a36b10 sub_140560eb0
 *   0x140a36b1f sub_140560eb0
 *   0x140a36b2e sub_140560fb0
 *   0x140a36b3d sub_140a89910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23108 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d23108 vtable_141d23108 [code]
 * interface:
 *   signature: i32@rax class_141d23108__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d23108; /* likely: a class, its layout is in types.h */

// 0x140a36a90 class_141d23108__vf10 (196 bytes)
// likely: the result (heuristic)
int32_t class_141d23108__vf10(struct class_141d23108 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560fb0(a2, (void *)this + 304) /* likely */;
    sub_140560fb0(a2, (void *)this + 310) /* likely */;
    sub_140560eb0(a2, (void *)this + 316) /* likely */;
    sub_140560eb0(a2, (void *)this + 322) /* likely */;
    sub_140560eb0(a2, (void *)this + 336) /* likely */;
    sub_140560eb0(a2, (void *)this + 342) /* likely */;
    sub_140560eb0(a2, (void *)this + 348) /* likely */;
    sub_140560eb0(a2, (void *)this + 354) /* likely */;
    sub_140560fb0(a2, (void *)this + 360) /* likely */;
    sub_140a89910(a2, (void *)this + 366) /* likely */;
    return v1;
}
