/* class_14207d4d0::vf126 @ 0x1417dea80
 * name: class_14207d4d0::vf126 (vtable); C name class_14207d4d0__vf126
 * 140 bytes, 7 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 126, introduced)
 * vtable slots:
 *   slot 126 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf126(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64, f0x4c8_64, f0x4d8_64, f0x4f0_64, f0x4f8_64, f0x508_32, f0x510_64 */

// 0x1417dea80 class_14207d4d0__vf126 (140 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf126(struct class_14207d4d0 *this, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    if (a2 != NULL && a3 != NULL && a4 != NULL) {
        *(uint64_u *)a2 = this->f0x4d8_64;
        *(uint64_u *)a3 = this->f0x4f0_64;
        *(uint32_u *)a4 = (uint32_t)((this->f0x4f8_64 - this->f0x4f0_64) >> 2);
    }
    v1 = (int64_t)(this->f0x4c8_64 - this->f0x4c0_64) / 24;
    this->f0x508_32 = v1;
    if (v1 == 0) {
        this->f0x510_64 = 0;
        return;
    }
    this->f0x510_64 = this->f0x4c0_64;
    return;
}
