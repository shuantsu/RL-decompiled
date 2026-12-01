/* class_1420149d8::vf14 @ 0x141433880
 * name: class_1420149d8::vf14 (vtable); C name class_1420149d8__vf14
 * 653 bytes, 15 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420149d8 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x1420149d8 vtable_1420149d8 [code]
 * interface:
 *   signature: i32@rax class_1420149d8__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141433880_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433880_2) == 78, "");

struct s_141433880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433880_1) == 24, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x88_64 */

struct s_141433880_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433880_32) == 10, "");

// 0x141433880 class_1420149d8__vf14 (653 bytes)
// likely: the result (heuristic)
int32_t class_1420149d8__vf14(struct class_1420149d8 *this, struct s_141433880_1 *a2, struct s_141433880_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v7, v9, v13;
    uint32_t v2, v4, v6, v8, v10, v12, v14;
    struct s_141433880_32 *v11;

    if ((uint32_t)a4 < 4) {
        v1 = 0;
    } else {
        v1 = 0;
        for (;;) {
            v2 = a2->f0x14_32;
            if (v2 >= this->f0x70_64) {
                return v1;
            }
            v3 = *(uint64_u *)(this->f0x88_64 + ((uint64_t)v2 >> 4 << 3)) + (uint64_t)(v2 & 0xf) * 12;
            a3->f0x0_32 = *(uint32_u *)v3;
            a3->f0x4_32 = *(uint32_u *)(v3 + 4);
            a3->f0x8_32 = 0;
            a3->f0xc_16 = *(uint16_u *)(v3 + 8);
            a3->f0xe_16 = 0;
            a3->f0x10_16 = -(int32_t)(*(uint16_u *)(v3 + 10) != 0) & 2;
            a2->f0x14_32 = a2->f0x14_32 + 1;
            v4 = a2->f0x14_32;
            if (v4 >= this->f0x70_64) {
                return v1 + 1;
            }
            v5 = *(uint64_u *)(this->f0x88_64 + ((uint64_t)v4 >> 4 << 3)) + (uint64_t)(v4 & 0xf) * 12;
            a3->f0x14_32 = *(uint32_u *)v5;
            a3->f0x18_32 = *(uint32_u *)(v5 + 4);
            a3->f0x1c_32 = 0;
            a3->f0x20_16 = *(uint16_u *)(v5 + 8);
            a3->f0x22_16 = 0;
            a3->f0x24_16 = -(int32_t)(*(uint16_u *)(v5 + 10) != 0) & 2;
            a2->f0x14_32 = a2->f0x14_32 + 1;
            v6 = a2->f0x14_32;
            if (v6 >= this->f0x70_64) {
                return v1 + 2;
            }
            v7 = *(uint64_u *)(this->f0x88_64 + ((uint64_t)v6 >> 4 << 3)) + (uint64_t)(v6 & 0xf) * 12;
            a3->f0x28_32 = *(uint32_u *)v7;
            a3->f0x2c_32 = *(uint32_u *)(v7 + 4);
            a3->f0x30_32 = 0;
            a3->f0x34_16 = *(uint16_u *)(v7 + 8);
            a3->f0x36_16 = 0;
            a3->f0x38_16 = -(int32_t)(*(uint16_u *)(v7 + 10) != 0) & 2;
            a2->f0x14_32 = a2->f0x14_32 + 1;
            v8 = a2->f0x14_32;
            if (v8 >= this->f0x70_64) {
                return v1 + 3;
            }
            v9 = *(uint64_u *)(this->f0x88_64 + ((uint64_t)v8 >> 4 << 3)) + (uint64_t)(v8 & 0xf) * 12;
            a3->f0x3c_32 = *(uint32_u *)v9;
            a3->f0x40_32 = *(uint32_u *)(v9 + 4);
            a3->f0x44_32 = 0;
            a3->f0x48_16 = *(uint16_u *)(v9 + 8);
            a3->f0x4a_16 = 0;
            v10 = (uint32_t)v1 + 4;
            a3->f0x4c_16 = -(int32_t)(*(uint16_u *)(v9 + 10) != 0) & 2;
            a3 = (void *)a3 + 80;
            a2->f0x14_32 = a2->f0x14_32 + 1;
            if (v10 < (uint32_t)(a4 - 3)) {
                v1 = v10;
            } else {
                v1 = v10;
                break;
            }
        }
    }
    if ((uint32_t)v1 >= (uint32_t)a4) {
        return v1;
    }
    v11 = (void *)a3 + 8;
    for (;;) {
        v12 = a2->f0x14_32;
        if (v12 >= this->f0x70_64) {
            return v1;
        }
        v13 = *(uint64_u *)(this->f0x88_64 + ((uint64_t)v12 >> 4 << 3)) + (uint64_t)(v12 & 0xf) * 12;
        *(uint32_u *)((void *)v11 - 8) = *(uint32_u *)v13;
        *(uint32_u *)((void *)v11 - 4) = *(uint32_u *)(v13 + 4);
        v11->f0x0_32 = 0;
        v11->f0x4_16 = *(uint16_u *)(v13 + 8);
        v11->f0x6_16 = 0;
        v14 = (uint32_t)v1 + 1;
        v11->f0x8_16 = -(int32_t)(*(uint16_u *)(v13 + 10) != 0) & 2;
        a2->f0x14_32 = a2->f0x14_32 + 1;
        if (v14 >= (uint32_t)a4) {
            return (uint64_t)v14;
        }
        v11 = (void *)v11 + 20;
        v1 = v14;
    }
}
