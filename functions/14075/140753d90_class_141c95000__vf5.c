/* class_141c95000::vf5 @ 0x140753d90
 * name: class_141c95000::vf5 (vtable); C name class_141c95000__vf5
 * 356 bytes, 13 blocks, 82 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c95000 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141c95000 vtable_141c95000 [code]
 * interface:
 *   signature: i64@rax class_141c95000__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95000; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x70_64, f0x78_64 */

struct s_140753d90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753d90_1) == 112, "");

// 0x140753d90 class_141c95000__vf5 (356 bytes)
// likely: the result (heuristic)
struct s_140753d90_1 *class_141c95000__vf5(struct class_141c95000 *this, struct s_140753d90_1 *a2)
{
    uint32_t v1, v2;

    if (this->f0x18_32 == 0) {
        if (this->f0x30_64 != 0) {
            a2->f0xc_64 = 0x3f800000;
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            a2->f0x14_64 = 0;
            a2->f0x1c_32 = 0x3f800000;
            a2->f0x30_64 = 0;
            a2->f0x38_32 = 0;
            a2->f0x3c_32 = 0x3f800000;
            a2->f0x50_32 = 2;
            a2->f0x48_32 = 0;
            a2->f0x4c_32 = 1;
            a2->f0x40_64 = this->f0x30_64;
            *(uint128_u *)&a2->f0x30_64 = *(uint128_u *)((void *)this + 96);
            a2->f0x60_64 = this->f0x70_64;
            a2->f0x68_64 = this->f0x78_64;
            return a2;
        }
    } else if (this->f0x20_64 != 0) {
        if (this->f0x28_64 != 0) {
            a2->f0xc_64 = 0x3f800000;
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            a2->f0x14_64 = 0;
            a2->f0x1c_32 = 0x3f800000;
            a2->f0x30_64 = 0;
            a2->f0x38_32 = 0;
            a2->f0x3c_32 = 0x3f800000;
            a2->f0x50_32 = 2;
            v1 = *(uint32_u *)&g_1422c3e34;
            a2->f0x4c_32 = 2;
            if (v1 == 0) {
                a2->f0x48_32 = 0;
                v2 = 0;
            } else {
                a2->f0x48_32 = 1;
                a2->f0x20_64 = this->f0x20_64;
                *(uint128_u *)a2 = *(uint128_u *)((void *)this + 64);
                a2->f0x28_64 = this->f0x28_64;
                *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)this + 80);
                v2 = 1;
            }
            if (*(uint32_u *)&g_1423b8e00 != 0 || v2 == 0) {
                a2->f0x40_64 = this->f0x30_64;
                *(uint128_u *)&a2->f0x30_64 = *(uint128_u *)((void *)this + 96);
            }
            a2->f0x60_64 = this->f0x70_64;
            a2->f0x68_64 = this->f0x78_64;
            return a2;
        }
    }
    a2->f0xc_64 = 0x3f800000;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0x14_64 = 0;
    a2->f0x1c_32 = 0x3f800000;
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0;
    a2->f0x3c_32 = 0x3f800000;
    a2->f0x50_32 = 0;
    return a2;
}
