/* sub_141800360 @ 0x141800360
 * 602 bytes, 1 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418003ce sub_141771df0
 *   0x1418003f4 sub_14178c850
 *   0x141800408 sub_141771df0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141800360(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141800360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[68];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[24];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint64_t f0xe4_64;
    uint32_t f0xec_32;
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800360_0) == 288, "");

struct s_141800360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800360_32) == 12, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141800360_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800360_33) == 12, "");

// 0x141800360 sub_141800360 (602 bytes)
// likely: the result (heuristic)
float sub_141800360(struct s_141800360_0 *a1)
{
    void *v1;
    uint128_t v2;
    float v3, v6, v7, v8, v9;
    struct s_141800360_32 *v4;
    struct s_141800360_33 *v5;
    uint8_t local_38[12];
    uint8_t local_2c[20];

    v1 = (void *)a1 + 180;
    v2 = v_fadd32x4(*(uint128_u *)((void *)a1 + 144) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
    *(uint128_u *)&a1->f0x58_32 = v_fadd32x4(*(uint128_u *)((void *)a1 + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v3 = as_f32(a1->f0xb0_32 & 0x7fffffff) + 1e-6f;
    *(uint128_u *)&a1->f0x48_32 = v2;
    a1->f0x68_f32 = v3;
    v4 = (struct s_141800360_32 *)sub_141771df0((void *)a1 + 204, local_38, v1);
    a1->f0xd8_64 = v4->f0x0_64;
    a1->f0xe0_32 = v4->f0x8_32;
    v5 = (struct s_141800360_33 *)sub_141771df0(sub_14178c850((void *)a1 + 204, local_38), local_2c, v1);
    v6 = a1->f0xd0_f32;
    v7 = a1->f0xcc_f32;
    v8 = a1->f0xd4_f32;
    a1->f0xe4_64 = v5->f0x0_64;
    a1->f0xec_32 = v5->f0x8_32;
    a1->f0xf0_f32 = v7 * a1->f0x48_f32 + v6 * a1->f0x54_f32 + v8 * a1->f0x60_f32;
    a1->f0xf4_f32 = v6 * a1->f0x58_f32 + v7 * a1->f0x4c_f32 + v8 * a1->f0x64_f32;
    a1->f0xf8_f32 = v7 * a1->f0x50_f32 + v6 * a1->f0x5c_f32 + v8 * a1->f0x68_f32;
    a1->f0xfc_f32 = v6 * a1->f0x60_f32 + v8 * a1->f0x54_f32;
    a1->f0x100_f32 = v8 * a1->f0x48_f32 + v7 * a1->f0x60_f32;
    a1->f0x104_f32 = v6 * a1->f0x48_f32 + v7 * a1->f0x54_f32;
    a1->f0x108_f32 = v8 * a1->f0x58_f32 + v6 * a1->f0x64_f32;
    a1->f0x10c_f32 = v8 * a1->f0x4c_f32 + v7 * a1->f0x64_f32;
    a1->f0x110_f32 = v7 * a1->f0x58_f32 + v6 * a1->f0x4c_f32;
    a1->f0x114_f32 = v6 * a1->f0x68_f32 + v8 * a1->f0x5c_f32;
    v9 = v7 * a1->f0x68_f32;
    a1->f0x118_f32 = v8 * a1->f0x50_f32 + v9;
    a1->f0x11c_f32 = v6 * a1->f0x50_f32 + v7 * a1->f0x5c_f32;
    return v9;
}
