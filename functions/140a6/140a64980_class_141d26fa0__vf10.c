/* class_141d26fa0::vf10 @ 0x140a64980
 * name: class_141d26fa0::vf10 (vtable); C name class_141d26fa0__vf10
 * 196 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a64995 sub_14057c700
 *   0x140a649a6 sub_1409ac920
 *   0x140a649b5 sub_140560eb0
 *   0x140a649c4 sub_140560eb0
 *   0x140a649d3 sub_140560eb0
 *   0x140a649e2 sub_140560eb0
 *   0x140a649f1 sub_140560eb0
 *   0x140a64a00 sub_140560eb0
 *   0x140a64a0f sub_140560eb0
 *   0x140a64a1e sub_140560eb0
 *   0x140a64a2d sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d26fa0 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d26fa0 vtable_141d26fa0 [code]
 * interface:
 *   signature: i32@rax class_141d26fa0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d26fa0; /* likely: a class, its layout is in types.h */

// 0x140a64980 class_141d26fa0__vf10 (196 bytes)
// likely: the result (heuristic)
int32_t class_141d26fa0__vf10(struct class_141d26fa0 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_1409ac920(a2, (void *)this + 280);
    sub_140560eb0(a2, (void *)this + 912) /* likely */;
    sub_140560eb0(a2, (void *)this + 918) /* likely */;
    sub_140560eb0(a2, (void *)this + 924) /* likely */;
    sub_140560eb0(a2, (void *)this + 930) /* likely */;
    sub_140560eb0(a2, (void *)this + 936) /* likely */;
    sub_140560eb0(a2, (void *)this + 942) /* likely */;
    sub_140560eb0(a2, (void *)this + 948) /* likely */;
    sub_140560eb0(a2, (void *)this + 954) /* likely */;
    sub_140560eb0(a2, (void *)this + 960) /* likely */;
    return v1;
}
