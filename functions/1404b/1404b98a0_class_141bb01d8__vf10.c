/* class_141bb01d8::vf10 @ 0x1404b98a0
 * name: class_141bb01d8::vf10 (vtable); C name class_141bb01d8__vf10
 * 206 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b98ba sub_14057c700
 *   0x1404b98cb sub_140560fb0
 *   0x1404b98da sub_140560eb0
 *   0x1404b98e9 sub_1409ac920
 *   0x1404b98f8 sub_140560eb0
 *   0x1404b9907 sub_140560eb0
 *   0x1404b9916 sub_140560eb0
 *   0x1404b9925 sub_140560eb0
 *   0x1404b9934 sub_140560eb0
 *   0x1404b9943 sub_140560eb0
 *   0x1404b9952 sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb01d8 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141bb01d8 vtable_141bb01d8 [code]
 * interface:
 *   signature: i32@rax class_141bb01d8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141bb01d8; /* likely: a class, its layout is in types.h */

// 0x1404b98a0 class_141bb01d8__vf10 (206 bytes)
// likely: the result (heuristic)
int32_t class_141bb01d8__vf10(struct class_141bb01d8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560fb0(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 286) /* likely */;
    sub_1409ac920(a2, (void *)this + 296);
    sub_140560eb0(a2, (void *)this + 928) /* likely */;
    sub_140560eb0(a2, (void *)this + 934) /* likely */;
    sub_140560eb0(a2, (void *)this + 940) /* likely */;
    sub_140560eb0(a2, (void *)this + 946) /* likely */;
    sub_140560eb0(a2, (void *)this + 952) /* likely */;
    sub_140560eb0(a2, (void *)this + 958) /* likely */;
    sub_140560fb0(a2, (void *)this + 964) /* likely */;
    return v1;
}
