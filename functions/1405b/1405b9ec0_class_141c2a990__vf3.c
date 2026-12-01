/* class_141c2a990::vf3 @ 0x1405b9ec0
 * name: class_141c2a990::vf3 (vtable); C name class_141c2a990__vf3
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1405242c0, this-adjust +0x144
 * tail calls:
 *   sub_1405242c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c2a990 (slot 3, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 3 of 0x141c2a990 vtable_141c2a990 [code]
 * interface:
 *   signature: i32@rax class_141c2a990__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a990; /* likely: a class, its layout is in types.h */

struct s_1405242c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1405b9ec0 class_141c2a990__vf3 (12 bytes)
// likely: the result (heuristic)
int32_t class_141c2a990__vf3(struct class_141c2a990 *this, struct s_1405242c0_1 *a2)
{
    return sub_1405242c0((void *)this + 324, a2);
}
