/* class_141b69fb0::vf94 @ 0x1403c95f0
 * name: class_141b69fb0::vf94 (vtable); C name class_141b69fb0__vf94
 * 52 bytes, 6 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b69fb0 (slot 94, overrides class_141a8bc00::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141b69fb0 vtable_141b69fb0 [code]
 * interface:
 *   signature: void class_141b69fb0__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 */
struct class_141b69fb0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

// 0x1403c95f0 class_141b69fb0__vf94 (52 bytes)
// likely: that there is no result (heuristic)
void class_141b69fb0__vf94(struct class_141b69fb0 *this, void *a2, void *a3)
{
    int32_t v1, v3, v4;
    void *v2;

    v1 = this->f0x70_32;
    if (v1 == 1) {
        *(uint64_u *)a2 = *(uint64_u *)a3;
        return;
    }
    if (v1 >= 1) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = v3 + 1;
            *(uint64_u *)v2 = *(uint64_u *)(v2 + ((uint64_t)a3 - (uint64_t)a2));
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)this->f0x70_32);
    }
    return;
}
