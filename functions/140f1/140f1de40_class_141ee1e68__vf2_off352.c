/* class_141ee1e68::vf2_off352 @ 0x140f1de40
 * name: class_141ee1e68::vf2_off352 (vtable); C name class_141ee1e68__vf2_off352
 * 33 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ee1e68 (slot 2 of its table at +0x160, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141ee21b8 vtable_141ee21b8 [code]
 * interface:
 *   signature: i32@rax class_141ee1e68__vf2_off352(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140f1de40 class_141ee1e68__vf2_off352 (33 bytes)
// likely: the result (heuristic)
int32_t class_141ee1e68__vf2_off352(struct class_141c070c0 *this)
{
    if ((*(uint8_t *)((void *)this + 8) & 2) != 0 && *(uint64_u *)((void *)this + 56) != 0) {
        if (*(float_u *)((void *)this + 16) >= *(float_u *)((void *)this + 12)) {
            return 1;
        }
    }
    return 0;
}
