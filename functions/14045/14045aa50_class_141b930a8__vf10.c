/* class_141b930a8::vf10 @ 0x14045aa50
 * name: class_141b930a8::vf10 (vtable); C name class_141b930a8__vf10
 * 240 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045aa6a sub_14057c700
 *   0x14045aa7b sub_140945220
 *   0x14045aa8e sub_140560eb0
 *   0x14045aa9d sub_140560eb0
 *   0x14045aaac sub_140560eb0
 *   0x14045aabb sub_140560fb0
 *   0x14045aaca sub_1409ac920
 *   0x14045aad9 sub_140560fb0
 *   0x14045aae8 sub_140560eb0
 *   0x14045aaf7 sub_140560eb0
 *   0x14045ab06 sub_140560eb0
 *   0x14045ab15 sub_140560eb0
 *   0x14045ab24 sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b930a8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141b930a8 vtable_141b930a8 [code]
 * interface:
 *   signature: i32@rax class_141b930a8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b930a8; /* likely: a class, its layout is in types.h */

// 0x14045aa50 class_141b930a8__vf10 (240 bytes)
// likely: the result (heuristic)
int32_t class_141b930a8__vf10(struct class_141b930a8 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_140945220(a2, (void *)this + 280) | (uint32_t)v1;
    sub_140560eb0(a2, (void *)this + 320) /* likely */;
    sub_140560eb0(a2, (void *)this + 326) /* likely */;
    sub_140560eb0(a2, (void *)this + 332) /* likely */;
    sub_140560fb0(a2, (void *)this + 338) /* likely */;
    sub_1409ac920(a2, (void *)this + 344);
    sub_140560fb0(a2, (void *)this + 976) /* likely */;
    sub_140560eb0(a2, (void *)this + 982) /* likely */;
    sub_140560eb0(a2, (void *)this + 988) /* likely */;
    sub_140560eb0(a2, (void *)this + 994) /* likely */;
    sub_140560eb0(a2, (void *)this + 1000) /* likely */;
    sub_140560fb0(a2, (void *)this + 1006) /* likely */;
    return v2;
}
