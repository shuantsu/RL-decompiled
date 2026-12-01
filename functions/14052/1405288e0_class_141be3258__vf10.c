/* class_141be3258::vf10 @ 0x1405288e0
 * name: class_141be3258::vf10 (vtable); C name class_141be3258__vf10
 * 241 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405288f5 sub_14057c700
 *   0x140528906 sub_140a89910
 *   0x140528915 sub_140560eb0
 *   0x140528924 sub_140560eb0
 *   0x140528933 sub_140560fb0
 *   0x140528942 sub_140560fb0
 *   0x140528951 sub_140560eb0
 *   0x140528960 sub_140560eb0
 *   0x14052896f sub_140560eb0
 *   0x14052897e sub_140560eb0
 *   0x14052898d sub_140560eb0
 *   0x14052899c sub_140560eb0
 *   0x1405289ab sub_140560eb0
 *   0x1405289ba sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be3258 (slot 10, overrides class_141b93dc8::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141be3258 vtable_141be3258 [code]
 * interface:
 *   signature: i32@rax class_141be3258__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141be3258; /* likely: a class, its layout is in types.h */

// 0x1405288e0 class_141be3258__vf10 (241 bytes)
// likely: the result (heuristic)
int32_t class_141be3258__vf10(struct class_141be3258 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140a89910(a2, (void *)this + 602) /* likely */;
    sub_140560eb0(a2, (void *)this + 650) /* likely */;
    sub_140560eb0(a2, (void *)this + 680) /* likely */;
    sub_140560fb0(a2, (void *)this + 656) /* likely */;
    sub_140560fb0(a2, (void *)this + 662) /* likely */;
    sub_140560eb0(a2, (void *)this + 668) /* likely */;
    sub_140560eb0(a2, (void *)this + 674) /* likely */;
    sub_140560eb0(a2, (void *)this + 686) /* likely */;
    sub_140560eb0(a2, (void *)this + 692) /* likely */;
    sub_140560eb0(a2, (void *)this + 704) /* likely */;
    sub_140560eb0(a2, (void *)this + 710) /* likely */;
    sub_140560eb0(a2, (void *)this + 720) /* likely */;
    sub_140560eb0(a2, (void *)this + 726) /* likely */;
    return v1;
}
