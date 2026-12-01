/* class_142008250::vf9 @ 0x14135c660
 * name: class_142008250::vf9 (vtable); C name class_142008250__vf9
 * 50 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142008250 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142008250 vtable_142008250 [code]
 * interface:
 *   signature: i64@rax class_142008250__vf9(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14135c660 class_142008250__vf9 (50 bytes)
// likely: the result (heuristic)
uint64_t class_142008250__vf9(struct class_142008250 *this)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x10_64;
    v2 = (void *)this + 128;
    v3 = 0xffffffffffffffff;
    while (v1 != 0) {
        v3 = *(uint64_u *)v2 < v3 ? *(uint64_u *)v2 : v3;
        v2 = v2 + 64;
        v1 = v1 - 1;
    }
    return v3;
}
