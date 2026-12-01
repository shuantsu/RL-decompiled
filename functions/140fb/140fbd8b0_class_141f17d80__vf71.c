/* class_141f17d80::vf71 @ 0x140fbd8b0
 * name: class_141f17d80::vf71 (vtable); C name class_141f17d80__vf71
 * 33 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410061b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 71, overrides sub_1410061b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 71 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 71 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf71(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x18c_8 */

struct s_1410061b0_2; /* likely: accessed elsewhere (types.h) */

// 0x140fbd8b0 class_141f17d80__vf71 (33 bytes)
void class_141f17d80__vf71(struct class_141f17d80 *this, uint64_t a2, struct s_1410061b0_2 *a3, uint64_t a4, uint64_t a5)
{
    if ((uint32_t)a2 == 29) {
        this->f0x18c_8 = this->f0x18c_8 | 0x10;
        return;
    }
    if ((uint32_t)(a2 - 27) > 1) {
        sub_1410061b0(this, (uint32_t)a2, a3, __noarg, a5); return;
    }
    this->f0x18c_8 = this->f0x18c_8 | 0x20;
    return;
}
