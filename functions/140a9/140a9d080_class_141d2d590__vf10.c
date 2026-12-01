/* class_141d2d590::vf10 @ 0x140a9d080
 * name: class_141d2d590::vf10 (vtable); C name class_141d2d590__vf10
 * 181 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9d095 sub_14057c700
 *   0x140a9d0a6 sub_140a89910
 *   0x140a9d0b5 sub_140a89850
 *   0x140a9d0c4 sub_140560fb0
 *   0x140a9d0d3 sub_140560fb0
 *   0x140a9d0e2 sub_140560fb0
 *   0x140a9d0f1 sub_140560eb0
 *   0x140a9d100 sub_140560eb0
 *   0x140a9d10f sub_140560eb0
 *   0x140a9d11e sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2d590 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d2d590 vtable_141d2d590 [code]
 * interface:
 *   signature: i32@rax class_141d2d590__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d2d590; /* likely: a class, its layout is in types.h */

// 0x140a9d080 class_141d2d590__vf10 (181 bytes)
// likely: the result (heuristic)
int32_t class_141d2d590__vf10(struct class_141d2d590 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 280) /* likely */;
    sub_140a89850(a2, (void *)this + 328) /* likely */;
    sub_140560fb0(a2, (void *)this + 436) /* likely */;
    sub_140560fb0(a2, (void *)this + 442) /* likely */;
    sub_140560fb0(a2, (void *)this + 448) /* likely */;
    sub_140560eb0(a2, (void *)this + 454) /* likely */;
    sub_140560eb0(a2, (void *)this + 460) /* likely */;
    sub_140560eb0(a2, (void *)this + 466) /* likely */;
    sub_140560eb0(a2, (void *)this + 472) /* likely */;
    return v1;
}
