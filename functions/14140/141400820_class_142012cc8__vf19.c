/* class_142012cc8::vf19 @ 0x141400820
 * name: class_142012cc8::vf19 (vtable); C name class_142012cc8__vf19
 * 26 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012cc8 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x142012cc8 vtable_142012cc8 [code]
 * interface:
 *   signature: i8@rax class_142012cc8__vf19(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x141400820 class_142012cc8__vf19 (26 bytes)
// likely: the result (heuristic)
int8_t class_142012cc8__vf19(struct class_142012cc8 *this)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x60_64;
    v2 = v1 != NULL;
    if (v2) {
        return *(uint64_u *)v1 != 0;
    }
    return v2;
}
