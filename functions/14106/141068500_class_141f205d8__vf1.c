/* class_141f205d8::vf1 @ 0x141068500
 * name: class_141f205d8::vf1 (vtable); C name class_141f205d8__vf1
 * 36 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f205d8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f205d8 vtable_141f205d8 [code]
 * interface:
 *   signature: i32@rax class_141f205d8__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f205d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xc_32 */

// 0x141068500 class_141f205d8__vf1 (36 bytes)
// likely: the result (heuristic)
int32_t class_141f205d8__vf1(struct class_141f205d8 *this, uint16_t a2, void *a3)
{
    if (a3 != NULL) {
        if (a2 == 0) {
            this->f0xc_32 = *(uint32_u *)a3;
            this->f0x8_8 = this->f0x8_8 | 1;
            return 1;
        }
    }
    return 31;
}
