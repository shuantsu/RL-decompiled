/* class_142095e58::vf41 @ 0x141887710
 * name: class_142095e58::vf41 (vtable); C name class_142095e58__vf41
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418bee90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142095e58 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x142095e58 vtable_142095e58 [code]
 * interface:
 *   signature: i64@rax class_142095e58__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bee90_0; /* likely: accessed elsewhere (types.h) */

struct class_142095e58; /* likely: a class, its layout is in types.h */

// 0x141887710 class_142095e58__vf41 (18 bytes)
// likely: the result (heuristic)
uint64_t class_142095e58__vf41(struct class_142095e58 *this, struct s_1418bee90_0 *a2)
{
    return sub_1418bee90(a2, (void *)this + 472);
}
