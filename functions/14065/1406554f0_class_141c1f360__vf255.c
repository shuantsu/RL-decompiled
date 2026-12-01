/* class_141c1f360::vf255 @ 0x1406554f0
 * name: class_141c1f360::vf255 (vtable); C name class_141c1f360__vf255
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 255, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 255 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 255 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 255 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 255 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 255 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 255 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 255 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 255 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf255(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1406554f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[652];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406554f0_32) == 656, "");

// 0x1406554f0 class_141c1f360__vf255 (25 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf255(struct class_141c1f360 *this)
{
    if (this->f0x280_64 == 0) {
        return;
    }
    return;
}
