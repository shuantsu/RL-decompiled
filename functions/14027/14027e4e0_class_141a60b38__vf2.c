/* class_141a60b38::vf2 @ 0x14027e4e0
 * name: class_141a60b38::vf2 (vtable); C name class_141a60b38__vf2
 * 2370 bytes, 48 blocks, 521 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027e516 class_141a60b38::class_141a60b38
 *   0x14027e700 sub_1402c4290
 *   0x14027e8dc sub_1402c4290
 *   0x14027e915 sub_1402c4290
 *   0x14027eb51 sub_1402c4290
 *   0x14027eb90 sub_1402c4290
 *   0x14027ede6 sub_1402c4290
 * structure: 22 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60b38 (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x141a60b38 vtable_141a60b38 [code]
 *   slot 2 of 0x141a61eb0 vtable_141a61eb0 [code]
 * interface:
 *   signature: i8@rax class_141a60b38__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60b38; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x11_8, f0x12_8, f0x13_8, f0x14_8, f0x15_8, f0x16_8, f0x17_8, f0x18_8, f0x19_8, f0x1a_8, f0x1b_8, f0x1c_8, f0x1d_8, f0x1e_8, f0x1f_8, … (56 in all) */

struct s_14027e4e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t f0x27_8;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t f0x2f_8;
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t f0x32_8;
            uint8_t f0x33_8;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t f0x36_8;
            uint8_t f0x37_8;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
            uint8_t f0x3b_8;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[43];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64; /* pointer */
            uint8_t f0x88_8;
            uint8_t _pad_0x89[43];
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64; /* pointer */
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[7];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[8];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint64_t f0xe8_64; /* pointer */
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint32_t f0xf8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
            uint8_t _pad1_0x7c[56];
            uint64_t f0xb4_64;
            uint8_t _pad1_0xbc[32];
            uint64_t f0xdc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027e4e0_1) == 252, "");

// 0x14027e4e0 class_141a60b38__vf2 (2370 bytes)
// likely: the result (heuristic)
int8_t class_141a60b38__vf2(struct class_141a60b38 *this, struct s_14027e4e0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v3, v24;
    bool v2;
    void *v4;
    int32_t v5, v25, v27, v28, v30, v31;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26,
        v29, v32;

    this->f0xf8_32 = this->f0xdc_32;
    if (a2 != NULL) {
        class_141a60b38__ctor((struct class_141a60b38 *)a2);
    }
    v1 = this->f0x44_32;
    v2 = a4 == 0;
    if (v2) {
        a2->f0x44_32 = v1;
        *(uint128_u *)&a2->f0x10_8 = *(uint128_u *)&this->f0x10_8;
        *(uint128_u *)&a2->f0x20_8 = *(uint128_u *)&this->f0x20_8;
        *(uint128_u *)&a2->f0x30_8 = *(uint128_u *)&this->f0x30_8;
        a2->f0xd0_32 = this->f0xd0_32;
        v3 = this->f0xf8_32;
    } else {
        a2->f0x44_32 = bswap32(v1);
        a2->f0x10_8 = this->f0x13_8;
        a2->f0x11_8 = this->f0x12_8;
        a2->f0x12_8 = this->f0x11_8;
        a2->f0x13_8 = this->f0x10_8;
        a2->f0x14_8 = this->f0x17_8;
        a2->f0x15_8 = this->f0x16_8;
        a2->f0x16_8 = this->f0x15_8;
        a2->f0x17_8 = this->f0x14_8;
        a2->f0x18_8 = this->f0x1b_8;
        a2->f0x19_8 = this->f0x1a_8;
        a2->f0x1a_8 = this->f0x19_8;
        a2->f0x1b_8 = this->f0x18_8;
        a2->f0x1c_8 = this->f0x1f_8;
        a2->f0x1d_8 = this->f0x1e_8;
        a2->f0x1e_8 = this->f0x1d_8;
        a2->f0x1f_8 = this->f0x1c_8;
        a2->f0x20_8 = this->f0x23_8;
        a2->f0x21_8 = this->f0x22_8;
        a2->f0x22_8 = this->f0x21_8;
        a2->f0x23_8 = this->f0x20_8;
        a2->f0x24_8 = this->f0x27_8;
        a2->f0x25_8 = this->f0x26_8;
        a2->f0x26_8 = this->f0x25_8;
        a2->f0x27_8 = this->f0x24_8;
        a2->f0x28_8 = this->f0x2b_8;
        a2->f0x29_8 = this->f0x2a_8;
        a2->f0x2a_8 = this->f0x29_8;
        a2->f0x2b_8 = this->f0x28_8;
        a2->f0x2c_8 = this->f0x2f_8;
        a2->f0x2d_8 = this->f0x2e_8;
        a2->f0x2e_8 = this->f0x2d_8;
        a2->f0x2f_8 = this->f0x2c_8;
        a2->f0x30_8 = this->f0x33_8;
        a2->f0x31_8 = this->f0x32_8;
        a2->f0x32_8 = this->f0x31_8;
        a2->f0x33_8 = this->f0x30_8;
        a2->f0x34_8 = this->f0x37_8;
        a2->f0x35_8 = this->f0x36_8;
        a2->f0x36_8 = this->f0x35_8;
        a2->f0x37_8 = this->f0x34_8;
        a2->f0x38_8 = this->f0x3b_8;
        a2->f0x39_8 = this->f0x3a_8;
        a2->f0x3a_8 = this->f0x39_8;
        a2->f0x3b_8 = this->f0x38_8;
        a2->f0x3c_8 = this->f0x3f_8;
        a2->f0x3d_8 = this->f0x3e_8;
        a2->f0x3e_8 = this->f0x3d_8;
        a2->f0x3f_8 = this->f0x3c_8;
        a2->f0xd0_32 = bswap32(this->f0xd0_32);
        v3 = bswap32(this->f0xf8_32);
    }
    v4 = (void *)a2 + 256;
    a2->f0xf8_32 = v3;
    a2->f0x48_8 = this->f0x48_8;
    v5 = this->f0x44_32;
    if (this->f0x48_8 == 0) {
        v6 = a2->f0x80_64;
        if (v6 != 0 && a2->f0x88_8 != 0) {
            sub_1402c4290(v6);
        }
        a2->f0x74_32 = v5;
        a2->f0x78_32 = v5;
        a2->f0x88_8 = 1;
        a2->f0x88_8 = 0;
        a2->f0x80_64 = (uint64_t)v4;
        if (v5 >= 1) {
            if (v2) {
                v7 = 0;
                v8 = v5;
                do {
                    v7 = v7 + 64;
                    *(uint128_u *)(v7 + a2->f0x80_64 - 64) = *(uint128_u *)(v7 + this->f0x80_64 - 64);
                    *(uint128_u *)(v7 + a2->f0x80_64 - 48) = *(uint128_u *)(v7 + this->f0x80_64 - 48);
                    *(uint32_u *)(v7 + a2->f0x80_64 - 32) = *(uint32_u *)(v7 + this->f0x80_64 - 32);
                    *(uint32_u *)(v7 + a2->f0x80_64 - 28) = *(uint32_u *)(v7 + this->f0x80_64 - 28);
                    *(uint32_u *)(v7 + a2->f0x80_64 - 24) = *(uint32_u *)(v7 + this->f0x80_64 - 24);
                    v8 = v8 - 1;
                } while (v8 != 0);
            } else {
                v9 = 0;
                v10 = v5;
                do {
                    v11 = this->f0x80_64 + v9;
                    v12 = a2->f0x80_64 + v9;
                    *(uint8_t *)v12 = *(uint8_t *)(v11 + 3);
                    *(uint8_t *)(v12 + 1) = *(uint8_t *)(v11 + 2);
                    *(uint8_t *)(v12 + 2) = *(uint8_t *)(v11 + 1);
                    *(uint8_t *)(v12 + 3) = *(uint8_t *)v11;
                    *(uint8_t *)(v12 + 4) = *(uint8_t *)(v11 + 7);
                    *(uint8_t *)(v12 + 5) = *(uint8_t *)(v11 + 6);
                    *(uint8_t *)(v12 + 6) = *(uint8_t *)(v11 + 5);
                    *(uint8_t *)(v12 + 7) = *(uint8_t *)(v11 + 4);
                    *(uint8_t *)(v12 + 8) = *(uint8_t *)(v11 + 11);
                    *(uint8_t *)(v12 + 9) = *(uint8_t *)(v11 + 10);
                    *(uint8_t *)(v12 + 10) = *(uint8_t *)(v11 + 9);
                    *(uint8_t *)(v12 + 11) = *(uint8_t *)(v11 + 8);
                    *(uint8_t *)(v12 + 12) = *(uint8_t *)(v11 + 15);
                    *(uint8_t *)(v12 + 13) = *(uint8_t *)(v11 + 14);
                    *(uint8_t *)(v12 + 14) = *(uint8_t *)(v11 + 13);
                    *(uint8_t *)(v12 + 15) = *(uint8_t *)(v11 + 12);
                    v13 = a2->f0x80_64 + v9;
                    v14 = this->f0x80_64 + v9;
                    *(uint8_t *)(v13 + 16) = *(uint8_t *)(v14 + 19);
                    *(uint8_t *)(v13 + 17) = *(uint8_t *)(v14 + 18);
                    *(uint8_t *)(v13 + 18) = *(uint8_t *)(v14 + 17);
                    *(uint8_t *)(v13 + 19) = *(uint8_t *)(v14 + 16);
                    *(uint8_t *)(v13 + 20) = *(uint8_t *)(v14 + 23);
                    *(uint8_t *)(v13 + 21) = *(uint8_t *)(v14 + 22);
                    *(uint8_t *)(v13 + 22) = *(uint8_t *)(v14 + 21);
                    *(uint8_t *)(v13 + 23) = *(uint8_t *)(v14 + 20);
                    *(uint8_t *)(v13 + 24) = *(uint8_t *)(v14 + 27);
                    *(uint8_t *)(v13 + 25) = *(uint8_t *)(v14 + 26);
                    *(uint8_t *)(v13 + 26) = *(uint8_t *)(v14 + 25);
                    *(uint8_t *)(v13 + 27) = *(uint8_t *)(v14 + 24);
                    *(uint8_t *)(v13 + 28) = *(uint8_t *)(v14 + 31);
                    *(uint8_t *)(v13 + 29) = *(uint8_t *)(v14 + 30);
                    *(uint8_t *)(v13 + 30) = *(uint8_t *)(v14 + 29);
                    *(uint8_t *)(v13 + 31) = *(uint8_t *)(v14 + 28);
                    *(uint32_u *)(v9 + a2->f0x80_64 + 32) = bswap32(*(uint32_u *)(this->f0x80_64 + v9 + 32));
                    *(uint32_u *)(v9 + a2->f0x80_64 + 36) = bswap32(*(uint32_u *)(this->f0x80_64 + v9 + 36));
                    *(uint32_u *)(v9 + a2->f0x80_64 + 40) = bswap32(*(uint32_u *)(this->f0x80_64 + v9 + 40));
                    v9 = v9 + 64;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
        }
        v15 = a2->f0x80_64;
        if (v15 != 0 && a2->f0x88_8 != 0) {
            sub_1402c4290(v15);
        }
        a2->f0x88_8 = 0;
        a2->f0x80_64 = 0;
        a2->f0x74_64 = 0;
        v16 = 64;
    } else {
        v17 = a2->f0xc0_64;
        if (v17 != 0 && a2->f0xc8_8 != 0) {
            sub_1402c4290(v17);
        }
        a2->f0xb4_32 = v5;
        a2->f0xb8_32 = v5;
        a2->f0xc8_8 = 1;
        a2->f0xc8_8 = 0;
        a2->f0xc0_64 = (uint64_t)v4;
        if (v5 >= 1) {
            if (v2) {
                v18 = 0;
                v19 = v5;
                do {
                    v18 = v18 + 16;
                    *(uint16_u *)(v18 + a2->f0xc0_64 - 16) = *(uint16_u *)(v18 + this->f0xc0_64 - 16);
                    *(uint16_u *)(a2->f0xc0_64 + v18 - 14) = *(uint16_u *)(v18 + this->f0xc0_64 - 14);
                    *(uint16_u *)(a2->f0xc0_64 + v18 - 12) = *(uint16_u *)(v18 + this->f0xc0_64 - 12);
                    *(uint16_u *)(a2->f0xc0_64 + v18 - 10) = *(uint16_u *)(v18 + this->f0xc0_64 - 10);
                    *(uint16_u *)(a2->f0xc0_64 + v18 - 8) = *(uint16_u *)(v18 + this->f0xc0_64 - 8);
                    *(uint16_u *)(a2->f0xc0_64 + v18 - 6) = *(uint16_u *)(v18 + this->f0xc0_64 - 6);
                    *(uint32_u *)(a2->f0xc0_64 + v18 - 4) = *(uint32_u *)(v18 + this->f0xc0_64 - 4);
                    v19 = v19 - 1;
                } while (v19 != 0);
            } else {
                v20 = 0;
                v21 = v5;
                do {
                    v20 = v20 + 16;
                    *(uint16_u *)(v20 + a2->f0xc0_64 - 16) = bswap16(*(uint16_u *)(v20 + this->f0xc0_64 - 16));
                    *(uint16_u *)(a2->f0xc0_64 + v20 - 14) = bswap16(*(uint16_u *)(v20 + this->f0xc0_64 - 14));
                    *(uint16_u *)(a2->f0xc0_64 + v20 - 12) = bswap16(*(uint16_u *)(v20 + this->f0xc0_64 - 12));
                    *(uint16_u *)(a2->f0xc0_64 + v20 - 10) = bswap16(*(uint16_u *)(v20 + this->f0xc0_64 - 10));
                    *(uint16_u *)(a2->f0xc0_64 + v20 - 8) = bswap16(*(uint16_u *)(v20 + this->f0xc0_64 - 8));
                    *(uint16_u *)(a2->f0xc0_64 + v20 - 6) = bswap16(*(uint16_u *)(v20 + this->f0xc0_64 - 6));
                    *(uint32_u *)(a2->f0xc0_64 + v20 - 4) = bswap32(*(uint32_u *)(v20 + this->f0xc0_64 - 4));
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
        }
        v22 = a2->f0xc0_64;
        if (v22 != 0 && a2->f0xc8_8 != 0) {
            sub_1402c4290(v22);
        }
        a2->f0xc8_8 = 0;
        a2->f0xc0_64 = 0;
        a2->f0xb4_64 = 0;
        v16 = 16;
    }
    v23 = a2->f0xe8_64;
    v24 = this->f0xf8_32;
    if (v23 != 0 && a2->f0xf0_8 != 0) {
        sub_1402c4290(v23);
    }
    a2->f0xf0_8 = 1;
    a2->f0xf0_8 = 0;
    a2->f0xe8_64 = (uint64_t)v4 + v5 * v16;
    a2->f0xdc_32 = v24;
    a2->f0xe0_32 = v24;
    v25 = this->f0xf8_32;
    if (v2) {
        if (v25 >= 1) {
            v26 = 0;
            v27 = 0;
            do {
                v26 = v26 + 32;
                v28 = v27 + 1;
                *(uint16_u *)(v26 + a2->f0xe8_64 - 32) = *(uint16_u *)(v26 + this->f0xe8_64 - 32);
                *(uint16_u *)(v26 + a2->f0xe8_64 - 30) = *(uint16_u *)(v26 + this->f0xe8_64 - 30);
                *(uint16_u *)(v26 + a2->f0xe8_64 - 28) = *(uint16_u *)(v26 + this->f0xe8_64 - 28);
                *(uint16_u *)(v26 + a2->f0xe8_64 - 26) = *(uint16_u *)(v26 + this->f0xe8_64 - 26);
                *(uint16_u *)(v26 + a2->f0xe8_64 - 24) = *(uint16_u *)(v26 + this->f0xe8_64 - 24);
                *(uint16_u *)(v26 + a2->f0xe8_64 - 22) = *(uint16_u *)(v26 + this->f0xe8_64 - 22);
                *(uint32_u *)(v26 + a2->f0xe8_64 - 20) = *(uint32_u *)(v26 + this->f0xe8_64 - 20);
                *(uint32_u *)(v26 + a2->f0xe8_64 - 16) = *(uint32_u *)(v26 + this->f0xe8_64 - 16);
                *(uint32_u *)(v26 + a2->f0xe8_64 - 12) = 0;
                *(uint32_u *)(v26 + a2->f0xe8_64 - 8) = 0;
                *(uint32_u *)(v26 + a2->f0xe8_64 - 4) = 0;
                v27 = v28;
            } while (v27 < (int32_t)this->f0xf8_32);
        }
    } else if (v25 >= 1) {
        v29 = 0;
        v30 = 0;
        do {
            v29 = v29 + 32;
            v31 = v30 + 1;
            *(uint16_u *)(v29 + a2->f0xe8_64 - 32) = bswap16(*(uint16_u *)(v29 + this->f0xe8_64 - 32));
            *(uint16_u *)(v29 + a2->f0xe8_64 - 30) = bswap16(*(uint16_u *)(v29 + this->f0xe8_64 - 30));
            *(uint16_u *)(v29 + a2->f0xe8_64 - 28) = bswap16(*(uint16_u *)(v29 + this->f0xe8_64 - 28));
            *(uint16_u *)(v29 + a2->f0xe8_64 - 26) = bswap16(*(uint16_u *)(v29 + this->f0xe8_64 - 26));
            *(uint16_u *)(v29 + a2->f0xe8_64 - 24) = bswap16(*(uint16_u *)(v29 + this->f0xe8_64 - 24));
            *(uint16_u *)(v29 + a2->f0xe8_64 - 22) = bswap16(*(uint16_u *)(v29 + this->f0xe8_64 - 22));
            *(uint32_u *)(v29 + a2->f0xe8_64 - 20) = bswap32(*(uint32_u *)(v29 + this->f0xe8_64 - 20));
            *(uint32_u *)(v29 + a2->f0xe8_64 - 16) = bswap32(*(uint32_u *)(v29 + this->f0xe8_64 - 16));
            v30 = v31;
        } while (v30 < (int32_t)this->f0xf8_32);
    }
    v32 = a2->f0xe8_64;
    if (v32 != 0 && a2->f0xf0_8 != 0) {
        sub_1402c4290(v32);
    }
    a2->f0xe8_64 = 0;
    a2->f0xf0_8 = 0;
    a2->f0xdc_64 = 0;
    a2->f0x0_64 = 0;
    return 1;
}
