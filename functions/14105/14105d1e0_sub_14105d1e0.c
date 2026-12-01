/* sub_14105d1e0 @ 0x14105d1e0
 * 899 bytes, 44 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d214 sub_14105d710
 *   0x14105d29d sub_140fa1890
 *   0x14105d344 memset (import)
 *   0x14105d3c0 sub_141048650
 *   0x14105d42b sub_14105d710
 *   0x14105d47e sub_14100a470
 *   0x14105d4c0 sub_141048700
 *   0x14105d4dd sub_14105d710
 *   0x14105d4fb sub_140ffd940
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_14105d1e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105d1e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14105d1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d1e0_1) == 52, "");

struct s_14105d1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[6];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[6];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64; /* struct s_14105d1e0_33 * */
    uint64_t f0xe8_64; /* struct s_14105d1e0_32 * */
    uint8_t f0xf0_8;
    uint8_t f0xf1_8;
    uint8_t f0xf2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d1e0_0) == 243, "");

struct s_14105d1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[676];
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint8_t _pad_0x2a8[76];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[33];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d1e0_32) == 804, "");

struct s_14105d1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105d1e0_33) == 260, "");

// 0x14105d1e0 sub_14105d1e0 (899 bytes)
// likely: that there is no result (heuristic)
void sub_14105d1e0(struct s_14105d1e0_0 *a1, struct s_14105d1e0_1 *a2)
{
    struct s_14105d1e0_32 *v1, *v9;
    float v2, v3, v4;
    int32_t v5, v11;
    uint32_t v6, v13, v16, v18, v19, v20;
    uint64_t v7, v8;
    uint8_t v10;
    uint16_t v12, v15, v23;
    void *v14;
    struct s_14105d1e0_33 *v17, *v24;
    uint128_t v21, v22;
    uint8_t local_38[16];
    uint16_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2->f0x30_32 == 17) {
        a1->f0xf0_8 = 1;
    }
    if (a1->f0x92_16 == 0) {
        if (a1->f0x80_64 != 0) {
            sub_14105d710(a1, a2);
        }
        if (a2->f0x12_16 == 0 && a2->f0x30_32 == 45) {
            a2->f0x30_32 = 43;
            return;
        }
        *(uint128_u *)&a1->f0x80_64 = *(uint128_u *)a2;
        *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)&a1->f0xa0_32 = *(uint128_u *)((void *)a2 + 32);
        a2->f0x18_64 = 0;
    }
    if (a1->f0xb0_64 == 0) {
        a1->f0xb8_32 = a1->f0x88_32;
        a1->f0xc0_16 = *(uint16_u *)&g_14238fe7c;
        if ((uint32_t)sub_140fa1890((void *)a1 + 176) != 1) {
            a2->f0x30_32 = 2;
            return;
        }
        if (a1->f0xf2_8 != 0) {
            v1 = (struct s_14105d1e0_32 *)a1->f0xe8_64;
            v2 = v1->f0x2a4_f32;
            v3 = (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&g_14238fe7c)) * v2 + as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x320_32))) / v2;
            if (!(v3 > 0.0f)) {
                v4 = -0.5f;
            } else {
                v4 = 0.5f;
            }
            v5 = f32_to_i32_trunc(v4 + v3);
            if (v5 >= 1) {
                v6 = a1->f0xb8_32 & 0xff;
                if (v6 != 0) {
                    v7 = 0;
                    v8 = v6;
                    do {
                        memset(a1->f0xb0_64 + ((a1->f0xc0_16 * v7) << 2), 0, (uint64_t)(uint32_t)v5 << 2) /* likely */;
                        v7 = v7 + 1;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                }
                a1->f0x3c_32 = v5;
            }
            a1->f0xf2_8 = 0;
        }
    }
    v9 = (struct s_14105d1e0_32 *)a1->f0xe8_64;
    v10 = v9->f0x2fd_8;
    if ((v10 & 0x40) == 0) {
        v11 = v9->f0x2f4_32;
        if (v11 != 0) {
            v12 = a1->f0x92_16;
            if (v12 <= v11) {
                v9->f0x2f4_32 = v11 - (uint32_t)v12;
                v9->f0x2fe_8 = v9->f0x2fe_8 & 0xfe;
                v9->f0x2fd_8 = v10 & 0x3f;
                a1->f0x92_16 = 0;
                a2->f0x12_16 = 0;
                sub_14105d710(a1, a2);
                a2->f0x30_32 = a1->f0xf0_8 != 0 ? (uint32_t)17 : 43;
                return;
            }
            a1->f0x38_32 = v11;
            a1->f0x92_16 = v12 - (uint16_t)v11;
            v9->f0x2fd_8 = v9->f0x2fd_8 & 0x3f;
            v9->f0x2fe_8 = v9->f0x2fe_8 & 0xfe;
            v9->f0x2f4_32 = 0;
        }
    }
    v13 = a1->f0x38_32;
    v14 = (void *)a1 + 16;
    v15 = a1->f0x92_16;
    v16 = (uint32_t)sub_141048650(v14, (void *)a1 + 128, (void *)a1 + 176);
    shadow_0 = v15 - a1->f0x92_16;
    v17 = (struct s_14105d1e0_33 *)a1->f0xe0_64;
    v18 = v17->f0x100_32;
    if (v18 != 0) {
        *(uint64_u *)local_38 = v17->f0xf8_64;
    } else {
        *(uint64_u *)local_38 = 0;
    }
    v19 = shadow_0;
    *(uint32_u *)&local_38[8] = v18;
    *(uint128_u *)local_38 = *(uint128_u *)local_38;
    sub_14100a470(local_38, (void *)a1 + 128, (void *)a1 + 176, v13, v19);
    v20 = a1->f0xa0_32;
    if (v20 != -1) {
        if (a1->f0xf1_8 == 0) {
            v21 = *(uint128_u *)&a1->f0xa0_32;
            a1->f0xf1_8 = 1;
            *(uint128_u *)&a1->f0xd0_32 = v21;
            a1->f0xd0_32 = v20 + v13;
        }
    }
    v22 = sub_141048700(v14);
    v23 = a1->f0x92_16;
    a1->f0xd4_32 = v22;
    if (v23 == 0) {
        sub_14105d710(a1, a2);
        if (a1->f0xf0_8 == 1) {
            v24 = (struct s_14105d1e0_33 *)a1->f0xe0_64;
            if (v24->f0xe0_64 == 0) {
                v16 = 17;
                goto L_b40;
            }
            v16 = (uint32_t)sub_140ffd940(v24, (void *)a1 + 176);
        }
    }
    if (v16 != 45 && v16 != 17) {
        a2->f0x30_32 = v16;
        return;
    }
L_b40:
    *(uint128_u *)a2 = *(uint128_u *)&a1->f0xb0_64;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)&a1->f0xc0_16;
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)&a1->f0xd0_32;
    a1->f0xc8_64 = 0;
    a2->f0x30_32 = v16;
    return;
}
