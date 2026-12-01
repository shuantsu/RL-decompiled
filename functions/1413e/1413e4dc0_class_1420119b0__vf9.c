/* class_1420119b0::vf9 @ 0x1413e4dc0
 * name: class_1420119b0::vf9 (vtable); C name class_1420119b0__vf9
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1413e4dd0, this-adjust +0x18
 * tail calls:
 *   sub_1413e4dd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420119b0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x1420119b0 vtable_1420119b0 [code]
 * interface:
 *   signature: void class_1420119b0__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420119b0; /* likely: a class, its layout is in types.h */

struct s_1413e4dd0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e4dd0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413e4dc0 class_1420119b0__vf9 (9 bytes)
// likely: that there is no result (heuristic)
void class_1420119b0__vf9(struct class_1420119b0 *this, struct s_1413e4dd0_1 *a2, struct s_1413e4dd0_2 *a3)
{
    sub_1413e4dd0((void *)this + 24, a2, a3); return;
}
