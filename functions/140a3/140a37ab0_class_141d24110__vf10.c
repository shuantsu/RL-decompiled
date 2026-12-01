/* class_141d24110::vf10 @ 0x140a37ab0
 * name: class_141d24110::vf10 (vtable); C name class_141d24110__vf10
 * 151 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a37ac5 sub_14057c700
 *   0x140a37ad6 sub_140a89910
 *   0x140a37ae5 sub_140560eb0
 *   0x140a37af4 sub_140560eb0
 *   0x140a37b03 sub_140560eb0
 *   0x140a37b12 sub_140560eb0
 *   0x140a37b21 sub_140560eb0
 *   0x140a37b30 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d24110 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d24110 vtable_141d24110 [code]
 * interface:
 *   signature: i32@rax class_141d24110__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d24110; /* likely: a class, its layout is in types.h */

// 0x140a37ab0 class_141d24110__vf10 (151 bytes)
// likely: the result (heuristic)
int32_t class_141d24110__vf10(struct class_141d24110 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 328) /* likely */;
    sub_140560eb0(a2, (void *)this + 334) /* likely */;
    sub_140560eb0(a2, (void *)this + 340) /* likely */;
    sub_140560eb0(a2, (void *)this + 346) /* likely */;
    sub_140560eb0(a2, (void *)this + 352) /* likely */;
    sub_140560eb0(a2, (void *)this + 358) /* likely */;
    return v1;
}
