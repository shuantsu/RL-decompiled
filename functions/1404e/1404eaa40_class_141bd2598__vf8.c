/* class_141bd2598::vf8 @ 0x1404eaa40
 * name: class_141bd2598::vf8 (vtable); C name class_141bd2598__vf8
 * 51 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eaa49 sub_1403b2430
 *   0x1404eaa61 sub_1403e2db0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd2598 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141bd2598 vtable_141bd2598 [code]
 * interface:
 *   signature: i64@rax class_141bd2598__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd2598; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x64_32, f0x68_32, f0x6c_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404eaa40 class_141bd2598__vf8 (51 bytes)
// likely: the result (heuristic)
uint64_t class_141bd2598__vf8(struct class_141bd2598 *this)
{
    uint32_t v1;
    struct s_1403e2db0_0 *v2;
    uint8_t local_18[16];

    sub_1403b2430(this);
    v1 = this->f0x6c_32 | this->f0x68_32 | this->f0x64_32 | this->f0x60_32;
    if (v1 != 0) {
        v2 = (struct s_1403e2db0_0 *)(uint64_t)v1;
    } else {
        v2 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
        *(uint128_u *)&this->f0x60_32 = *(uint128_u *)v2;
    }
    return (uint64_t)v2;
}
