/* class_141c2a4f8::vf10 @ 0x1405c79b0
 * name: class_141c2a4f8::vf10 (vtable); C name class_141c2a4f8__vf10
 * 211 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c79d2 class_141b90e50::vf10
 *   0x1405c79e5 sub_140560fb0
 *   0x1405c79f4 sub_140560eb0
 *   0x1405c7a03 sub_140560eb0
 *   0x1405c7a12 sub_140560eb0
 *   0x1405c7a21 sub_140560fb0
 *   0x1405c7a30 sub_140560eb0
 *   0x1405c7a3f sub_140560fb0
 *   0x1405c7a4e sub_1405aa3d0
 *   0x1405c7a5d sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2a4f8 (slot 10, overrides class_141b90e50::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141c2a4f8 vtable_141c2a4f8 [code]
 * interface:
 *   signature: i32@rax class_141c2a4f8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c2a4f8; /* likely: a class, its layout is in types.h */

// 0x1405c79b0 class_141c2a4f8__vf10 (211 bytes)
// likely: the result (heuristic)
int32_t class_141c2a4f8__vf10(struct class_141c2a4f8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = class_141b90e50__vf10((struct class_141b90e50 *)this, a2);
    sub_140560fb0(sub_1405aa3d0(sub_140560fb0(sub_140560eb0(sub_140560fb0(sub_140560eb0(sub_140560eb0(sub_140560eb0(sub_140560fb0(a2, (void *)this + 384) /* likely */, (void *)this + 390) /* likely */, (void *)this + 396) /* likely */, (void *)this + 402) /* likely */, (void *)this + 408) /* likely */, (void *)this + 414) /* likely */, (void *)this + 420) /* likely */, (void *)this + 426) /* likely */, (void *)this + 498) /* likely */;
    return v1;
}
