/* sub_141115310 @ 0x141115310
 * 317 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141115356 sub_1411150c0
 *   0x1411153b0 sub_1411150c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141115310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115310_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141115310_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115310_1) == 40, "");

struct s_141115310_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[28];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115310_0) == 76, "");

struct s_141115310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115310_32) == 12, "");

// 0x141115310 sub_141115310 (317 bytes)
// likely: the result (heuristic)
struct s_141115310_1 *sub_141115310(struct s_141115310_0 *a1, struct s_141115310_1 *a2, int32_t a3)
{
    uint64_t v1, v2;
    float v3, v5, v7, v8;
    uint32_t v4;
    struct s_141115310_32 *v6;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    a2->f0x0_32 = 0xbf800000;
    a2->f0x4_32 = 0xbf800000;
    shadow_2 = 0xbf800000;
    a2->f0x8_64 = 0;
    sub_1411150c0((void *)a2 + 8, &shadow_2);
    a2->f0x10_64 = 0;
    a2->f0x24_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_8 = 0;
    a2->f0x10_32 = a1->f0x3c_32;
    a2->f0x14_32 = a1->f0x48_32;
    v1 = a1->f0x8_64;
    if ((uint32_t)(v1 >> 32) != 0) {
        v2 = (v1 >> 32) + a1->f0x10_64;
    } else {
        v2 = 0;
    }
    a2->f0x18_32 = *(uint16_u *)v2;
    shadow_2 = as_u32(a1->f0x40_f32 - a1->f0x34_f32 - a1->f0x44_f32);
    sub_1411150c0((void *)a2 + 8, &shadow_2);
    if ((int32_t)a2->f0xc_32 < a3) {
        v3 = a2->f0x8_f32;
    } else {
        a2->f0x20_8 = 1;
        a2->f0xc_32 = a3;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)a3));
        a2->f0x8_f32 = v3;
    }
    v4 = a1->f0xc_32;
    v5 = (a1->f0x38_f32 - 1.0f) / a1->f0x40_f32 * a1->f0x44_f32;
    if (v4 != 0) {
        v6 = (struct s_141115310_32 *)(v4 + a1->f0x10_64);
    } else {
        v6 = NULL;
    }
    v7 = v5 + v6->f0x8_f32;
    a2->f0x0_f32 = v7;
    v8 = (a1->f0x38_f32 - 1.0f) / a1->f0x40_f32;
    a2->f0x24_32 = 0;
    a2->f0x4_f32 = v8 * v3 + v7;
    a1->f0x44_f32 = v3 + a1->f0x44_f32;
    return a2;
}
