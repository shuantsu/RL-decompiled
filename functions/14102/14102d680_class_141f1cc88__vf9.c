/* class_141f1cc88::vf9 @ 0x14102d680
 * name: class_141f1cc88::vf9 (vtable); C name class_141f1cc88__vf9
 * 48 bytes, 1 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cc88 (slot 9, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1cc88 vtable_141f1cc88 [code]
 * interface:
 *   signature: i32@rax class_141f1cc88__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20580::vf8 at 0x141067864, through class_141f20580::vf9
 */
struct class_141f1cc88; /* likely: a class, its layout is in types.h; fields used here: f0x48_8 */

// 0x14102d680 class_141f1cc88__vf9 (48 bytes)
// likely: the result (heuristic)
int32_t class_141f1cc88__vf9(struct class_141f1cc88 *this, void *a2)
{
    void *v1;
    uint8_t v2, v3, v4;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    v3 = v2 >> 1;
    v4 = ((this->f0x48_8 ^ v3) & 1) ^ this->f0x48_8;
    this->f0x48_8 = ((v4 ^ v3) & 2) ^ v4;
    return 1;
}
