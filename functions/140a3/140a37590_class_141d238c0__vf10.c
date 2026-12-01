/* class_141d238c0::vf10 @ 0x140a37590
 * name: class_141d238c0::vf10 (vtable); C name class_141d238c0__vf10
 * 210 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a375aa sub_14057c700
 *   0x140a375bb sub_140560eb0
 *   0x140a375ca sub_140560eb0
 *   0x140a375d9 sub_140560eb0
 *   0x140a375e8 sub_1409454a0
 *   0x140a375fb sub_140a0a400
 *   0x140a3760a sub_1409aca60
 *   0x140a37619 sub_140a4e640
 *   0x140a37628 sub_140560eb0
 *   0x140a37637 sub_140560eb0
 *   0x140a37646 sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d238c0 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141d238c0 vtable_141d238c0 [code]
 * interface:
 *   signature: i32@rax class_141d238c0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d238c0; /* likely: a class, its layout is in types.h */

// 0x140a37590 class_141d238c0__vf10 (210 bytes)
// likely: the result (heuristic)
int32_t class_141d238c0__vf10(struct class_141d238c0 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    sub_140560eb0(a2, (void *)this + 320) /* likely */;
    sub_140560eb0(a2, (void *)this + 332) /* likely */;
    sub_140560eb0(a2, (void *)this + 326) /* likely */;
    v2 = (uint32_t)sub_1409454a0(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140a0a400(a2, (void *)this + 768) /* likely */;
    sub_1409aca60(a2, (void *)this + 344);
    sub_140a4e640(a2, (void *)this + 852) /* likely */;
    sub_140560eb0(a2, (void *)this + 834) /* likely */;
    sub_140560eb0(a2, (void *)this + 840) /* likely */;
    sub_140560eb0(a2, (void *)this + 846) /* likely */;
    return v2;
}
