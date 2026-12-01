/* class_142094140::vf124 @ 0x14187a5b0
 * name: class_142094140::vf124 (vtable); C name class_142094140__vf124
 * 157 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187a5c2 sub_14186ef00
 *   0x14187a610 sub_14187b650
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 124, introduced)
 * vtable slots:
 *   slot 124 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i64@rax class_142094140__vf124(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64, f0x1f0_64 */

struct s_14187b650_0; /* likely: accessed elsewhere (types.h) */

// 0x14187a5b0 class_142094140__vf124 (157 bytes)
// likely: the result (heuristic)
uint64_t class_142094140__vf124(struct class_142094140 *this)
{
    int64_t v1, v4;
    uint64_t v2, v3;
    uint32_t v5;

    sub_14186ef00((struct class_1420931d0 *)this);
    v1 = this->f0x1f0_64 - this->f0x1e8_64;
    if ((uint32_t)(v1 / 24) == 0) {
        v2 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    } else {
        v3 = 0;
        do {
            sub_14187b650(*(uint64_u *)(this->f0x1e8_64 + v3 * 24 + 8));
            v4 = this->f0x1f0_64 - this->f0x1e8_64;
            v5 = (uint32_t)v3 + 1;
            v3 = v5;
        } while (v5 < (uint32_t)(v4 / 24));
        v2 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v4, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    }
    return v2;
}
