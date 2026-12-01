/* class_141d22f90::vf10 @ 0x140a36b60
 * name: class_141d22f90::vf10 (vtable); C name class_141d22f90__vf10
 * 241 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a36b75 sub_14057c700
 *   0x140a36b86 sub_140560fb0
 *   0x140a36b95 sub_140560eb0
 *   0x140a36ba4 sub_140560eb0
 *   0x140a36bb3 sub_140560eb0
 *   0x140a36bc2 sub_140560fb0
 *   0x140a36bd1 sub_140560fb0
 *   0x140a36be0 sub_140560eb0
 *   0x140a36bef sub_140560eb0
 *   0x140a36bfe sub_140560eb0
 *   0x140a36c0d sub_140560eb0
 *   0x140a36c1c sub_140560eb0
 *   0x140a36c2b sub_140560eb0
 *   0x140a36c3a sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d22f90 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d22f90 vtable_141d22f90 [code]
 * interface:
 *   signature: i32@rax class_141d22f90__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d22f90; /* likely: a class, its layout is in types.h */

// 0x140a36b60 class_141d22f90__vf10 (241 bytes)
// likely: the result (heuristic)
int32_t class_141d22f90__vf10(struct class_141d22f90 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560fb0(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 286) /* likely */;
    sub_140560eb0(a2, (void *)this + 292) /* likely */;
    sub_140560eb0(a2, (void *)this + 298) /* likely */;
    sub_140560fb0(a2, (void *)this + 320) /* likely */;
    sub_140560fb0(a2, (void *)this + 326) /* likely */;
    sub_140560eb0(a2, (void *)this + 332) /* likely */;
    sub_140560eb0(a2, (void *)this + 338) /* likely */;
    sub_140560eb0(a2, (void *)this + 352) /* likely */;
    sub_140560eb0(a2, (void *)this + 358) /* likely */;
    sub_140560eb0(a2, (void *)this + 364) /* likely */;
    sub_140560eb0(a2, (void *)this + 370) /* likely */;
    sub_140560eb0(a2, (void *)this + 376) /* likely */;
    return v1;
}
