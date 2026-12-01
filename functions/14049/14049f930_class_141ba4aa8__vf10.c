/* class_141ba4aa8::vf10 @ 0x14049f930
 * name: class_141ba4aa8::vf10 (vtable); C name class_141ba4aa8__vf10
 * 121 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049f945 sub_14057c700
 *   0x14049f956 sub_140560fb0
 *   0x14049f965 sub_140560fb0
 *   0x14049f974 sub_140560fb0
 *   0x14049f983 sub_140560eb0
 *   0x14049f992 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba4aa8 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141ba4aa8 vtable_141ba4aa8 [code]
 * interface:
 *   signature: i32@rax class_141ba4aa8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ba4aa8; /* likely: a class, its layout is in types.h */

// 0x14049f930 class_141ba4aa8__vf10 (121 bytes)
// likely: the result (heuristic)
int32_t class_141ba4aa8__vf10(struct class_141ba4aa8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560fb0(a2, (void *)this + 280) /* likely */;
    sub_140560fb0(a2, (void *)this + 286) /* likely */;
    sub_140560fb0(a2, (void *)this + 292) /* likely */;
    sub_140560eb0(a2, (void *)this + 298) /* likely */;
    sub_140560eb0(a2, (void *)this + 304) /* likely */;
    return v1;
}
