/* class_141d2d848::vf10 @ 0x140a9d140
 * name: class_141d2d848::vf10 (vtable); C name class_141d2d848__vf10
 * 121 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9d155 sub_14057c700
 *   0x140a9d166 sub_1409aca60
 *   0x140a9d175 sub_140560eb0
 *   0x140a9d184 sub_140560eb0
 *   0x140a9d193 sub_140560eb0
 *   0x140a9d1a2 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2d848 (slot 10, overrides class_141b90d30::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141d2d848 vtable_141d2d848 [code]
 * interface:
 *   signature: i32@rax class_141d2d848__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d2d848; /* likely: a class, its layout is in types.h */

// 0x140a9d140 class_141d2d848__vf10 (121 bytes)
// likely: the result (heuristic)
int32_t class_141d2d848__vf10(struct class_141d2d848 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_1409aca60(a2, (void *)this + 280);
    sub_140560eb0(a2, (void *)this + 704) /* likely */;
    sub_140560eb0(a2, (void *)this + 710) /* likely */;
    sub_140560eb0(a2, (void *)this + 716) /* likely */;
    sub_140560eb0(a2, (void *)this + 722) /* likely */;
    return v1;
}
