/* sub_141479a50 @ 0x141479a50
 * 137 bytes, 16 blocks, 45 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141479a50(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141479a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479a50_0) == 64, "");

struct s_141479a50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479a50_32) == 28, "");

// 0x141479a50 sub_141479a50 (137 bytes)
// likely: the result (heuristic)
int8_t sub_141479a50(struct s_141479a50_0 *a1, float a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_141479a50_32 *v2;
    bool v3;
    float v7, v8;

    v1 = a1->f0x20_32;
    if (v1 >= a1->f0x8_32) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
    v3 = (uint8_t)(v2->f0x0_32 >> 31) == 0;
    if (v3) {
        v4 = v2->f0x14_32;
    } else {
        v4 = v2->f0x14_16;
    }
    if (v4 == 0) {
        return 0;
    }
    if (v3) {
        v5 = v2->f0x18_32;
    } else {
        v5 = v2->f0x16_16;
    }
    if (v5 == 0) {
        return 0;
    }
    if (v3) {
        v6 = v2->f0x18_32;
    } else {
        v6 = v2->f0x16_16;
    }
    v7 = a1->f0x3c_f32 - a1->f0x34_f32 + 20.0f;
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x10_32)) + a2;
    if (v7 >= v8) {
        if (v8 + as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) > v7) {
            return 1;
        }
    }
    return 0;
}
