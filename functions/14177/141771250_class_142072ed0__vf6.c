/* class_142072ed0::vf6 @ 0x141771250
 * name: class_142072ed0::vf6 (vtable); C name class_142072ed0__vf6
 * 254 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141771268 class_142072d70::vf6
 *   0x141771299 sub_141791af0
 *   0x1417712a7 sub_141791c40
 *   0x1417712b6 sub_141791c40
 *   0x1417712c7 sub_1417921f0
 *   0x1417712d7 sub_141791c40
 *   0x1417712ed sub_141792670
 *   0x1417712fc sub_141791c40
 *   0x14177130c sub_1417921f0
 *   0x14177131c sub_141791c40
 *   0x141771332 sub_141792670
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072ed0 (slot 6, overrides class_142072d70::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x142072ed0 vtable_142072ed0 [code]
 * interface:
 *   signature: i64@rax class_142072ed0__vf6(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141761340_0; /* likely: accessed elsewhere (types.h) */

struct class_142072ed0; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x30_64, f0x38_32, f0x40_64 */

// 0x141771250 class_142072ed0__vf6 (254 bytes)
// likely: the result (heuristic)
uint64_t class_142072ed0__vf6(struct class_142072ed0 *this, uint8_t a2, struct s_141761340_0 *a3)
{
    uint64_t v1, v3, v4, v6;
    uint32_t v2, v5;

    v1 = class_142072d70__vf6((struct class_142072d70 *)this, a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_141791af0(72, 66, 77, a2 == 0, a3);
    sub_141791c40(0, a2, a3);
    sub_141791c40(this->f0x28_32, a2, a3);
    v2 = this->f0x28_32;
    if (v2 >= 2) {
        v3 = sub_1417921f0(this->f0x30_64, v2);
        sub_141791c40((uint32_t)v3, a2, a3);
        sub_141792670((uint32_t)v3, this->f0x28_32, this->f0x30_64, a3, a2);
    }
    v4 = sub_141791c40(this->f0x38_32, a2, a3);
    v5 = this->f0x38_32;
    if (v5 != 0) {
        v6 = sub_1417921f0(this->f0x40_64, v5);
        sub_141791c40((uint32_t)v6, a2, a3);
        sub_141792670((uint32_t)v6, this->f0x38_32, this->f0x40_64, a3, a2, /*out rax*/ &v4);
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
