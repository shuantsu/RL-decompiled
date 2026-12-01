/* class_141f17d80::vf24 @ 0x140fbd8a0
 * name: class_141f17d80::vf24 (vtable); C name class_141f17d80__vf24
 * 16 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fd87f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 24, overrides sub_140fbd7b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 24 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 24 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf24(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x78_64 */

// 0x140fbd8a0 class_141f17d80__vf24 (16 bytes)
void class_141f17d80__vf24(struct class_141f17d80 *this, uint128_t a2, uint32_t a3)
{
    if (this->f0x78_64 == 0) {
        return;
    }
    sub_140fd87f0(this->f0x20_32, a2, a3); return;
}
