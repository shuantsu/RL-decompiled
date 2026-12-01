/* class_141b93110::vf10 @ 0x14045ab40
 * name: class_141b93110::vf10 (vtable); C name class_141b93110__vf10
 * 255 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045ab5a sub_14057c700
 *   0x14045ab6b sub_140945220
 *   0x14045ab7e sub_140560eb0
 *   0x14045ab8d sub_140560eb0
 *   0x14045ab9c sub_140560eb0
 *   0x14045abab sub_140560eb0
 *   0x14045abba sub_140560fb0
 *   0x14045abc9 sub_1409ac920
 *   0x14045abd8 sub_140560fb0
 *   0x14045abe7 sub_140560eb0
 *   0x14045abf6 sub_140560eb0
 *   0x14045ac05 sub_140560eb0
 *   0x14045ac14 sub_140560eb0
 *   0x14045ac23 sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b93110 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141b93110 vtable_141b93110 [code]
 * interface:
 *   signature: i32@rax class_141b93110__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b93110; /* likely: a class, its layout is in types.h */

// 0x14045ab40 class_141b93110__vf10 (255 bytes)
// likely: the result (heuristic)
int32_t class_141b93110__vf10(struct class_141b93110 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140560eb0(a2, (void *)this + 320) /* likely */;
    sub_140560eb0(a2, (void *)this + 326) /* likely */;
    sub_140560eb0(a2, (void *)this + 332) /* likely */;
    sub_140560eb0(a2, (void *)this + 344) /* likely */;
    sub_140560fb0(a2, (void *)this + 338) /* likely */;
    sub_1409ac920(a2, (void *)this + 352);
    sub_140560fb0(a2, (void *)this + 984) /* likely */;
    sub_140560eb0(a2, (void *)this + 990) /* likely */;
    sub_140560eb0(a2, (void *)this + 996) /* likely */;
    sub_140560eb0(a2, (void *)this + 1002) /* likely */;
    sub_140560eb0(a2, (void *)this + 1008) /* likely */;
    sub_140560fb0(a2, (void *)this + 1014) /* likely */;
    return v2;
}
