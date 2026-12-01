/* sub_1407d5b10 @ 0x1407d5b10
 * 10 bytes, 2 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_141ca1700::class_141ca1700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407d5b10(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h */

// 0x1407d5b10 sub_1407d5b10 (10 bytes)
void sub_1407d5b10(struct class_141ca1700 *a1)
{
    if (a1 != NULL) {
        class_141ca1700__ctor(a1); return;
    }
    return;
}
