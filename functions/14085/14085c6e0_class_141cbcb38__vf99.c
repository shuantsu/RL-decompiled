/* class_141cbcb38::vf99 @ 0x14085c6e0
 * name: class_141cbcb38::vf99 (vtable); C name class_141cbcb38__vf99
 * 88 bytes, 10 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cbcb38 (slot 99, overrides class_141c813f8::vf99; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbcb38 vtable_141cbcb38 [code]
 *   slot 99 of 0x141cbce90 vtable_141cbce90 [code]
 * interface:
 *   signature: void class_141cbcb38__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbcb38; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x178_32, f0x180_64, f0x1d0_64 */

// 0x14085c6e0 class_141cbcb38__vf99 (88 bytes)
// likely: that there is no result (heuristic)
void class_141cbcb38__vf99(struct class_141cbcb38 *this)
{
    void *v1;

    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 16) & 1) != 0) {
        if (this->f0x180_64 != 0) {
            this->f0x178_32 = this->f0x178_32 | 2;
            this->f0x1d0_64 = 0;
            return;
        }
    }
    if ((*(uint8_t *)(v1 + 80) & 1) != 0) {
        this->f0x178_32 = this->f0x178_32 | 1;
        return;
    }
    if ((*(uint8_t *)(v1 + 144) & 1) != 0) {
        this->f0x178_32 = this->f0x178_32 & 0xfffffffe;
        return;
    }
    if ((*(uint8_t *)(v1 + 208) & 1) != 0) {
        this->f0x178_32 = this->f0x178_32 ^ 1;
    }
    return;
}
