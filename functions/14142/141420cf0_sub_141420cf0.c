/* sub_141420cf0 @ 0x141420cf0
 * 579 bytes, 26 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141420eea sub_141421fc0
 * structure: 11 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141420cf0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141420cf0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[16];
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[5];
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint16_t f0x16_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420cf0_1) == 36, "");

struct s_141420cf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[112];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[40];
            uint64_t f0xc0_64; /* pointer */
            uint8_t _pad_0xc8[328];
            union { uint32_t f0x210_32; float f0x210_f32; };
            uint8_t _pad_0x214[268];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[4];
            uint64_t f0x328_64;
            uint8_t _pad_0x330[8];
            uint64_t f0x338_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[800];
            uint64_t f0x320_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420cf0_0) == 832, "");

// 0x141420cf0 sub_141420cf0 (579 bytes)
// likely: the result (heuristic)
int32_t sub_141420cf0(struct s_141420cf0_0 *a1, struct s_141420cf0_1 *a2, float a3, uint8_t a4)
{
    uint32_t v1, v5, v8, v11, v18;
    uint64_t v2, v6, v14, v16, v21, v25, v26;
    void *v3, *v9, *v10, *v12, *v13, *v19, *v23;
    uint8_t v4;
    float v7, v15, v17, v20, v22, v24;
    uint8_t local_28[16];

    v1 = a2->f0x0_32;
    v2 = v1 & 0xf;
    v3 = *(ptr_u *)(a1->f0xc0_64 + ((uint64_t)v1 >> 4 << 3));
    if (a4 == 0) {
        v4 = a2->f0x16_16;
        if ((v4 & 0x10) == 0 && a2->f0x1c_16 == a2->f0x1e_16 && a2->f0x20_16 == a2->f0x22_16) {
            if ((v4 & 8) == 0) {
                return 0xffffffff;
            }
            v5 = *(uint32_u *)(v3 + (v2 << 3));
            v6 = a1->f0x90_64 + ((uint64_t)v5 >> 4 << 3);
            v7 = *(float_u *)(*(uint64_u *)v6 + ((uint64_t)(v5 & 0xf) << 3) + 4);
            if (f32_unordered(v7, a3) || f32_lessgreater(v7, a3)) {
                return 0xffffffff;
            }
            v8 = v5;
            v9 = *(ptr_u *)v6;
            goto L_b8;
        }
    }
    v10 = v3 + (v2 << 3);
    v11 = *(uint32_u *)v10;
    v12 = (void *)a1->f0x90_64;
    v13 = v12 + ((uint64_t)v11 >> 4 << 3);
    v14 = (uint64_t)(v11 & 0xf) << 3;
    v15 = *(float_u *)(*(uint64_u *)v13 + v14 + 4);
    if (!f32_unordered(v15, a3) && !f32_lessgreater(v15, a3)) {
        v16 = *(uint64_u *)v13 + v14;
        v17 = *(float_u *)v16;
        if (!(v17 > a1->f0x210_f32)) {
            return a1->f0x320_32 - 1;
        }
        a1->f0x210_f32 = v17;
        *(float_u *)local_28 = v17;
        *(uint32_u *)&local_28[4] = *(uint32_u *)(v16 + 4);
        goto L_b21;
    }
    if ((a2->f0x16_8 & 2) != 0) {
        v18 = (int16_t)a2->f0x14_16 + v11;
        v19 = v12 + ((uint64_t)v18 >> 4 << 3);
        v20 = *(float_u *)(*(uint64_u *)v19 + ((uint64_t)(v18 & 0xf) << 3) + 4);
        if (!f32_unordered(v20, a3) && !f32_lessgreater(v20, a3)) {
            v8 = v18;
            v9 = *(ptr_u *)v19;
            goto L_b8;
        }
    }
    v21 = *(uint64_u *)v13 + v14;
    v22 = (a3 - *(float_u *)(v21 + 4)) * *(float_u *)(v10 + 4) + *(float_u *)v21;
    if (!(v22 - a1->f0x210_f32 > as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)a3) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))) * a1->f0x1c_f32)) {
        return a1->f0x320_32 - 1;
    }
    a1->f0x210_f32 = v22;
    *(float_u *)local_28 = v22;
    *(float_u *)&local_28[4] = a3;
    goto L_b21;
L_b8:
    v23 = v9 + ((uint64_t)(v8 & 0xf) << 3);
    v24 = *(float_u *)v23;
    if (!(v24 > a1->f0x210_f32)) {
        return a1->f0x320_32 - 1;
    }
    a1->f0x210_f32 = v24;
    *(float_u *)local_28 = v24;
    *(uint32_u *)&local_28[4] = *(uint32_u *)(v23 + 4);
L_b21:
    v25 = a1->f0x320_64 >> 4;
    *(uint64_u *)&local_28[8] = 0xffffffffffffffff;
    if (v25 >= a1->f0x328_64) {
        sub_141421fc0((void *)a1 + 792, v25);
    }
    v26 = *(uint64_u *)(a1->f0x338_64 + (v25 << 3)) + (uint64_t)(a1->f0x320_32 & 0xf) * 20;
    *(uint128_u *)v26 = *(uint128_u *)local_28;
    *(uint32_u *)(v26 + 16) = 2;
    a1->f0x320_64 = a1->f0x320_64 + 1;
    return a1->f0x320_32 - 1;
}
