/* class_141bc1df8::vf8 @ 0x1404ea770
 * name: class_141bc1df8::vf8 (vtable); C name class_141bc1df8__vf8
 * 66 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ea779 class_141bb8ae0::vf8
 *   0x1404ea79d sub_1403e2db0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bc1df8 (slot 8, overrides class_141bb8ae0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141bc1df8 vtable_141bc1df8 [code]
 * interface:
 *   signature: i64@rax class_141bc1df8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1df8; /* likely: a class, its layout is in types.h; fields used here: f0x124_32, f0x128_32, f0x12c_32, f0x130_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404ea770 class_141bc1df8__vf8 (66 bytes)
// likely: the result (heuristic)
uint64_t class_141bc1df8__vf8(struct class_141bc1df8 *this)
{
    uint32_t v1;
    struct s_1403e2db0_0 *v2;
    uint8_t local_18[16];

    class_141bb8ae0__vf8((struct class_141bb8ae0 *)this);
    v1 = this->f0x130_32 | this->f0x12c_32 | this->f0x128_32 | this->f0x124_32;
    if (v1 != 0) {
        v2 = (struct s_1403e2db0_0 *)(uint64_t)v1;
    } else {
        v2 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
        *(uint128_u *)&this->f0x124_32 = *(uint128_u *)v2;
    }
    return (uint64_t)v2;
}
