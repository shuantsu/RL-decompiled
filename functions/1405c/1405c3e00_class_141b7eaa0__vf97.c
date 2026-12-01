/* class_141b7eaa0::vf97 @ 0x1405c3e00
 * name: class_141b7eaa0::vf97 (vtable); C name class_141b7eaa0__vf97
 * 235 bytes, 1 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f7ef8 g_1424f7ef8 write 1
 *   0x1424f7ef9 g_1424f7ef9 write 1
 *   0x1424f7f20 g_1424f7f20 write 8
 *   0x1424f7f28 g_1424f7f28 write 4
 *   0x1424f7f30 g_1424f7f30 write 8
 *   0x1424f7f38 g_1424f7f38 write 4
 *   0x1424f7f40 g_1424f7f40 write 8
 *   0x1424f7f48 g_1424f7f48 write 4
 *   0x1424f7f50 g_1424f7f50 write 8
 *   0x1424f7f58 g_1424f7f58 write 4
 *   0x1424f7fa0 g_1424f7fa0 write 8
 *   0x1424f7fa8 g_1424f7fa8 write 4
 *   0x1424f7fac g_1424f7fac write 4
 *   0x1424f7fb0 g_1424f7fb0 write 4
 *   0x1424f7fc8 g_1424f7fc8 write 4
 *   0x1424f7fd0 g_1424f7fd0 write 8
 * class: class_141b7eaa0 (slot 97, introduced; also inherited by 250 classes)
 * vtable slots:
 *   slot 97 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 97 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 97 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 97 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 97 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 97 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 97 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 97 of 0x141b99500 vtable_141b99500 [code]
 *   slot 97 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 97 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 97 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 97 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 97 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 97 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 97 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 97 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf97(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_64, f0xa4_32, f0xa8_32, f0xc9_8, f0xcd_8, f0xd8_64, f0xe0_64, f0xf8_32, f0xfc_32, f0x1f0_64, f0x1f8_32, f0x1fc_64, f0x204_32 */

// 0x1405c3e00 class_141b7eaa0__vf97 (235 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf97(struct class_141b7eaa0 *this)
{
    uint32_t v1;

    *(uint64_u *)&g_1424f7f20 = this->f0x90_64;
    *(uint32_u *)&g_1424f7f28 = this->f0x98_32;
    *(uint64_u *)&g_1424f7f40 = this->f0x9c_64;
    *(uint32_u *)&g_1424f7f48 = this->f0xa4_32;
    *(uint64_u *)&g_1424f7f30 = this->f0x1f0_64;
    *(uint32_u *)&g_1424f7f38 = this->f0x1f8_32;
    *(uint64_u *)&g_1424f7f50 = this->f0x1fc_64;
    *(uint32_u *)&g_1424f7f58 = this->f0x204_32;
    *(uint64_u *)&g_1424f7fa0 = this->f0xe0_64;
    v1 = this->f0xfc_32;
    *(uint32_u *)&g_1424f7fac = this->f0xa8_32;
    *(uint32_u *)&g_1424f7fb0 = (v1 >> 11) & 1;
    *(uint8_t *)&g_1424f7ef8 = this->f0xc9_8;
    *(uint32_u *)&g_1424f7fc8 = (this->f0xf8_32 >> 1) & 1;
    *(uint64_u *)&g_1424f7fd0 = this->f0xd8_64;
    *(uint8_t *)&g_1424f7ef9 = this->f0xcd_8;
    *(uint32_u *)&g_1424f7fa8 = (v1 >> 26) & 1;
    return;
}
