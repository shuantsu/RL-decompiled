/* class_14200e928::vf1 @ 0x1413a2b40
 * name: class_14200e928::vf1 (vtable); C name class_14200e928__vf1
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141378730
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200e928 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14200e928 vtable_14200e928 [code]
 * interface:
 *   signature: void class_14200e928__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e928; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1413799e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a2b40 class_14200e928__vf1 (18 bytes)
void class_14200e928__vf1(struct class_14200e928 *this, void *a2)
{
    struct s_1413799e0_0 *v1;

    v1 = (struct s_1413799e0_0 *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    sub_141378730(v1, a2, 0); return;
}
