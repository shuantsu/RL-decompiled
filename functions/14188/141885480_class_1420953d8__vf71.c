/* class_1420953d8::vf71 @ 0x141885480
 * name: class_1420953d8::vf71 (vtable); C name class_1420953d8__vf71
 * 56 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14207a2e8 g_14207a2e8 addr|stored
 * class: class_1420953d8 (slot 71, overrides _purecall) [likely]
 * vtable slots:
 *   slot 71 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: void class_1420953d8__vf71(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a2e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32 */

struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x360_32, f0x364_32, f0x368_32, f0x36c_32, f0x370_32 */

// 0x141885480 class_1420953d8__vf71 (56 bytes)
// likely: that there is no result (heuristic)
void class_1420953d8__vf71(struct class_1420953d8 *this, struct class_14207a2e8 *a2)
{
    this->f0x360_32 = a2->f0x8_32;
    this->f0x364_32 = a2->f0xc_32;
    this->f0x368_32 = a2->f0x10_32;
    this->f0x36c_32 = a2->f0x14_32;
    this->f0x370_32 = a2->f0x18_32;
    a2->vt = (void *)&g_14207a2e8;
    return;
}
