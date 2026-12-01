/* class_141f1fb70::vf8 @ 0x141062500
 * name: class_141f1fb70::vf8 (vtable); C name class_141f1fb70__vf8
 * 71 bytes, 1 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1fb70 (slot 8, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1cce0 vtable_141f1cce0 [code]
 *   slot 8 of 0x141f1fb70 vtable_141f1fb70 [code]
 * interface:
 *   signature: i32@rax class_141f1fb70__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fb70; /* likely: a class, its layout is in types.h; fields used here: f0x36_8, f0x38_32, f0x3c_32 */

// 0x141062500 class_141f1fb70__vf8 (71 bytes)
// likely: the result (heuristic)
int32_t class_141f1fb70__vf8(struct class_141f1fb70 *this, void *a2)
{
    void *v1, *v3, *v5;
    uint8_t v2;
    uint32_t v4, v6;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    this->f0x36_8 = this->f0x36_8 ^ ((v2 ^ this->f0x36_8) & 0x1f);
    v3 = *(ptr_u *)a2;
    v4 = *(uint32_u *)v3;
    *(ptr_u *)a2 = v3 + 4;
    this->f0x38_32 = v4;
    v5 = *(ptr_u *)a2;
    v6 = *(uint32_u *)v5;
    *(ptr_u *)a2 = v5 + 4;
    this->f0x36_8 = this->f0x36_8 | 0x20;
    this->f0x3c_32 = v6;
    return 1;
}
