/* class_141b85b40::vf10 @ 0x140420ae0
 * name: class_141b85b40::vf10 (vtable); C name class_141b85b40__vf10
 * 211 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140420b02 sub_14057c700
 *   0x140420b15 sub_14043b9a0
 *   0x140420b24 sub_14043bad0
 *   0x140420b33 sub_140560fb0
 *   0x140420b42 sub_140560fb0
 *   0x140420b51 sub_140560fb0
 *   0x140420b60 sub_140560eb0
 *   0x140420b6f sub_140560eb0
 *   0x140420b7e sub_140560eb0
 *   0x140420b8d sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b85b40 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141b85b40 vtable_141b85b40 [code]
 * interface:
 *   signature: i32@rax class_141b85b40__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b85b40; /* likely: a class, its layout is in types.h */

struct s_140560fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140420ae0 class_141b85b40__vf10 (211 bytes)
// likely: the result (heuristic)
int32_t class_141b85b40__vf10(struct class_141b85b40 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560fb0(sub_140560fb0(sub_140560fb0(sub_14043bad0(sub_14043b9a0(a2, (void *)this + 280) /* likely */, (void *)this + 292) /* likely */, (void *)this + 322) /* likely */, (void *)this + 328) /* likely */, (void *)this + 334) /* likely */, (void *)this + 340) /* likely */, (void *)this + 346) /* likely */, (void *)this + 352) /* likely */, (void *)this + 358) /* likely */;
    return v1;
}
