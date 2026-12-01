/* sub_1413f5ef0 @ 0x1413f5ef0
 * 14 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141387be0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 27, class_14205a480 slot 27
 * vtable slots:
 *   slot 27 of 0x142012460 vtable_142012460 [code]
 *   slot 27 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void sub_1413f5ef0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141387be0_1; /* likely: accessed elsewhere (types.h) */

struct s_141387be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f5ef0 sub_1413f5ef0 (14 bytes)
void sub_1413f5ef0(struct class_142012460 *this, struct s_141387be0_1 *a2)
{
    struct s_141387be0_0 *v1;

    v1 = (struct s_141387be0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_141387be0(v1, a2); return;
    }
    return;
}
