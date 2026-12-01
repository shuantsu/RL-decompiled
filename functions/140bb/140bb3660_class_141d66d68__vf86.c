/* class_141d66d68::vf86 @ 0x140bb3660
 * name: class_141d66d68::vf86 (vtable); C name class_141d66d68__vf86
 * 20 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d66d68 (slot 86, overrides class_141b91990::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: void class_141d66d68__vf86(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32, f0xb1f8_64 */

struct s_140bb3660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3660_32) == 204, "");

// 0x140bb3660 class_141d66d68__vf86 (20 bytes)
// likely: that there is no result (heuristic)
void class_141d66d68__vf86(struct class_141d66d68 *this)
{
    this->f0xc8_32 = *(uint32_u *)(this->f0xb1f8_64 + 200);
    return;
}
