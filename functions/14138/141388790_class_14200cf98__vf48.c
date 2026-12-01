/* class_14200cf98::vf48 @ 0x141388790
 * name: class_14200cf98::vf48 (vtable); C name class_14200cf98__vf48
 * 14 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413f4d30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf48(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1413f4bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141388790 class_14200cf98__vf48 (14 bytes)
void class_14200cf98__vf48(struct class_14200cf98 *this, uint64_t a2, uint8_t a3)
{
    struct s_1413f4bb0_0 *v1;

    v1 = (struct s_1413f4bb0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1413f4d30(v1, a2, a3); return;
    }
    return;
}
