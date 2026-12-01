/* sub_140b0d9c0 @ 0x140b0d9c0
 * 1263 bytes, 81 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0dbfc sub_1403728b0
 *   0x140b0dd1b sub_140b0e340
 *   0x140b0dd40 sub_140b0e340
 *   0x140b0dd65 sub_140b0e470
 *   0x140b0dd8a sub_140b0e470
 * structure: 38 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b0d9c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b0d880_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140b0d9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[28];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[194];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0d9c0_0) == 440, "");

// 0x140b0d9c0 sub_140b0d9c0 (1263 bytes)
// likely: the result (heuristic)
int32_t sub_140b0d9c0(struct s_140b0d9c0_0 *a1)
{
    float v1, v3, v4, v5, v10, v11, v12, v13;
    uint32_t v2, v6, v7, v8, v9, v14;

    v1 = a1->f0x78_f32;
    if (1.0f > v1) {
        return 1;
    }
    if (0.0f >= a1->f0x74_f32) {
        return 2;
    }
    if (0.0f >= a1->f0x70_f32) {
        return 3;
    }
    v2 = a1->f0x84_32;
    if (v2 <= 3) {
        return 4;
    }
    if ((v2 & (v2 - 1)) != 0) {
        return 5;
    }
    v3 = a1->f0x7c_f32;
    if (0.0f >= v3) {
        return 6;
    }
    v4 = (float)(int64_t)(uint64_t)v2 * v1;
    if (v3 > v4) {
        return 7;
    }
    v5 = a1->f0x80_f32;
    if (0.0f >= v5) {
        return 8;
    }
    if (v5 > v4) {
        return 9;
    }
    if (0.0f >= a1->f0x88_f32) {
        return 10;
    }
    if (0.0f >= a1->f0x8c_f32) {
        return 11;
    }
    if (0.0f > a1->f0x90_f32) {
        return 12;
    }
    v6 = a1->f0xdc_32;
    v7 = v6 & 1;
    v8 = v6 & 4;
    v9 = v6 & 2;
    if (v9 != 0) {
        if (v7 != 0 || v8 != 0) {
            return 14;
        }
    } else if (v7 != 0) {
        if (v8 != 0) {
            return 15;
        }
    } else {
        if (v8 == 0) {
            return 13;
        }
        if (v9 != 0) {
            return 16;
        }
    }
    if (0.0f > a1->f0x94_f32) {
        return 17;
    }
    if (0.0f > a1->f0x98_f32) {
        return 18;
    }
    if ((uint32_t)sub_1403728b0((void *)a1 + 168) != 0) {
        return 19;
    }
    v10 = a1->f0xcc_f32;
    if (0.0f > v10 || v10 > 1.0f) {
        return 20;
    }
    if (0.0f > a1->f0xd0_f32) {
        return 21;
    }
    v11 = a1->f0xc8_f32;
    if (0.0f > v11 || v11 > 1.0f) {
        return 22;
    }
    if (0.0f > a1->f0xd4_f32) {
        return 23;
    }
    v12 = a1->f0xbc_f32;
    if (0.0f > v12 || v12 > 1.0f) {
        return 24;
    }
    if (0.0f > a1->f0xc0_f32) {
        return 25;
    }
    v13 = a1->f0xb8_f32;
    if (0.0f > v13 || v13 > 1.0f) {
        return 26;
    }
    if (0.0f > a1->f0xc4_f32) {
        return 27;
    }
    if (0.0f > a1->f0xd8_f32) {
        return 28;
    }
    if ((uint8_t)sub_140b0e340(a1) == 0) {
        return 29;
    }
    if ((uint8_t)sub_140b0e340((void *)a1 + 256) == 0) {
        return 30;
    }
    if ((uint8_t)sub_140b0e470((void *)a1 + 360) == 0) {
        return 31;
    }
    if ((uint8_t)sub_140b0e470((void *)a1 + 392) == 0) {
        return 32;
    }
    if (a1->f0x1b0_64 != 0 && a1->f0x1a8_64 == 0) {
        return 33;
    }
    v14 = a1->f0x68_32;
    if (v14 >= 0x10000) {
        return 34;
    }
    if (v14 == 0) {
        return 35;
    }
    if (a1->f0x6c_32 < v14) {
        return a1->f0xe4_16 > 31 ? (uint32_t)37 : 0;
    }
    return 36;
}
