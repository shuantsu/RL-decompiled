/* class_1420a52f0::vf50 @ 0x141962370
 * name: class_1420a52f0::vf50 (vtable); C name class_1420a52f0__vf50
 * 72 bytes, 11 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 50, overrides _purecall) [likely]
 * vtable slots:
 *   slot 50 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf50(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x14c_32, f0x35c_32 */

// 0x141962370 class_1420a52f0__vf50 (72 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__vf50(struct class_1420a52f0 *this, uint32_t a2)
{
    uint8_t v1;

    v1 = this->f0x35c_32;
    if ((v1 & 2) == 0) {
        if (((uint8_t)a2 & 2) != 0) {
            this->f0x14c_32 = this->f0x14c_32 | 2;
        }
    } else if (((uint8_t)a2 & 2) == 0) {
        this->f0x14c_32 = this->f0x14c_32 & 0xfffffffd;
    }
    this->f0x35c_32 = a2;
    if ((v1 & 1) == 0) {
        if (((uint8_t)a2 & 1) != 0) {
            this->f0x14c_32 = this->f0x14c_32 | 1;
        }
    } else if (((uint8_t)a2 & 1) == 0) {
        this->f0x14c_32 = this->f0x14c_32 & 0xfffffffe;
        return;
    }
    return;
}
