/* class_141d23500::vf10 @ 0x140a36e10
 * name: class_141d23500::vf10 (vtable); C name class_141d23500__vf10
 * 195 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a36e2a sub_14057c700
 *   0x140a36e3b sub_140945220
 *   0x140a36e4e sub_140560fb0
 *   0x140a36e5d sub_140560eb0
 *   0x140a36e6c sub_1409ac920
 *   0x140a36e7b sub_140560eb0
 *   0x140a36e8a sub_140560eb0
 *   0x140a36e99 sub_140560eb0
 *   0x140a36ea8 sub_140560eb0
 *   0x140a36eb7 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23500 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d23500 vtable_141d23500 [code]
 * interface:
 *   signature: i32@rax class_141d23500__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d23500; /* likely: a class, its layout is in types.h */

// 0x140a36e10 class_141d23500__vf10 (195 bytes)
// likely: the result (heuristic)
int32_t class_141d23500__vf10(struct class_141d23500 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140560fb0(a2, (void *)this + 320) /* likely */;
    sub_140560eb0(a2, (void *)this + 326) /* likely */;
    sub_1409ac920(a2, (void *)this + 336);
    sub_140560eb0(a2, (void *)this + 968) /* likely */;
    sub_140560eb0(a2, (void *)this + 974) /* likely */;
    sub_140560eb0(a2, (void *)this + 980) /* likely */;
    sub_140560eb0(a2, (void *)this + 986) /* likely */;
    sub_140560eb0(a2, (void *)this + 992) /* likely */;
    return v2;
}
