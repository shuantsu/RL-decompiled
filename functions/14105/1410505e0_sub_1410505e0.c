/* sub_1410505e0 @ 0x1410505e0
 * 553 bytes, 17 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410506c5 sub_141050370
 *   0x1410506ee sub_141050370
 *   0x1410506fb sub_141050370
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: i32@rax sub_1410505e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1410505e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint64_t f0x18_64; /* struct s_1410505e0_32 * */
            uint8_t _pad_0x20[4];
            uint16_t f0x24_16;
            uint8_t _pad_0x26[6];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[8];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint64_t f0x70_64;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410505e0_0) == 124, "");

struct s_1410505e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410505e0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410505e0_32) == 12, "");

struct s_1410505e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410505e0_33) == 28, "");

struct s_1410505e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_1410505e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410505e0_34) == 440, "");

struct s_1410505e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410505e0_35) == 16, "");

// 0x1410505e0 sub_1410505e0 (553 bytes)
// likely: the result (heuristic)
int32_t sub_1410505e0(struct s_1410505e0_0 *a1, uint32_t a2)
{
    struct s_1410505e0_32 *v1;
    struct s_1410505e0_33 *v2, *v11;
    float v3, v4, v5, v8, v9, v10, v13, v14, v15, v16, v20, v21;
    uint32_t v6, v22, v23;
    int32_t v7;
    uint64_t v12;
    void *v17, *v18;
    struct s_1410505e0_35 *v19;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = (struct s_1410505e0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 2;
    }
    a1->f0x2c_8 = 1;
    if ((int32_t)v1->f0x8_32 < 1) {
        return 37;
    }
    a1->f0x24_16 = 0;
    v2 = (struct s_1410505e0_33 *)v1->f0x0_64;
    a1->f0x24_16 = 1;
    v3 = v2->f0x0_f32;
    a1->f0x58_f32 = v3;
    v4 = v2->f0x4_f32;
    a1->f0x5c_f32 = v4;
    v5 = v2->f0x8_f32;
    a1->f0x60_f32 = v5;
    v6 = f32_to_i64_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0xc_32)) * 0.001f * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 / as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)&g_14238fe7c)));
    a1->f0x4c_32 = v6 == 0 ? 1 : v6;
    v7 = v1->f0x8_32;
    if (v7 < 2) {
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
    } else {
        v11 = (struct s_1410505e0_33 *)v1->f0x0_64;
        v12 = v11->f0x10_64;
        v13 = v11->f0x18_f32;
        local_10 = as_u32(v13);
        *(uint64_u *)local_18 = v12;
        if (f32_lessgreater(v3, as_f32((uint32_t)v12)) || f32_lessgreater(v4, *(float_u *)&local_18[4]) || f32_lessgreater(v5, v13) || v7 > 2) {
            sub_141050370(a1, (void *)a1 + 88);
            sub_141050370(a1, local_18);
            v8 = *(float_u *)local_18 - a1->f0x58_f32;
            v9 = *(float_u *)&local_18[4] - a1->f0x5c_f32;
            v10 = as_f32(local_10) - a1->f0x60_f32;
        } else {
            sub_141050370(a1, (void *)a1 + 88);
            v14 = a1->f0x58_f32;
            v15 = a1->f0x5c_f32;
            v16 = a1->f0x60_f32;
            v8 = v14 - v14;
            v9 = v15 - v15;
            v10 = v16 - v16;
        }
    }
    a1->f0x64_f32 = v8;
    a1->f0x68_f32 = v9;
    a1->f0x6c_f32 = v10;
    v17 = (void *)a1->f0x30_64;
    if ((uint64_t)v17 != (uint64_t)v17 + ((uint64_t)a1->f0x38_32 << 3)) {
        do {
            v18 = v17 + 8;
            v19 = *(ptr_u *)(*(uint64_u *)v17 + 432);
            v20 = a1->f0x5c_f32 + v19->f0x8_f32;
            v21 = a1->f0x60_f32 + v19->f0xc_f32;
            v19->f0x4_f32 = v19->f0x4_f32 + a1->f0x58_f32;
            v19->f0x8_f32 = v20;
            v19->f0xc_f32 = v21;
            v17 = v18;
        } while ((uint64_t)v17 != a1->f0x30_64 + ((uint64_t)a1->f0x38_32 << 3));
    }
    v22 = a1->f0x4c_32;
    v23 = a1->f0x60_32;
    a1->f0x70_64 = a1->f0x58_64;
    a1->f0x78_32 = v23;
    a1->f0x48_32 = v22 + a2;
    a1->f0x0_32 = 1;
    a1->f0x44_32 = a2;
    a1->f0x50_f32 = 1.0f / (float)(int64_t)(uint64_t)v22;
    return 1;
}
