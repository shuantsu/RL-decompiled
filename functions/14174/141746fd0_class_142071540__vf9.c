/* class_142071540::vf9 @ 0x141746fd0
 * name: class_142071540::vf9 (vtable); C name class_142071540__vf9
 * 23 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071540 (slot 9, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x142071118 vtable_142071118 [code]
 *   slot 9 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i32@rax class_142071540__vf9(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x141746fd0 class_142071540__vf9 (23 bytes)
// likely: the result (heuristic)
int32_t class_142071540__vf9(struct class_142071540 *this, uint32_t a2)
{
    void *v1;

    v1 = (void *)this->f0x78_64;
    if (v1 == NULL) {
        return 0xffff;
    }
    return *(uint16_u *)(v1 + ((uint64_t)a2 << 1));
}
