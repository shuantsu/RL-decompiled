/* sub_1406271b0 @ 0x1406271b0
 * 500 bytes, 25 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: v128@xmm0 sub_1406271b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406271b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[39];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406271b0_1) == 168, "");

struct s_1406271b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint64_t f0xd8_64; /* struct s_1406271b0_1 * */
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[24];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[32];
            uint64_t f0x128_64;
            union { uint64_t f0x130_64; double f0x130_f64; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            uint8_t _pad_0x154[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint64_t f0x150_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406271b0_0) == 344, "");

// 0x1406271b0 sub_1406271b0 (500 bytes)
// likely: the result (heuristic)
uint128_t sub_1406271b0(struct s_1406271b0_0 *a1, struct s_1406271b0_1 *a2)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1, v3;
    uint64_t v2, v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_38[32];
    uint8_t local_18[8];

    if (a2 == NULL) {
        return xmm0;
    }
    if ((uint64_t)a2 == a1->f0xd8_64) {
        return xmm0;
    }
    v1 = *(uint128_u *)((void *)a1 + 280);
    *(uint128_u *)&a1->f0xe0_64 = *(uint128_u *)((void *)a1 + 264);
    v2 = a1->f0x128_64;
    *(uint128_u *)((void *)a1 + 240) = v1;
    a1->f0x100_64 = v2;
    a1->f0xe0_64 = *(uint64_u *)&g_1423d18b8;
    if ((a2->f0x60_8 & 1) == 0) {
        *(uint64_u *)&local_38[8] = 0x3f80000044fa0000;
        *(uint64_u *)&local_38[16] = 0x3f800000447a0000;
        *(uint32_u *)&local_38[24] = 0x3f800000;
        v3 = *(uint128_u *)local_38;
        *(uint32_u *)&local_38[28] = 0x44160000;
        *(uint32_u *)local_18 = 0x3f800000;
        v4 = *(uint64_u *)local_18;
        *(uint128_u *)&a1->f0x130_64 = insert128(v3, 0, 0, 64);
        *(uint128_u *)&a1->f0x140_32 = *(uint128_u *)&local_38[16];
        a1->f0x150_64 = v4;
    } else {
        *(uint128_u *)&a1->f0x130_64 = *(uint128_u *)((void *)a2 + 104);
        *(uint128_u *)&a1->f0x140_32 = *(uint128_u *)((void *)a2 + 120);
        a1->f0x150_64 = a2->f0x88_64;
    }
    a1->f0x130_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a2->f0xa4_32)) + *(double_u *)&g_1423d18b8;
    v5 = a1->f0x138_f32;
    if (!(20.0f > v5)) {
        v6 = f32_min_x86(v5, 20000.0f);
    } else {
        v6 = 20.0f;
    }
    v7 = a1->f0x13c_f32;
    a1->f0x138_f32 = v6;
    if (!(0.126f > v7)) {
        v8 = f32_min_x86(v7, 7.94f);
    } else {
        v8 = 0.126f;
    }
    a1->f0x13c_f32 = v8;
    v9 = a1->f0x140_f32;
    if (!(20.0f > v9)) {
        v10 = f32_min_x86(v9, 20000.0f);
    } else {
        v10 = 20.0f;
    }
    v11 = a1->f0x144_f32;
    a1->f0x140_f32 = v10;
    if (0.1f > v11) {
        v12 = 0.1f;
    } else {
        v12 = f32_min_x86(v11, 2.0f);
    }
    a1->f0x144_f32 = v12;
    v13 = a1->f0x148_f32;
    if (!(0.126f > v13)) {
        v14 = f32_min_x86(v13, 7.94f);
    } else {
        v14 = 0.126f;
    }
    a1->f0x148_f32 = v14;
    v15 = a1->f0x14c_f32;
    if (20.0f > v15) {
        v16 = 20.0f;
    } else {
        v16 = f32_min_x86(v15, 20000.0f);
    }
    a1->f0x14c_f32 = v16;
    v17 = a1->f0x150_f32;
    if (0.126f > v17) {
        xmm0 = 0x3e010625;
    } else {
        xmm0 = (uint128_t)as_u32(f32_min_x86(v17, 7.94f));
    }
    a1->f0x150_32 = xmm0;
    a1->f0xd8_64 = (uint64_t)a2;
    return xmm0;
}
