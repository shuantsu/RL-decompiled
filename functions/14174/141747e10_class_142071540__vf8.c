/* class_142071540::vf8 @ 0x141747e10
 * name: class_142071540::vf8 (vtable); C name class_142071540__vf8
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071540 (slot 8, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x142071118 vtable_142071118 [code]
 *   slot 8 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i64@rax class_142071540__vf8(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x5c_32 */

// 0x141747e10 class_142071540__vf8 (17 bytes)
// likely: the result (heuristic)
uint64_t class_142071540__vf8(struct class_142071540 *this)
{
    struct class_142072798 *v1;

    v1 = (struct class_142072798 *)this->f0x108_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x5c_32;
}
