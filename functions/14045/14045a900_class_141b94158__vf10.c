/* class_141b94158::vf10 @ 0x14045a900
 * name: class_141b94158::vf10 (vtable); C name class_141b94158__vf10
 * 90 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045a91a sub_14057c700
 *   0x14045a92b sub_1409454a0
 *   0x14045a93e sub_1409aca60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b94158 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141b94158 vtable_141b94158 [code]
 * interface:
 *   signature: i32@rax class_141b94158__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057c700_1; /* likely: accessed elsewhere (types.h) */

struct class_141b94158; /* likely: a class, its layout is in types.h */

// 0x14045a900 class_141b94158__vf10 (90 bytes)
// likely: the result (heuristic)
int32_t class_141b94158__vf10(struct class_141b94158 *this, struct s_14057c700_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14057c700(this, a2);
    v2 = (uint32_t)sub_1409454a0(a2, (void *)this + 280) | (uint32_t)v1;
    sub_1409aca60(a2, (void *)this + 320);
    return v2;
}
