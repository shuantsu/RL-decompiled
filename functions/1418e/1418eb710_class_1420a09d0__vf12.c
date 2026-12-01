/* class_1420a09d0::vf12 @ 0x1418eb710
 * name: class_1420a09d0::vf12 (vtable); C name class_1420a09d0__vf12
 * 55 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eb73d sub_1418ea8c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_1420a09d0 (slot 12, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 12 of 0x1420a09d0 vtable_1420a09d0 [code]
 * interface:
 *   signature: i8@rax class_1420a09d0__vf12(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a09d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x20_64 */

struct s_1418ea8c0_3; /* likely: accessed elsewhere (types.h) */

// 0x1418eb710 class_1420a09d0__vf12 (55 bytes)
// likely: the result (heuristic)
int8_t class_1420a09d0__vf12(struct class_1420a09d0 *this, uint64_t a2, struct s_1418ea8c0_3 *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    return sub_1418ea8c0(this->f0x20_64, this->f0xc_32 + this->f0x8_32, a2, a3, a4, a5, a6);
}
