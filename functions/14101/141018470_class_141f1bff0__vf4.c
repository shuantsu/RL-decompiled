/* class_141f1bff0::vf4 @ 0x141018470
 * name: class_141f1bff0::vf4 (vtable); C name class_141f1bff0__vf4
 * 141 bytes, 12 blocks, 34 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141f1bff0 (slot 4, overrides class_141f1bf18::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1bff0 vtable_141f1bff0 [code]
 * interface:
 *   signature: void class_141f1bff0__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bff0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb8_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xd0_32, f0xd8_32, f0x100_32, f0x104_32, f0x108_8 */

struct s_141018470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018470_32) == 16, "");

// 0x141018470 class_141f1bff0__vf4 (141 bytes)
// likely: that there is no result (heuristic)
void class_141f1bff0__vf4(struct class_141f1bff0 *this, uint32_t a2)
{
    int32_t v1, v2;
    uint32_t v3, v5;
    struct s_141018470_32 *v4;

    v1 = this->f0x104_32;
    if (v1 >= 1) {
        v2 = v1 - a2;
        this->f0x104_32 = v2;
        if (v2 > 0) {
            v3 = 0;
            goto L_b4;
        }
    }
    if (this->f0x108_8 != 0) {
        v3 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a2 * this->f0x100_f32 + 0.5f);
    } else {
        this->f0x108_8 = 1;
        v3 = 0;
    }
L_b4:
    if (this->f0xc4_32 != 3) {
        if ((int32_t)this->f0xd8_32 >= (int32_t)this->f0xd0_32) {
            return;
        }
    }
    v4 = (struct s_141018470_32 *)this->f0xa8_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 != -1) {
            this->f0xc0_32 = v5;
        }
        this->f0xc8_32 = v4->f0xc_32;
    }
    this->f0xb8_32 = this->f0xb8_32 + v3;
    return;
}
