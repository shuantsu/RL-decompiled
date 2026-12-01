/* sub_140ebe120 @ 0x140ebe120
 * 564 bytes, 24 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebe303 sub_1402d2e70
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140ebe120(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebe120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ebe120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ebe120_32 * */
    uint8_t _pad_0x68[48];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[44];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe120_0) == 236, "");

struct s_140ebe120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebe120_32) == 188, "");

// 0x140ebe120 sub_140ebe120 (564 bytes)
// likely: the result (heuristic)
int32_t sub_140ebe120(struct s_140ebe120_0 *a1, int32_t a2)
{
    int32_t v1, v28, v29, v30;
    struct s_140ebe120_32 *v2;
    float v3, v4, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v5, *v13;
    uint64_t v6, v7, v26, v27;
    uint32_t v10;
    bool v11, v12, v14;
    uint128_t v25;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (a2 > 0) {
        v1 = a2;
    } else {
        v1 = *(uint32_u *)(a1->f0x60_64 + 184);
    }
    v2 = (struct s_140ebe120_32 *)a1->f0x60_64;
    *(uint16_u *)&shadow_0[1] = 0xffff;
    *(uint8_t *)shadow_0 = 64;
    v3 = v2->f0xa4_f32;
    v4 = v2->f0xa0_f32;
    v5 = (void *)v2->f0xb0_64;
    v6 = v1 % (int32_t)v2->f0xb8_32;
    v7 = v1;
    *(uint8_t *)&shadow_0[3] = 255;
    *(uint16_u *)&shadow_2[1] = 0xff40;
    *(uint8_t *)shadow_2 = 64;
    *(uint8_t *)&shadow_2[3] = 255;
    v8 = v2->f0xa8_f32;
    *(uint16_u *)&shadow_1[1] = 0x40ff;
    *(uint8_t *)shadow_1 = 64;
    *(uint8_t *)&shadow_1[3] = 255;
    if (!(v3 > v4)) {
        v9 = as_f32(as_u32(f32_min_x86(as_f32(*(uint32_u *)(v5 + (v7 << 3) - 8) & 0x7fffffff), as_f32(*(uint32_u *)(v5 + (v6 << 3)) & 0x7fffffff)) - v8) & 0x7fffffff);
        if (v4 > v3) {
            if (v9 >= v4) {
                v10 = *(uint32_u *)shadow_1;
                goto L_b12;
            }
            v11 = !(v3 >= v9);
            v10 = v11 ? *(uint32_u *)shadow_0 : *(uint32_u *)shadow_2;
            goto L_b12;
        }
    } else {
        v9 = as_f32(as_u32(f32_max_x86(as_f32(*(uint32_u *)(v5 + (v7 << 3) - 4) & 0x7fffffff), as_f32(*(uint32_u *)(v5 + (v6 << 3) + 4) & 0x7fffffff)) - v8) & 0x7fffffff);
    }
    if (!(v4 >= v9)) {
        v12 = !(v9 >= v3);
        v10 = v12 ? *(uint32_u *)shadow_0 : *(uint32_u *)shadow_2;
    } else {
        v10 = *(uint32_u *)shadow_1;
    }
L_b12:
    *(uint32_u *)shadow_1 = v10;
    v13 = (void *)v2->f0xb0_64;
    v14 = !(v2->f0xa0_f32 > v2->f0xa4_f32);
    if (v14) {
        v15 = *(float_u *)(v13 + (v7 << 3) - 4);
    } else {
        v15 = *(float_u *)(v13 + (v7 << 3) - 8);
    }
    if (v14) {
        v16 = *(float_u *)(v13 + (v6 << 3) + 4);
    } else {
        v16 = *(float_u *)(v13 + (v6 << 3));
    }
    v17 = v2->f0x98_f32;
    v18 = v2->f0x9c_f32 - v17;
    v19 = (v15 - v2->f0xa8_f32 - v17) / v18;
    if (!(0.0f > v19)) {
        v20 = f32_min_x86(v19, 1.0f);
    } else {
        v20 = 0.0f;
    }
    v21 = (v16 - v2->f0xa8_f32 - v17) / v18;
    if (0.0f > v21) {
        v22 = 0.0f;
    } else {
        v22 = f32_min_x86(v21, 1.0f);
    }
    v23 = a1->f0x98_f32;
    *(uint32_u *)local_38 = 0;
    v24 = v23 + a1->f0xa8_f32;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_28[4] = 0;
    *(float_u *)&local_38[4] = v24 - v23 * v20;
    *(float_u *)local_28 = v24 - v23 * v22;
    sub_1402d2e70(&local_28[8], shadow_1);
    v25 = *(uint128_u *)local_28;
    v26 = local_18;
    v27 = a1->f0xd8_64 + (int64_t)(int32_t)a1->f0xe8_32 * 40;
    *(uint128_u *)v27 = *(uint128_u *)local_38;
    *(uint128_u *)(v27 + 16) = v25;
    *(uint64_u *)(v27 + 32) = v26;
    v28 = a1->f0xe8_32 + 1;
    v29 = a1->f0xe0_32;
    v30 = v28 / v29;
    a1->f0xe8_32 = v28 % v29;
    return v30;
}
