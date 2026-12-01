/* class_141b7b120::vf7 @ 0x1403e06e0
 * name: class_141b7b120::vf7 (vtable); C name class_141b7b120__vf7
 * 66 bytes, 5 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b7b120 (slot 7, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 7 of 0x141b7b120 vtable_141b7b120 [code]
 *   slot 7 of 0x141b7b1e0 vtable_141b7b1e0 [code]
 * interface:
 *   signature: i32@rax class_141b7b120__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b120; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32 */

// 0x1403e06e0 class_141b7b120__vf7 (66 bytes)
// likely: the result (heuristic)
int32_t class_141b7b120__vf7(struct class_141b7b120 *this, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x28_64;
    v2 = (uint64_t)v1 + ((int64_t)(int32_t)this->f0x30_32 << 2);
    for (v3 = (uint64_t)v1; (uint64_t)v3 < v2; v3 = (uint64_t)v3 + 4) {
        if (*(uint32_u *)v3 == a2) {
            return (uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 2) != -1;
        }
    }
    return 0;
}
