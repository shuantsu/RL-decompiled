/* class_141f21c18::vf9_off24 @ 0x14108e570
 * name: class_141f21c18::vf9_off24 (vtable); C name class_141f21c18__vf9_off24
 * 18 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14108c2d0
 *   sub_141029420
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21c18 (slot 9 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 9 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void class_141f21c18__vf9_off24(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h */

struct s_141010050_1; /* likely: accessed elsewhere (types.h) */

// 0x14108e570 class_141f21c18__vf9_off24 (18 bytes)
void class_141f21c18__vf9_off24(struct class_141f1bd18 *a1, struct s_141010050_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    if (a3 != 33) {
        sub_141029420(a1, a2, a3, a4, a5, a6); return;
    }
    sub_14108c2d0(0); return;
}
