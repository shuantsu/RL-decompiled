/* class_141d24098::vf10 @ 0x140a37a20
 * name: class_141d24098::vf10 (vtable); C name class_141d24098__vf10
 * 136 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a37a35 sub_14057c700
 *   0x140a37a46 sub_140a89910
 *   0x140a37a55 sub_140560eb0
 *   0x140a37a64 sub_140560eb0
 *   0x140a37a73 sub_140560eb0
 *   0x140a37a82 sub_140560eb0
 *   0x140a37a91 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d24098 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d24098 vtable_141d24098 [code]
 * interface:
 *   signature: i32@rax class_141d24098__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d24098; /* likely: a class, its layout is in types.h */

// 0x140a37a20 class_141d24098__vf10 (136 bytes)
// likely: the result (heuristic)
int32_t class_141d24098__vf10(struct class_141d24098 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 328) /* likely */;
    sub_140560eb0(a2, (void *)this + 334) /* likely */;
    sub_140560eb0(a2, (void *)this + 340) /* likely */;
    sub_140560eb0(a2, (void *)this + 346) /* likely */;
    sub_140560eb0(a2, (void *)this + 352) /* likely */;
    return v1;
}
