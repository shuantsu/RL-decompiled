/* class_141f23340::vf38 @ 0x14109c2f0
 * name: class_141f23340::vf38 (vtable); C name class_141f23340__vf38
 * 154 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c31a sub_141023040
 *   0x14109c360 sub_140fee710
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * class: class_141f23340 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: void class_141f23340__vf38(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23340; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_32, f0x108_64, f0x110_32 */

struct s_141023040_0; /* likely: accessed elsewhere (types.h) */

// 0x14109c2f0 class_141f23340__vf38 (154 bytes)
// likely: that there is no result (heuristic)
void class_141f23340__vf38(struct class_141f23340 *this)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint32_t v5;

    v1 = this->f0xe0_64;
    if (v1 != ((uint64_t)this->f0xe8_32 << 4) + v1) {
        do {
            sub_141023040(*(uint64_u *)(v1 + 8));
            v1 = v1 + 16;
        } while (v1 != ((uint64_t)this->f0xe8_32 << 4) + this->f0xe0_64);
    }
    v2 = (void *)this->f0x108_64;
    v3 = (uint64_t)this->f0x110_32 * 28;
    for (v4 = (uint64_t)v2; (uint64_t)v4 != v3 + (uint64_t)v2; v3 = (uint64_t)this->f0x110_32 * 28, v2 = this->f0x108_64, v4 = (uint64_t)v4 + 28) {
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 != 0) {
            sub_140fee710(*(uint64_u *)&g_142517c40, v5);
        }
    }
    return;
}
