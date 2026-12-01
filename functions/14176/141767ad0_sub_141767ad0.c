/* sub_141767ad0 @ 0x141767ad0
 * 1261 bytes, 23 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141767bcf sub_1417683a0
 *   0x141767c47 sub_141768ab0
 *   0x141767f87 sub_141768100
 *   0x141767fad __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141767ad0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141767ad0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141767ad0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767ad0_1) == 96, "");

struct s_141767ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    union { uint64_t f0x38_64; double f0x38_f64; };
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_141767ad0_32 * */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    union { uint64_t f0xd0_64; double f0xd0_f64; };
    union { uint64_t f0xd8_64; double f0xd8_f64; };
    union { uint64_t f0xe0_64; double f0xe0_f64; };
    union { uint64_t f0xe8_64; double f0xe8_f64; };
    union { uint64_t f0xf0_64; double f0xf0_f64; };
    union { uint64_t f0xf8_64; double f0xf8_f64; };
    union { uint64_t f0x100_64; double f0x100_f64; };
    union { uint64_t f0x108_64; double f0x108_f64; };
    union { uint64_t f0x110_64; double f0x110_f64; };
    union { uint64_t f0x118_64; double f0x118_f64; };
    union { uint64_t f0x120_64; double f0x120_f64; };
    union { uint64_t f0x128_64; double f0x128_f64; };
    union { uint64_t f0x130_64; double f0x130_f64; };
    union { uint64_t f0x138_64; double f0x138_f64; };
    union { uint64_t f0x140_64; double f0x140_f64; };
    union { uint64_t f0x148_64; double f0x148_f64; };
    union { uint64_t f0x150_64; double f0x150_f64; };
    union { uint64_t f0x158_64; double f0x158_f64; };
    union { uint64_t f0x160_64; double f0x160_f64; };
    union { uint64_t f0x168_64; double f0x168_f64; };
    union { uint64_t f0x170_64; double f0x170_f64; };
    union { uint64_t f0x178_64; double f0x178_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767ad0_0) == 384, "");

struct s_141767ad0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767ad0_32) == 12, "");

// 0x141767ad0 sub_141767ad0 (1261 bytes)
// likely: the result (heuristic)
int8_t sub_141767ad0(struct s_141767ad0_0 *a1, struct s_141767ad0_1 *a2)
{
    struct s_141767ad0_32 *v1;
    uint32_t v2, v4, v5, v12, v40, v41, v42;
    uint8_t v3, v54;
    double v6, v7, v8, v11, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47;
    int32_t v9, v10;
    uint64_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v52, v53;
    uint128_t v48, v49, v50, v51;
    uint8_t local_c8[32];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_68;
    uint8_t local_5f[7];

    if (*(uint64_u *)&g_1425578d0 != 0) {
        v1 = (struct s_141767ad0_32 *)a1->f0x58_64;
        a1->f0x178_64 = 0;
        a1->f0x170_64 = 0;
        a1->f0x168_64 = 0;
        a1->f0x160_64 = 0;
        a1->f0x158_64 = 0;
        a1->f0x150_64 = 0;
        a1->f0x148_64 = 0;
        a1->f0x140_64 = 0;
        a1->f0x138_64 = 0;
        a1->f0x130_64 = 0;
        if (a1->f0x44_32 != 0) {
            v2 = 0;
            do {
                v3 = a1->f0x60_32;
                if ((v3 & 2) == 0) {
                    v4 = v1->f0x4_32;
                    local_88 = v1->f0x0_32;
                    v5 = v1->f0x8_32;
                } else {
                    v4 = v1->f0x2_16;
                    local_88 = v1->f0x0_16;
                    v5 = v1->f0x4_16;
                }
                local_80 = v5;
                local_84 = v4;
                if ((v3 & 1) != 0) {
                    local_84 = v5;
                    local_80 = v4;
                }
                sub_1417683a0(a1, &local_a8, &local_88);
                v6 = as_f64(local_a8 & 0x7fffffffffffffff);
                v7 = as_f64(local_a0 & 0x7fffffffffffffff);
                v8 = as_f64((uint64_t)((uint128_t)local_98 & 0x7fffffffffffffff));
                if (!(v6 > v7) || !(v6 > v8)) {
                    a1->f0x78_32 = (uint32_t)!(v7 > v8) + 1;
                } else {
                    a1->f0x78_32 = 0;
                }
                v9 = (int32_t)(a1->f0x78_32 + 1) % 3;
                a1->f0x70_32 = v9;
                a1->f0x74_32 = (v9 + 1) % 3;
                sub_141768ab0(a1, &local_a8);
                v10 = a1->f0x70_32;
                if (v10 != 0) {
                    if (a1->f0x74_32 != 0) {
                        v11 = a1->f0xe0_f64;
                    } else {
                        v11 = a1->f0xd8_f64;
                    }
                } else {
                    v11 = a1->f0xd0_f64;
                }
                v12 = v2 + 1;
                a1->f0x130_f64 = v11 * as_f64(local_a8) + a1->f0x130_f64;
                v13 = (int64_t)v10 << 3;
                v14 = (uint64_t)a1 + v13 + 312;
                *(double_u *)v14 = *(double_u *)(local_5f + v13 - 73) * a1->f0xe8_f64 + *(double_u *)v14;
                v15 = (int64_t)(int32_t)a1->f0x74_32 << 3;
                v16 = (uint64_t)a1 + v15 + 312;
                *(double_u *)v16 = *(double_u *)(local_5f + v15 - 73) * a1->f0xf0_f64 + *(double_u *)v16;
                v17 = (int64_t)(int32_t)a1->f0x78_32 << 3;
                v18 = (uint64_t)a1 + v17 + 312;
                *(double_u *)v18 = *(double_u *)(local_5f + v17 - 73) * a1->f0xf8_f64 + *(double_u *)v18;
                v19 = (int64_t)(int32_t)a1->f0x70_32 << 3;
                v20 = (uint64_t)a1 + v19 + 336;
                *(double_u *)v20 = *(double_u *)(local_5f + v19 - 73) * a1->f0x100_f64 + *(double_u *)v20;
                v21 = (int64_t)(int32_t)a1->f0x74_32 << 3;
                v22 = (uint64_t)a1 + v21 + 336;
                *(double_u *)v22 = *(double_u *)(local_5f + v21 - 73) * a1->f0x108_f64 + *(double_u *)v22;
                v23 = (int64_t)(int32_t)a1->f0x78_32 << 3;
                v24 = (uint64_t)a1 + v23 + 336;
                *(double_u *)v24 = *(double_u *)(local_5f + v23 - 73) * a1->f0x110_f64 + *(double_u *)v24;
                v25 = (int64_t)(int32_t)a1->f0x70_32 << 3;
                v26 = (uint64_t)a1 + v25 + 360;
                *(double_u *)v26 = *(double_u *)(local_5f + v25 - 73) * a1->f0x118_f64 + *(double_u *)v26;
                v27 = (int64_t)(int32_t)a1->f0x74_32 << 3;
                v28 = (uint64_t)a1 + v27 + 360;
                *(double_u *)v28 = *(double_u *)(local_5f + v27 - 73) * a1->f0x120_f64 + *(double_u *)v28;
                v29 = (int64_t)(int32_t)a1->f0x78_32 << 3;
                v30 = (uint64_t)a1 + v29 + 360;
                *(double_u *)v30 = *(double_u *)(local_5f + v29 - 73) * a1->f0x128_f64 + *(double_u *)v30;
                v1 = (void *)v1 + a1->f0x4c_32;
                v2 = v12;
            } while (v2 < a1->f0x44_32);
        }
        v31 = a1->f0x138_f64;
        v32 = a1->f0x140_f64;
        v33 = a1->f0x148_f64;
        v34 = a1->f0x160_f64 * 0.3333333333333333;
        *(uint128_u *)&a1->f0x150_64 = v_fmul64x2(*(uint128_u *)&a1->f0x150_64, u128(0x3fd5555555555555, 0x3fd5555555555555));
        v35 = v31 * 0.5;
        v36 = v32 * 0.5;
        *(uint128_u *)&a1->f0x168_64 = v_fmul64x2(*(uint128_u *)&a1->f0x168_64, u128(0x3fe0000000000000, 0x3fe0000000000000));
        v37 = a1->f0x178_f64 * 0.5;
        v38 = v33 * 0.5;
        a1->f0x160_f64 = v34;
        v39 = a1->f0x130_f64;
        a1->f0x178_f64 = v37;
        a1->f0x138_f64 = v35;
        a1->f0x140_f64 = v36;
        a1->f0x148_f64 = v38;
        if (!f64_lessgreater(v39, 0.0)) {
            v40 = 0;
            v41 = 0;
            v42 = 0;
        } else {
            v43 = 1.0 / v39;
            v40 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(v43 * v35), 0, 64));
            v41 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(v43 * v38), 0, 64));
            v42 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(v43 * v36), 0, 64));
        }
        a2->f0x0_32 = v40;
        a2->f0x8_32 = v41;
        a2->f0x4_32 = v42;
        v44 = a1->f0x38_f64;
        v45 = a1->f0x160_f64;
        v46 = a1->f0x158_f64;
        v47 = a1->f0x150_f64;
        v48 = (uint128_t)as_u64(v44 * a1->f0x168_f64) ^ 0x8000000000000000;
        v49 = (uint128_t)as_u64(v44 * a1->f0x170_f64) ^ 0x8000000000000000;
        v50 = (uint128_t)as_u64(v44 * a1->f0x178_f64);
        local_68 = as_u64((v46 + v47) * v44);
        v51 = v50 ^ 0x8000000000000000;
        *(uint128_u *)((void *)a2 + 24) = v_shuffle64x2((uint128_t)as_u64((v45 + v46) * v44), v48, 0, 2);
        *(uint128_u *)((void *)a2 + 40) = v_shuffle64x2(v51, v48, 0, 2);
        *(uint128_u *)((void *)a2 + 56) = v_shuffle64x2((uint128_t)as_u64((v45 + v47) * v44), v49, 0, 2);
        v52 = local_68;
        *(uint128_u *)((void *)a2 + 72) = v_shuffle64x2(v51, v49, 0, 2);
        a2->f0x58_64 = v52;
        sub_141768100(a1, (void *)a2 + 96);
        v53 = a1->f0x30_64;
        a2->f0x10_64 = v53;
        v54 = 1;
    } else {
        v54 = 0;
    }
    return v54;
}
