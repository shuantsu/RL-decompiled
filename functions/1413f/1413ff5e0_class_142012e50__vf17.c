/* class_142012e50::vf17 @ 0x1413ff5e0
 * name: class_142012e50::vf17 (vtable); C name class_142012e50__vf17
 * 42 bytes, 3 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012e50 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142012e50 vtable_142012e50 [code]
 * interface:
 *   signature: i32@rax class_142012e50__vf17(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012e50; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32 */

// 0x1413ff5e0 class_142012e50__vf17 (42 bytes)
// likely: the result (heuristic)
int32_t class_142012e50__vf17(struct class_142012e50 *this, uint64_t a2)
{
    uint32_t v1;
    void *v2;

    if ((uint32_t)a2 >= this->f0x68_32) {
        return 0xffffffff;
    }
    v1 = this->f0x6c_32 + (a2 << 3);
    v2 = *(ptr_u *)this->f0x60_64;
    return ((uint32_t)*(uint8_t *)(v2 + (v1 + 1)) << 8) | *(uint8_t *)(v2 + v1);
}
