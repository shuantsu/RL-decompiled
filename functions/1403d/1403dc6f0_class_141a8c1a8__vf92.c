/* class_141a8c1a8::vf92 @ 0x1403dc6f0
 * name: class_141a8c1a8::vf92 (vtable); C name class_141a8c1a8__vf92
 * 47 bytes, 5 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8c1a8 (slot 92, overrides class_141a8bc00::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: i32@rax class_141a8c1a8__vf92(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32 */

// 0x1403dc6f0 class_141a8c1a8__vf92 (47 bytes)
// likely: the result (heuristic)
int32_t class_141a8c1a8__vf92(struct class_141a8c1a8 *this, void *a2, void *a3)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    v2 = this->f0xc8_32;
    if (*(uint32_u *)a3 == 0) {
        *(uint32_u *)a2 = ~v2 & v1;
        return 1;
    }
    *(uint32_u *)a2 = v2 | v1;
    return 1;
}
