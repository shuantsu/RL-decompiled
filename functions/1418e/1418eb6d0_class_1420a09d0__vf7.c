/* class_1420a09d0::vf7 @ 0x1418eb6d0
 * name: class_1420a09d0::vf7 (vtable); C name class_1420a09d0__vf7
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418e9e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a09d0 (slot 7, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 7 of 0x1420a09d0 vtable_1420a09d0 [code]
 * interface:
 *   signature: i8@rax class_1420a09d0__vf7(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a09d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x20_64 */

struct s_1418e9e70_2; /* likely: accessed elsewhere (types.h) */

// 0x1418eb6d0 class_1420a09d0__vf7 (15 bytes)
// likely: the result (heuristic)
int8_t class_1420a09d0__vf7(struct class_1420a09d0 *this, uint64_t a2, struct s_1418e9e70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return sub_1418e9e70(this->f0x20_64, this->f0xc_32 + this->f0x8_32, a3, a4, a5, a6, a7);
}
