/* class_141d235f0::vf10 @ 0x140a37090
 * name: class_141d235f0::vf10 (vtable); C name class_141d235f0__vf10
 * 180 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a370aa sub_14057c700
 *   0x140a370bb sub_140945220
 *   0x140a370ce sub_140a37eb0
 *   0x140a370dd sub_1409ac920
 *   0x140a370ec sub_140560eb0
 *   0x140a370fb sub_140560eb0
 *   0x140a3710a sub_140560eb0
 *   0x140a37119 sub_140560eb0
 *   0x140a37128 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d235f0 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d235f0 vtable_141d235f0 [code]
 * interface:
 *   signature: i32@rax class_141d235f0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d235f0; /* likely: a class, its layout is in types.h */

// 0x140a37090 class_141d235f0__vf10 (180 bytes)
// likely: the result (heuristic)
int32_t class_141d235f0__vf10(struct class_141d235f0 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140a37eb0((void *)this + 320, a2);
    sub_1409ac920(a2, (void *)this + 408);
    sub_140560eb0(a2, (void *)this + 1040) /* likely */;
    sub_140560eb0(a2, (void *)this + 1046) /* likely */;
    sub_140560eb0(a2, (void *)this + 1052) /* likely */;
    sub_140560eb0(a2, (void *)this + 1058) /* likely */;
    sub_140560eb0(a2, (void *)this + 1064) /* likely */;
    return v2;
}
