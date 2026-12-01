/* class_141c3c318::vf54 @ 0x1400c95c0
 * name: class_141c3c318::vf54 (vtable); C name class_141c3c318__vf54
 * 76 bytes, 5 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c3c318 (slot 54, overrides _purecall) [likely]
 * vtable slots:
 *   slot 54 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c318__vf54(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

// 0x1400c95c0 class_141c3c318__vf54 (76 bytes)
// likely: that there is no result (heuristic)
void class_141c3c318__vf54(struct class_141c3c318 *this)
{
    uint32_t v1, v2, v3;

    v1 = this->f0xd0_32;
    if (v1 != 0) {
        if (((v1 - 1) & v1) == 0) {
            v2 = ((v1 > 1 ? v1 : 1) - 1) & 0x1000;
            v3 = 4096 - v2;
            this->f0xd0_32 = v1 >= v3 ? v1 : v3;
            return;
        }
    }
    v2 = 4096 % (uint64_t)v1;
    v3 = 4096 - v2;
    this->f0xd0_32 = v1 >= v3 ? v1 : v3;
    return;
}
