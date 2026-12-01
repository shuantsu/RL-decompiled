/* class_141f1bf18::vf4 @ 0x141018420
 * name: class_141f1bf18::vf4 (vtable); C name class_141f1bf18__vf4
 * 69 bytes, 8 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1bf18 (slot 4, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 4 of 0x141f1bf18 vtable_141f1bf18 [code]
 *   slot 4 of 0x141f1bf60 vtable_141f1bf60 [code]
 *   slot 4 of 0x141f1bfa8 vtable_141f1bfa8 [code]
 * interface:
 *   signature: void class_141f1bf18__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bf18; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb8_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xd0_32, f0xd8_32 */

struct s_141018420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018420_32) == 16, "");

// 0x141018420 class_141f1bf18__vf4 (69 bytes)
// likely: that there is no result (heuristic)
void class_141f1bf18__vf4(struct class_141f1bf18 *this, uint32_t a2)
{
    struct s_141018420_32 *v1;
    uint32_t v2;

    if (this->f0xc4_32 != 3) {
        if ((int32_t)this->f0xd8_32 >= (int32_t)this->f0xd0_32) {
            return;
        }
    }
    v1 = (struct s_141018420_32 *)this->f0xa8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != -1) {
            this->f0xc0_32 = v2;
        }
        this->f0xc8_32 = v1->f0xc_32;
    }
    this->f0xb8_32 = this->f0xb8_32 + a2;
    return;
}
