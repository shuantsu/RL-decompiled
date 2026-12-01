/* class_141bbd2c0::vf79 @ 0x1404ca9a0
 * name: class_141bbd2c0::vf79 (vtable); C name class_141bbd2c0__vf79
 * 114 bytes, 7 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141bb3408 u"%s> Missing input texture"
 *   0x141bb3440 u"CustomTexture> Missing input texture"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141bbd2c0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbd2c0 vtable_141bbd2c0 [code]
 * interface:
 *   signature: i64@rax class_141bbd2c0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbd2c0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xc0_64 */

// 0x1404ca9a0 class_141bbd2c0__vf79 (114 bytes)
// likely: the result (heuristic)
uint64_t class_141bbd2c0__vf79(struct class_141bbd2c0 *this, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;

    v1 = this->f0xc0_64;
    if (v1 != 0) {
        return VCALL(a2, 39)(a2, v1, this) /* likely */;
    }
    v2 = this->f0x90_32;
    v3 = v2 == 0;
    if ((int32_t)(v3 ? 0 : v2 - 1) < 1) {
        return sub_1404fbb90(a2, u"CustomTexture> Missing input texture", this, a2) /* likely */;
    }
    if (v3) {
        return sub_1404fbb90(a2, u"%s> Missing input texture", &g_141a682c0, a2) /* likely */;
    }
    return sub_1404fbb90(a2, u"%s> Missing input texture", this->f0x88_64, a2) /* likely */;
}
