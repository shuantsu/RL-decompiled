/* class_141d23c08::vf10 @ 0x140a37c30
 * name: class_141d23c08::vf10 (vtable); C name class_141d23c08__vf10
 * 256 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a37c45 sub_14057c700
 *   0x140a37c56 sub_140560fb0
 *   0x140a37c65 sub_140560eb0
 *   0x140a37c74 sub_140560eb0
 *   0x140a37c83 sub_140560eb0
 *   0x140a37c92 sub_140560eb0
 *   0x140a37ca1 sub_140560eb0
 *   0x140a37cb0 sub_140560eb0
 *   0x140a37cbf sub_140560eb0
 *   0x140a37cce sub_140560eb0
 *   0x140a37cdd sub_140560eb0
 *   0x140a37cec sub_140560eb0
 *   0x140a37cfb sub_140560eb0
 *   0x140a37d0a sub_140560eb0
 *   0x140a37d19 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23c08 (slot 10, overrides class_141d23b80::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141d23c08 vtable_141d23c08 [code]
 * interface:
 *   signature: i32@rax class_141d23c08__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d23c08; /* likely: a class, its layout is in types.h */

// 0x140a37c30 class_141d23c08__vf10 (256 bytes)
// likely: the result (heuristic)
int32_t class_141d23c08__vf10(struct class_141d23c08 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560fb0(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 286) /* likely */;
    sub_140560eb0(a2, (void *)this + 292) /* likely */;
    sub_140560eb0(a2, (void *)this + 304) /* likely */;
    sub_140560eb0(a2, (void *)this + 312) /* likely */;
    sub_140560eb0(a2, (void *)this + 320) /* likely */;
    sub_140560eb0(a2, (void *)this + 326) /* likely */;
    sub_140560eb0(a2, (void *)this + 332) /* likely */;
    sub_140560eb0(a2, (void *)this + 338) /* likely */;
    sub_140560eb0(a2, (void *)this + 344) /* likely */;
    sub_140560eb0(a2, (void *)this + 350) /* likely */;
    sub_140560eb0(a2, (void *)this + 356) /* likely */;
    sub_140560eb0(a2, (void *)this + 362) /* likely */;
    sub_140560eb0(a2, (void *)this + 368) /* likely */;
    return v1;
}
