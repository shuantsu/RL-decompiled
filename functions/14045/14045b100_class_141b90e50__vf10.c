/* class_141b90e50::vf10 @ 0x14045b100
 * name: class_141b90e50::vf10 (vtable); C name class_141b90e50__vf10
 * 224 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045b122 sub_14057c700
 *   0x14045b134 sub_140560eb0
 *   0x14045b143 sub_140560eb0
 *   0x14045b152 sub_140a89910
 *   0x14045b161 sub_140560fb0
 *   0x14045b170 sub_140560fb0
 *   0x14045b17f sub_140560fb0
 *   0x14045b18e sub_140560fb0
 *   0x14045b19d sub_140560fb0
 *   0x14045b1ac sub_140560eb0
 *   0x14045b1bb sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b90e50 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141b90e50 vtable_141b90e50 [code]
 * interface:
 *   signature: i32@rax class_141b90e50__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b90e50; /* likely: a class, its layout is in types.h */

struct s_140560fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14045b100 class_141b90e50__vf10 (224 bytes)
// likely: the result (heuristic)
int32_t class_141b90e50__vf10(struct class_141b90e50 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = sub_14057c700(this, a2);
    sub_140560eb0(a2, (void *)this + 280) /* likely */;
    sub_140560eb0(a2, (void *)this + 286) /* likely */;
    sub_140560eb0(sub_140560fb0(sub_140560fb0(sub_140560fb0(sub_140560fb0(sub_140560fb0(sub_140a89910(a2, (void *)this + 322) /* likely */, (void *)this + 370) /* likely */, (void *)this + 292) /* likely */, (void *)this + 298) /* likely */, (void *)this + 304) /* likely */, (void *)this + 310) /* likely */, (void *)this + 316) /* likely */;
    sub_140560eb0(a2, (void *)this + 376) /* likely */;
    return v1;
}
