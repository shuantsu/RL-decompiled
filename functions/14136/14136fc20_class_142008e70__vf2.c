/* class_142008e70::vf2 @ 0x14136fc20
 * name: class_142008e70::vf2 (vtable); C name class_142008e70__vf2
 * 105 bytes, 3 blocks, 29 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008e70 (slot 2, overrides sub_14135f700) [likely]
 * vtable slots:
 *   slot 2 of 0x142008e70 vtable_142008e70 [code]
 * interface:
 *   signature: void class_142008e70__vf2(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e70; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x30_64, f0x38_64, f0x48_32 */

struct s_14136fc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fc20_32) == 16, "");

// 0x14136fc20 class_142008e70__vf2 (105 bytes)
// likely: that there is no result (heuristic)
void class_142008e70__vf2(struct class_142008e70 *this)
{
    void *v1;
    uint64_t v2;
    struct s_14136fc20_32 *v3;

    this->f0x8_32 = this->f0x8_32 - 1;
    if ((int32_t)this->f0x8_32 <= 0) {
        v1 = (void *)this->f0x18_64;
        v2 = (uint64_t)((int32_t)this->f0x48_32 > 2) + 5;
        *(uint64_u *)(this->f0x30_64 + 8) = this->f0x38_64;
        *(uint64_u *)this->f0x38_64 = this->f0x30_64;
        this->f0x48_32 = v2;
        this->f0x30_64 = 0xffffffffffffffff;
        this->f0x38_64 = 0xffffffffffffffff;
        v3 = v1 + 72 + (v2 << 4);
        this->f0x38_64 = v3->f0x8_64;
        this->f0x30_64 = (uint64_t)v3;
        *(ptr_u *)v3->f0x8_64 = (void *)this + 48;
        v3->f0x8_64 = (uint64_t)&this->f0x30_64;
    }
    return;
}
