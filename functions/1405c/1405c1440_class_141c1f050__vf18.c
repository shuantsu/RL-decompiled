/* class_141c1f050::vf18 @ 0x1405c1440
 * name: class_141c1f050::vf18 (vtable); C name class_141c1f050__vf18
 * 94 bytes, 3 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c07340::vf18
 *   class_141c07340::vf18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 * class: class_141c1f050 (slot 18, overrides class_141c07340::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141c1f050 vtable_141c1f050 [code]
 * interface:
 *   signature: void class_141c1f050__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f050; /* likely: a class, its layout is in types.h; fields used here: f0x158_32, f0x15c_8 */

struct s_140594d80_1; /* likely: accessed elsewhere (types.h) */

// 0x1405c1440 class_141c1f050__vf18 (94 bytes)
// likely: that there is no result (heuristic)
void class_141c1f050__vf18(struct class_141c1f050 *this, struct s_140594d80_1 *a2)
{
    int32_t v1, v2;

    v1 = this->f0x158_32;
    v2 = v1 - v1 % *(int32_u *)(g_1422dc4e8 + (uint64_t)this->f0x15c_8 * 48);
    if (v2 > 0) {
        this->f0x158_32 = v2 < 2048 ? v2 : 2048;
        class_141c07340__vf18((struct class_141c07340 *)this, a2); return;
    }
    this->f0x158_32 = 1;
    class_141c07340__vf18((struct class_141c07340 *)this, a2); return;
}
