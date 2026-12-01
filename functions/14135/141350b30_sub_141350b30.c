/* sub_141350b30 @ 0x141350b30
 * 1003 bytes, 17 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141350b30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141350b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141350b30_32 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141350b30_0) == 64, "");

struct s_141350b30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141350b30_32) == 48, "");

// 0x141350b30 sub_141350b30 (1003 bytes)
// likely: the result (heuristic)
uint64_t sub_141350b30(struct s_141350b30_0 *a1)
{
    void *v1, *v2, *v18;
    uint64_t v3, v19, v28, v29, v30, v31;
    uint32_t v4, v35;
    struct s_141350b30_32 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27,
        v32, v33, v34, v36, v37;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint128_t local_e0;
    uint128_t local_d0;
    uint128_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x24_64;
    v4 = a1->f0x3c_32;
    v5 = (struct s_141350b30_32 *)a1->f0x10_64;
    v6 = v5->f0x0_f32;
    v7 = v5->f0x4_f32;
    v8 = v5->f0x8_f32;
    v9 = v5->f0xc_f32;
    v10 = v5->f0x10_f32;
    v11 = v5->f0x14_f32;
    v12 = v5->f0x18_f32;
    v13 = v5->f0x1c_f32;
    v14 = v5->f0x20_f32;
    v15 = v5->f0x24_f32;
    v16 = v5->f0x28_f32;
    v17 = v5->f0x2c_f32;
    v18 = (void *)a1->f0x18_64;
    local_110 = as_u32(v6);
    local_10c = as_u32(v7);
    local_108 = as_u32(v8);
    local_104 = as_u32(v9);
    local_100 = as_u32(v10);
    local_fc = as_u32(v11);
    local_f8 = as_u32(v12);
    local_f4 = as_u32(v13);
    local_f0 = as_u32(v14);
    local_ec = as_u32(v15);
    local_e8 = as_u32(v16);
    local_e4 = as_u32(v17);
    if (v18 != NULL) {
        local_e0 = *(uint128_u *)v18;
        local_d0 = *(uint128_u *)(v18 + 16);
        local_c0 = *(uint128_u *)(v18 + 32);
        if (v3 == 0) {
            return (uint64_t)v18;
        }
        v19 = (v3 - 1) / 6 + 1;
        for (;;) {
            v20 = *(float_u *)v1;
            v21 = *(float_u *)(v1 + 4);
            v22 = *(float_u *)(v1 + 8);
            shadow_2 = *(uint32_u *)(v1 + 12);
            shadow_0 = *(uint32_u *)(v1 + 16);
            v23 = v10 * as_f32(shadow_0);
            v24 = v16 * as_f32(shadow_0);
            shadow_1 = *(uint32_u *)(v1 + 20);
            v25 = as_f32(shadow_2);
            v26 = v7 * v21 + v6 * v20 + v8 * v22 + v9 * v25 + v23 + v11 * as_f32(shadow_1);
            v27 = v13 * v21 + v12 * v20 + v14 * v22 + v15 * v25 + v24 + v17 * as_f32(shadow_1);
            if (v4 == 0) {
                *(float_u *)v2 = v26;
            } else {
                *(float_u *)v2 = v26 + *(float_u *)v2;
                v27 = v27 + *(float_u *)(v2 + 4);
            }
            *(float_u *)(v2 + 4) = v27;
            v18 = NULL;
            do {
                v28 = (uint64_t)&local_118 + (uint64_t)v18;
                v29 = v28 + 8;
                *(uint128_u *)v29 = v_fadd32x4(*(uint128_u *)(v28 + 56), *(uint128_u *)v29);
                v18 = v18 + 16;
            } while ((int64_t)v18 < 48);
            if (v19 == 1) break;
            v1 = v1 + 24;
            v7 = as_f32(local_10c);
            v13 = as_f32(local_f4);
            v10 = as_f32(local_100);
            v16 = as_f32(local_e8);
            v11 = as_f32(local_fc);
            v17 = as_f32(local_e4);
            v6 = as_f32(local_110);
            v12 = as_f32(local_f8);
            v8 = as_f32(local_108);
            v14 = as_f32(local_f0);
            v9 = as_f32(local_104);
            v15 = as_f32(local_ec);
            v2 = v2 + 8;
            v19 = v19 - 1;
        }
    } else {
        if (v3 == 0) {
            return (uint64_t)v18;
        }
        v30 = v3 - 1;
        v31 = v30 / 6 + 1;
        do {
            v32 = *(float_u *)(v1 + 4);
            v33 = *(float_u *)v1;
            v34 = *(float_u *)(v1 + 8);
            v35 = *(uint32_u *)(v1 + 12);
            shadow_3 = as_u32(v32);
            shadow_0 = v35;
            shadow_1 = *(uint32_u *)(v1 + 16);
            shadow_2 = *(uint32_u *)(v1 + 20);
            local_118 = as_u32(v33);
            local_114 = as_u32(v34);
            v36 = v7 * v32 + v6 * v33 + v8 * v34 + v9 * as_f32(shadow_0) + v10 * as_f32(shadow_1) + v11 * as_f32(shadow_2);
            v37 = v13 * as_f32(shadow_3) + v12 * as_f32(local_118) + v14 * as_f32(local_114) + v15 * as_f32(shadow_0) + v16 * as_f32(shadow_1) + v17 * as_f32(shadow_2);
            if (v4 == 0) {
                *(float_u *)v2 = v36;
            } else {
                *(float_u *)v2 = v36 + *(float_u *)v2;
                v37 = v37 + *(float_u *)(v2 + 4);
            }
            *(float_u *)(v2 + 4) = v37;
            v1 = v1 + 24;
            v2 = v2 + 8;
            v31 = v31 - 1;
        } while (v31 != 0);
        v18 = (void *)(v30 * 0xaaaaaaaaaaaaaaab);
    }
    return (uint64_t)v18;
}
