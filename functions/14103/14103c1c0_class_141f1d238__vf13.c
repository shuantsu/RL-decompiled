/* class_141f1d238::vf13 @ 0x14103c1c0
 * name: class_141f1d238::vf13 (vtable); C name class_141f1d238__vf13
 * 122 bytes, 12 blocks, 34 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1d238 (slot 13, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 13 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i64@rax class_141f1d238__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d238; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xb8_32, f0x140_16 */

struct s_14103c1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14103c1c0_33 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[49];
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[1];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c1c0_32) == 86, "");

struct s_14103c1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c1c0_33) == 12, "");

// 0x14103c1c0 class_141f1d238__vf13 (122 bytes)
// likely: the result (heuristic)
void *class_141f1d238__vf13(struct class_141f1d238 *this, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14103c1c0_32 *v5;

    v1 = this->f0x140_16;
    *(uint32_u *)a2 = this->f0xb8_32;
    if (v1 != 0) {
        return a2;
    }
    v2 = this->f0xb0_32;
    if (v2 == 1) {
        return a2;
    }
    v3 = (void *)this->f0xa8_64;
    v4 = v2 - 1;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4 * 24 + 8);
        if (v5->f0x4f_8 == 0 && v5->f0x54_16 == 0) break;
        if ((uint32_t)v4 == 1) {
            return a2;
        }
        v4 = (uint32_t)v4 - 1;
    }
    if (v5->f0x4d_8 == 0 && v5->f0x18_32 == 1) {
        *(uint32_u *)a2 = *(uint32_u *)(v5->f0x10_64 + 8);
        return a2;
    }
    *(uint8_t *)a2 = 0;
    *(uint32_u *)a2 = (uint32_t)*(uint8_t *)a2 | 0x300;
    return a2;
}
