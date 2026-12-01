/* class_141d23938::vf10 @ 0x140a37330
 * name: class_141d23938::vf10 (vtable); C name class_141d23938__vf10
 * 240 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3734a sub_14057c700
 *   0x140a3735b sub_140945220
 *   0x140a3736e sub_140560fb0
 *   0x140a3737d sub_140560eb0
 *   0x140a3738c sub_140560eb0
 *   0x140a3739b sub_140560fb0
 *   0x140a373aa sub_140a37eb0
 *   0x140a373b9 sub_1409ac920
 *   0x140a373c8 sub_140560eb0
 *   0x140a373d7 sub_140560eb0
 *   0x140a373e6 sub_140560eb0
 *   0x140a373f5 sub_140560eb0
 *   0x140a37404 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23938 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d23938 vtable_141d23938 [code]
 * interface:
 *   signature: i32@rax class_141d23938__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d23938; /* likely: a class, its layout is in types.h */

// 0x140a37330 class_141d23938__vf10 (240 bytes)
// likely: the result (heuristic)
int32_t class_141d23938__vf10(struct class_141d23938 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140560fb0(a2, (void *)this + 320) /* likely */;
    sub_140560eb0(a2, (void *)this + 326) /* likely */;
    sub_140560eb0(a2, (void *)this + 416) /* likely */;
    sub_140560fb0(a2, (void *)this + 422) /* likely */;
    sub_140a37eb0((void *)this + 332, a2);
    sub_1409ac920(a2, (void *)this + 432);
    sub_140560eb0(a2, (void *)this + 1064) /* likely */;
    sub_140560eb0(a2, (void *)this + 1070) /* likely */;
    sub_140560eb0(a2, (void *)this + 1076) /* likely */;
    sub_140560eb0(a2, (void *)this + 1082) /* likely */;
    sub_140560eb0(a2, (void *)this + 1088) /* likely */;
    return v2;
}
