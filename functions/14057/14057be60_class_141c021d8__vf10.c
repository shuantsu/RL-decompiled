/* class_141c021d8::vf10 @ 0x14057be60
 * name: class_141c021d8::vf10 (vtable); C name class_141c021d8__vf10
 * 271 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057be75 sub_14057c700
 *   0x14057be86 sub_140a89910
 *   0x14057be95 sub_140560eb0
 *   0x14057bea4 sub_140560eb0
 *   0x14057beb3 sub_140560fb0
 *   0x14057bec2 sub_140560fb0
 *   0x14057bed1 sub_140560eb0
 *   0x14057bee0 sub_140560eb0
 *   0x14057beef sub_140560eb0
 *   0x14057befe sub_140560eb0
 *   0x14057bf0d sub_140560eb0
 *   0x14057bf1c sub_140560eb0
 *   0x14057bf2b sub_140560eb0
 *   0x14057bf3a sub_140560eb0
 *   0x14057bf49 sub_140560eb0
 *   0x14057bf58 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c021d8 (slot 10, overrides class_141b93dc8::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141c021d8 vtable_141c021d8 [code]
 * interface:
 *   signature: i32@rax class_141c021d8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c021d8; /* likely: a class, its layout is in types.h */

// 0x14057be60 class_141c021d8__vf10 (271 bytes)
// likely: the result (heuristic)
int32_t class_141c021d8__vf10(struct class_141c021d8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 602) /* likely */;
    sub_140560eb0(a2, (void *)this + 650) /* likely */;
    sub_140560eb0(a2, (void *)this + 680) /* likely */;
    sub_140560fb0(a2, (void *)this + 656) /* likely */;
    sub_140560fb0(a2, (void *)this + 662) /* likely */;
    sub_140560eb0(a2, (void *)this + 668) /* likely */;
    sub_140560eb0(a2, (void *)this + 674) /* likely */;
    sub_140560eb0(a2, (void *)this + 686) /* likely */;
    sub_140560eb0(a2, (void *)this + 692) /* likely */;
    sub_140560eb0(a2, (void *)this + 704) /* likely */;
    sub_140560eb0(a2, (void *)this + 710) /* likely */;
    sub_140560eb0(a2, (void *)this + 720) /* likely */;
    sub_140560eb0(a2, (void *)this + 726) /* likely */;
    sub_140560eb0(a2, (void *)this + 732) /* likely */;
    sub_140560eb0(a2, (void *)this + 738) /* likely */;
    return v1;
}
