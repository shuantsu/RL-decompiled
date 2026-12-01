/* class_141dfd7b0::vf7 @ 0x140ce8e30
 * name: class_141dfd7b0::vf7 (vtable); C name class_141dfd7b0__vf7
 * 30 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfd7b0 (slot 7, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 7 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 7 of 0x142014ce8 vtable_142014ce8 [code]
 * interface:
 *   signature: i32@rax class_141dfd7b0__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd7b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140ce8e30 class_141dfd7b0__vf7 (30 bytes)
// likely: the result (heuristic)
int32_t class_141dfd7b0__vf7(struct class_141dfd7b0 *this)
{
    void *v1;

    if (this->f0x10_64 != 0) {
        v1 = (void *)this->f0x10_64;
        if ((*(uint8_t *)(v1 + 62) & 2) == 0) {
            return *(uint8_t *)(v1 + 60);
        }
    }
    return 1;
}
