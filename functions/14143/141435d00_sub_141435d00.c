/* sub_141435d00 @ 0x141435d00
 * 1250 bytes, 46 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141435dbd sub_1414341e0
 *   0x141435ef1 sub_141434150
 *   0x141435f16 sub_141434150
 *   0x141435f41 sub_141434150
 *   0x141435f68 sub_141434150
 *   0x141435fb2 sub_141431bf0
 *   0x141436006 sub_141431bf0
 *   0x141436054 sub_1414340e0
 *   0x14143606a sub_1414340e0
 *   0x141436089 sub_1414340e0
 *   0x1414360a1 sub_1414340e0
 *   0x141436102 sub_141434150
 *   0x141436136 sub_141434150
 *   0x14143615f sub_141434150
 *   0x141436193 sub_141434150
 * structure: 19 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141435d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141435d00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[24];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[56];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[55];
    uint8_t f0xd7_8;
    uint8_t _pad_0xd8[1];
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435d00_3) == 219, "");

struct s_141435d00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435d00_2) == 57, "");

struct s_141435d00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435d00_1) == 8, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x98_32, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32 */

// 0x141435d00 sub_141435d00 (1250 bytes)
// likely: that there is no result (heuristic)
void sub_141435d00(struct class_1420149d8 *this, struct s_141435d00_1 *a2, struct s_141435d00_2 *a3, struct s_141435d00_3 *a4, uint32_t a5)
{
    uint32_t v1, v9, v20, v21, v22, v23, v29;
    uint8_t v2;
    float v3, v4, v5, v6, v16, v17, v18, v19;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15;
    void *v24;
    uint64_t v25, v26, v27, v28;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[8];

    v1 = a5;
    v2 = a4->f0xda_8 | a4->f0xd9_8;
    if (a4->f0xd7_8 == 0) {
        v3 = a2->f0x0_f32;
        v4 = a2->f0x4_f32;
        v5 = a4->f0x90_f32;
        v6 = a4->f0x94_f32;
        v7 = (uint128_t)as_u32((v5 - v3) * a3->f0x20_f32 + v3);
        v8 = (uint128_t)as_u32((v6 - v4) * a3->f0x20_f32 + v4);
        if (a4->f0x9c_f32 > a3->f0x30_f32) {
            if (v1 < 2) {
                v9 = v1;
                goto L_b3;
            }
        }
        if (v2 == 0) {
            v10 = a4->f0x88_32;
            v11 = a4->f0x8c_32;
        } else {
            v10 = (uint128_t)as_u32(v3 - a4->f0x8_f32);
            v11 = (uint128_t)as_u32(v4 - a4->f0xc_f32);
        }
        v12 = insert128(v10, as_u32((as_f32((uint32_t)v10) - v3) * a3->f0x1c_f32 + v3), 0, 32);
        v13 = insert128(v11, as_u32((as_f32((uint32_t)v11) - v4) * a3->f0x1c_f32 + v4), 0, 32);
        v14 = (uint128_t)as_u32(v6);
        v15 = (uint128_t)as_u32(v5);
    } else {
        v16 = a2->f0x0_f32;
        v17 = a2->f0x4_f32;
        v18 = a4->f0x88_f32;
        v19 = a4->f0x8c_f32;
        v12 = (uint128_t)as_u32((v18 - v16) * a3->f0x1c_f32 + v16);
        v13 = (uint128_t)as_u32((v19 - v17) * a3->f0x1c_f32 + v17);
        if (a4->f0x98_f32 > a3->f0x2c_f32) {
            if (v1 <= 1) {
                v9 = v1;
                goto L_b3;
            }
        }
        if (v2 == 0) {
            v15 = a4->f0x90_32;
            v14 = a4->f0x94_32;
        } else {
            v15 = (uint128_t)as_u32(v16 + a4->f0x38_f32);
            v14 = (uint128_t)as_u32(v17 + a4->f0x3c_f32);
        }
        v11 = (uint128_t)as_u32(v19);
        v10 = (uint128_t)as_u32(v18);
        v8 = insert128(v14, as_u32((as_f32((uint32_t)v14) - v17) * a3->f0x20_f32 + v17), 0, 32);
        v7 = insert128(v15, as_u32((as_f32((uint32_t)v15) - v16) * a3->f0x20_f32 + v16), 0, 32);
    }
    v20 = (uint32_t)sub_141434150(this, v12, v13, (uint16_t)this->f0x18_32, 1);
    if (a3->f0x36_8 == 0) {
        local_a4 = v20;
        v21 = v20;
    } else {
        v21 = (uint32_t)sub_141434150(this, v10, v11, (uint16_t)this->f0x18_32, 0);
        local_a4 = v21;
    }
    if (a3->f0x38_8 == 0) {
        v22 = v20;
    } else {
        v22 = (uint32_t)sub_141434150(this, v7, v8, (uint16_t)this->f0x1c_32, 1);
    }
    if (a3->f0x37_8 == 0) {
        local_a8 = v22;
        v23 = v22;
    } else {
        v23 = (uint32_t)sub_141434150(this, v15, v14, (uint16_t)this->f0x1c_32, 0);
        local_a8 = v23;
    }
    if (a3->f0x34_8 != 0 || a3->f0x35_8 != 0) {
        v24 = (void *)this + 144;
        v25 = this->f0x98_64 >> 4;
        *(uint32_u *)local_a0 = this->f0xb8_32;
        *(uint32_u *)&local_a0[4] = v22;
        if (v25 >= this->f0xa0_64) {
            sub_141431bf0(v24, v25);
        }
        v26 = *(uint64_u *)(this->f0xb0_64 + (v25 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
        *(uint64_u *)v26 = *(uint64_u *)local_a0;
        *(uint32_u *)(v26 + 8) = v20;
        this->f0x98_64 = this->f0x98_64 + 1;
        v27 = this->f0x98_64 >> 4;
        *(uint32_u *)local_a0 = this->f0xb8_32;
        *(uint32_u *)&local_a0[4] = this->f0xbc_32;
        if (v27 >= this->f0xa0_64) {
            sub_141431bf0(v24, v27);
        }
        v28 = *(uint64_u *)(this->f0xb0_64 + (v27 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
        *(uint64_u *)v28 = *(uint64_u *)local_a0;
        *(uint32_u *)(v28 + 8) = v22;
        this->f0x98_64 = this->f0x98_64 + 1;
    }
    if (a3->f0x36_8 != 0) {
        sub_1414340e0(this, this->f0xc0_32, this->f0xb8_32, v20);
        sub_1414340e0(this, this->f0xc0_32, v20, v21);
    }
    if (a3->f0x37_8 != 0) {
        sub_1414340e0(this, this->f0xbc_32, v23, v22);
        sub_1414340e0(this, this->f0xbc_32, this->f0xc4_32, v23);
    }
    this->f0xc4_32 = v23;
    this->f0xc0_32 = v21;
    this->f0xb8_32 = v20;
    this->f0xbc_32 = v22;
    if (v2 == 0) {
        return;
    }
    if (a4->f0xd7_8 == 0) {
        this->f0xb8_32 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - a4->f0x10_f32, a2->f0x4_f32 - a4->f0x14_f32, (uint16_t)this->f0x18_32, 1);
        if (a3->f0x36_8 == 0) {
            v29 = v20;
        } else {
            v29 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - a4->f0x18_f32, a2->f0x4_f32 - a4->f0x1c_f32, (uint16_t)this->f0x18_32, 0);
        }
        this->f0xc0_32 = v29;
    } else {
        this->f0xbc_32 = (uint32_t)sub_141434150(this, a4->f0x40_f32 + a2->f0x0_f32, a4->f0x44_f32 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 1);
        if (a3->f0x37_8 != 0) {
            v22 = (uint32_t)sub_141434150(this, a4->f0x48_f32 + a2->f0x0_f32, a4->f0x4c_f32 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 0);
        }
        this->f0xc4_32 = v22;
    }
    return;
L_b3:
    sub_1414341e0(this, a2, a3, a4, v9);
    return;
}
