/* class_141f22528::vf71 @ 0x141096e20
 * name: class_141f22528::vf71 (vtable); C name class_141f22528__vf71
 * 17 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14108c2d0
 *   sub_1410061b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f22528 (slot 71, overrides sub_1410061b0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 71 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 71 of 0x141f22528 vtable_141f22528 [code]
 *   slot 71 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 71 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 71 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22528__vf71(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h */

struct s_1410061b0_2; /* likely: accessed elsewhere (types.h) */

// 0x141096e20 class_141f22528__vf71 (17 bytes)
void class_141f22528__vf71(struct class_141f22528 *this, uint32_t a2, struct s_1410061b0_2 *a3, uint64_t a4, uint64_t a5)
{
    if (a2 != 33) {
        sub_1410061b0(this, a2, a3, __noarg, a5); return;
    }
    sub_14108c2d0(0); return;
}
