/* class_141d236e0::vf10 @ 0x140a37220
 * name: class_141d236e0::vf10 (vtable); C name class_141d236e0__vf10
 * 267 bytes, 1 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a37240 sub_14057c700
 *   0x140a37251 sub_140945220
 *   0x140a37267 sub_140560eb0
 *   0x140a37273 sub_140560eb0
 *   0x140a3727f sub_140560eb0
 *   0x140a3728b sub_140560eb0
 *   0x140a37297 sub_140560eb0
 *   0x140a372a3 sub_140560fb0
 *   0x140a372af sub_140560eb0
 *   0x140a372be sub_1409ac920
 *   0x140a372cd sub_140560eb0
 *   0x140a372dc sub_140560eb0
 *   0x140a372eb sub_140560eb0
 *   0x140a372fa sub_140560eb0
 *   0x140a37309 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d236e0 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d236e0 vtable_141d236e0 [code]
 * interface:
 *   signature: i32@rax class_141d236e0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d236e0; /* likely: a class, its layout is in types.h */

// 0x140a37220 class_141d236e0__vf10 (267 bytes)
// likely: the result (heuristic)
int32_t class_141d236e0__vf10(struct class_141d236e0 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140560eb0(a2, (void *)this + 320) /* likely */;
    sub_140560eb0(a2, (void *)this + 326) /* likely */;
    sub_140560eb0(a2, (void *)this + 332) /* likely */;
    sub_140560eb0(a2, (void *)this + 338) /* likely */;
    sub_140560eb0(a2, (void *)this + 344) /* likely */;
    sub_140560fb0(a2, (void *)this + 350) /* likely */;
    sub_140560eb0(a2, (void *)this + 356) /* likely */;
    sub_1409ac920(a2, (void *)this + 368);
    sub_140560eb0(a2, (void *)this + 1000) /* likely */;
    sub_140560eb0(a2, (void *)this + 1006) /* likely */;
    sub_140560eb0(a2, (void *)this + 1012) /* likely */;
    sub_140560eb0(a2, (void *)this + 1018) /* likely */;
    sub_140560eb0(a2, (void *)this + 1024) /* likely */;
    return v2;
}
