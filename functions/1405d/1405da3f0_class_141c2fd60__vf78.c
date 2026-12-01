/* class_141c2fd60::vf78 @ 0x1405da3f0
 * name: class_141c2fd60::vf78 (vtable); C name class_141c2fd60__vf78
 * 96 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405da41d sub_1405f6680
 *   0x1405da432 class_141c2fab0::vf78
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2fd60 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c2fd60 vtable_141c2fd60 [code]
 * interface:
 *   signature: i64@rax class_141c2fd60__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2fd60; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405f6680_2; /* likely: accessed elsewhere (types.h) */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140738050_2; /* likely: accessed elsewhere (types.h) */

// 0x1405da3f0 class_141c2fd60__vf78 (96 bytes)
// likely: the result (heuristic)
uint64_t class_141c2fd60__vf78(struct class_141c2fd60 *this, struct s_140738050_2 *a2, struct s_1405d9f40_2 *a3, struct s_1405f6680_2 *a4)
{
    uint64_t v1;

    if (this->f0xa0_64 != 0) {
        if ((uint32_t)sub_1405f6680(__noarg, a2, a4) == 0) {
            v1 = class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
            return v1;
        }
    }
    return 0;
}
