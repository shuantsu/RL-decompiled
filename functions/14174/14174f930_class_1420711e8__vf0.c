/* class_1420711e8::vf0 @ 0x14174f930
 * name: class_1420711e8::vf0 (vtable); C name class_1420711e8__vf0
 * 270 bytes, 3 blocks, 63 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420711e8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420711e8 vtable_1420711e8 [code]
 * interface:
 *   signature: i8@rax class_1420711e8__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174f930_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[36];
            uint64_t f0x3c_64;
            uint64_t f0x44_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174f930_1) == 96, "");

struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x38_64, f0x50_64, f0x58_64, f0x3c0_64, f0x3cc_32, f0x3d0_32, f0x3d4_32 */

// 0x14174f930 class_1420711e8__vf0 (270 bytes)
// likely: the result (heuristic)
int8_t class_1420711e8__vf0(struct class_1420711e8 *this, struct s_14174f930_1 *a2)
{
    a2->f0x8_64 = 0;
    a2->f0x3c_64 = 0;
    a2->f0x44_64 = 0;
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x50_64 = 0;
    a2->f0x58_64 = 0;
    a2->f0x18_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x4_32 = (int64_t)(this->f0x10_64 - this->f0x8_64) / 12;
    a2->f0xc_32 = (uint32_t)((this->f0x58_64 - this->f0x50_64) >> 2) / 3;
    a2->f0x20_64 = this->f0x8_64;
    a2->f0x50_64 = this->f0x20_64;
    a2->f0x58_64 = this->f0x38_64;
    a2->f0x28_64 = this->f0x50_64;
    a2->f0x8_32 = 12;
    a2->f0x10_32 = 12;
    a2->f0x44_32 = 4;
    a2->f0x48_32 = 4;
    a2->f0x40_32 = this->f0x3cc_32 & 0xfffffffc;
    a2->f0x3c_32 = this->f0x3d0_32;
    a2->f0x38_32 = this->f0x3d4_32;
    if (this->f0x3c0_64 != 0) {
        a2->f0xc_64 = 0;
        a2->f0x28_64 = 0;
        a2->f0x14_32 = (uint32_t)((this->f0x58_64 - this->f0x50_64) >> 2) >> 2;
        a2->f0x18_32 = 16;
        a2->f0x30_64 = this->f0x50_64;
    }
    return 1;
}
