/* class_141d27408::vf10 @ 0x140a64870
 * name: class_141d27408::vf10 (vtable); C name class_141d27408__vf10
 * 151 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a64885 sub_14057c700
 *   0x140a64896 sub_140a89850
 *   0x140a648a5 sub_140560eb0
 *   0x140a648b4 sub_140560eb0
 *   0x140a648c3 sub_140560eb0
 *   0x140a648d2 sub_140560eb0
 *   0x140a648e1 sub_140560eb0
 *   0x140a648f0 sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27408 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d27408 vtable_141d27408 [code]
 * interface:
 *   signature: i32@rax class_141d27408__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d27408; /* likely: a class, its layout is in types.h */

// 0x140a64870 class_141d27408__vf10 (151 bytes)
// likely: the result (heuristic)
int32_t class_141d27408__vf10(struct class_141d27408 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89850(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 388) /* likely */;
    sub_140560eb0(a2, (void *)this + 394) /* likely */;
    sub_140560eb0(a2, (void *)this + 400) /* likely */;
    sub_140560eb0(a2, (void *)this + 406) /* likely */;
    sub_140560eb0(a2, (void *)this + 412) /* likely */;
    sub_140560fb0(a2, (void *)this + 418) /* likely */;
    return v1;
}
