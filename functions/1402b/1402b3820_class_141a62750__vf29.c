/* class_141a62750::vf29 @ 0x1402b3820
 * name: class_141a62750::vf29 (vtable); C name class_141a62750__vf29
 * 70 bytes, 4 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf29(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b90fb, through class_141a62750::vf29
 * virtual caller (likely): class_141a62750::vf12 at 0x1402c2566, through class_141a62750::vf29
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x148_64 */

struct s_1402b3820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b3820_32) == 496, "");

// 0x1402b3820 class_141a62750__vf29 (70 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf29(struct class_141a62750 *this)
{
    void *v1;
    int32_t v2, v4;
    struct s_1402b3820_32 *v3;

    if ((int32_t)this->f0x13c_32 >= 1) {
        v1 = (void *)this->f0x148_64;
        v2 = 0;
        do {
            v3 = *(ptr_u *)v1;
            v4 = v2 + 1;
            v3->f0x1d0_64 = 0;
            v3->f0x1d8_64 = 0;
            v3->f0x1e0_64 = 0;
            v3->f0x1e8_64 = 0;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x13c_32);
    }
    return;
}
