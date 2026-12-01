/* sub_141901ff0 @ 0x141901ff0
 * 581 bytes, 5 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141902040 sub_1418a5d80
 * structure: 2 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141901ff0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419019c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141901ff0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1418a5d80_0 * */
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t _pad_0x38[4];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64; /* struct s_141901ff0_32 * */
            uint8_t _pad_0x80[72];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint8_t _pad_0xcc[16];
            uint16_t f0xdc_16;
            uint8_t _pad_0xde[2];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[40];
            uint64_t f0x138_64;
            uint16_t f0x140_16;
            uint8_t _pad_0x142[2];
            uint32_t f0x144_32;
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint64_t f0x154_64;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint64_t f0x160_64;
            uint8_t _pad1_0x168[4];
            uint64_t f0x16c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ff0_0) == 372, "");

struct s_1418a5d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141901ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_141901ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ff0_32) == 384, "");

struct s_141901ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901ff0_33) == 752, "");

// 0x141901ff0 sub_141901ff0 (581 bytes)
// likely: that there is no result (heuristic)
void sub_141901ff0(struct s_141901ff0_0 *a1, uint64_t a2, uint16_t a3, float a4)
{
    uint128_t v1;
    struct s_141901ff0_32 *v2;
    struct s_141901ff0_33 *v3, *v4;
    uint32_t v5, v6, v7, v8, v9, v10;
    float v11, v12, v13, v14, v15, v16, v17;

    a1->f0x138_64 = a2;
    a1->f0x140_16 = a3;
    a1->f0x148_64 = 0;
    a1->f0x144_32 = 0;
    a1->f0x154_64 = 0;
    a1->f0x150_32 = 0;
    a1->f0xdc_16 = 0;
    v1 = sub_1418a5d80(a1->f0x8_64);
    v2 = (struct s_141901ff0_32 *)a1->f0x78_64;
    a1->f0x3c_f32 = f32_min_x86(a1->f0xc8_f32, as_f32((uint32_t)v1) / a4);
    if (v2 != NULL) {
        v3 = (struct s_141901ff0_33 *)v2->f0x178_64;
        if (v3 != NULL) {
            a1->f0x15c_32 = v3->f0x2d8_32;
            a1->f0x160_32 = v3->f0x2dc_32;
            a1->f0x164_32 = v3->f0x2e0_32;
            v4 = *(ptr_u *)(a1->f0x78_64 + 376);
            a1->f0x168_32 = v4->f0x2e4_32;
            a1->f0x16c_32 = v4->f0x2e8_32;
            a1->f0x170_32 = v4->f0x2ec_32;
            goto L_1419020de;
        }
    }
    a1->f0x160_64 = 0;
    a1->f0x15c_32 = 0;
    a1->f0x16c_64 = 0;
    a1->f0x168_32 = 0;
L_1419020de:
    v5 = a1->f0xe0_32;
    v6 = a1->f0xf8_32;
    a1->f0x44_32 = a1->f0xec_32;
    a1->f0x48_32 = v6;
    a1->f0x40_32 = v5;
    v7 = a1->f0xe4_32;
    v8 = a1->f0xfc_32;
    a1->f0x50_32 = a1->f0xf0_32;
    a1->f0x54_32 = v8;
    a1->f0x4c_32 = v7;
    v9 = a1->f0xe8_32;
    v10 = a1->f0x100_32;
    a1->f0x5c_32 = a1->f0xf4_32;
    a1->f0x60_32 = v10;
    a1->f0x58_32 = v9;
    v11 = a1->f0x34_f32;
    v12 = (float)(int64_t)(uint64_t)a1->f0x2c_32 - 1.0f;
    v13 = (float)(int64_t)(uint64_t)a1->f0x28_32 - 0.5f;
    v14 = v12 * a1->f0x54_f32 * 0.5f * v11;
    v15 = a1->f0x30_f32;
    v16 = a1->f0x10c_f32 - v13 * a1->f0x48_f32 * 0.5f * v15;
    v17 = a1->f0x108_f32 - v13 * a1->f0x44_f32 * 0.5f * v15 - v12 * a1->f0x50_f32 * 0.5f * v11;
    a1->f0x64_f32 = a1->f0x104_f32 - v13 * a1->f0x40_f32 * 0.5f * v15 - v12 * a1->f0x4c_f32 * 0.5f * v11;
    a1->f0x68_f32 = v17;
    a1->f0x6c_f32 = v16 - v14;
    return;
}
