/* sub_1405415a0 @ 0x1405415a0
 * 378 bytes, 9 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405415e9 sub_1402d7bd0
 *   0x140541602 sub_140542780
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422f60a0 g_1422f60a0 read|addr|indexed 4
 * interface:
 *   signature: f32@xmm0 sub_1405415a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405415a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[6344];
    uint64_t f0x1900_64;
    uint8_t _pad_0x1908[8];
    uint32_t f0x1910_32;
    uint32_t f0x1914_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405415a0_0) == 6424, "");

struct s_1405415a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405415a0_32) == 56, "");

// 0x1405415a0 sub_1405415a0 (378 bytes)
// likely: the result (heuristic)
float sub_1405415a0(struct s_1405415a0_0 *a1, uint32_t a2)
{
    int32_t v1, v5;
    void *v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    struct s_1405415a0_32 *v8;
    float v9, v10, v11;

    v1 = a1->f0x1910_32;
    v2 = (void *)a1 + 64;
    v3 = a2;
    v4 = v1 + 1;
    v5 = a1->f0x1914_32;
    a1->f0x1910_32 = v4;
    if ((int32_t)v4 > v5) {
        if (v4 > 99) {
            v6 = sub_1402d7bd0(v4, (uint32_t)v5, 64);
        } else {
            v6 = 99;
        }
        a1->f0x1914_32 = v6;
        sub_140542780(v2, (uint32_t)v1, (uint32_t)v6, 64);
    }
    v7 = a1->f0x1900_64;
    v8 = (struct s_1405415a0_32 *)(((v7 == 0 ? (uint64_t)v2 : 0) | v7) + ((int64_t)v1 << 6));
    if (v8 != NULL) {
        v8->f0x0_64 = 0;
        *(uint64_u *)&v8->f0x10_32 = 0;
        v8->f0x18_32 = 0;
        *(uint64_u *)&v8->f0x1c_32 = 0x3f800000;
        *(uint64_u *)&v8->f0x24_32 = 0;
        v8->f0x2c_32 = 0x3f800000;
    }
    v8->f0x0_64 = *(uint64_u *)(a1->f0x0_64 + ((uint64_t)(a2 & 7) << 3) + 24);
    v8->f0x10_f32 = *(float_u *)(g_1422f60a0 + ((uint64_t)(a2 & 1) << 2)) * a1->f0x34_f32 + a1->f0x10_f32;
    v8->f0x14_f32 = *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v3 >> 1) & 1) << 2)) * a1->f0x34_f32 + a1->f0x14_f32;
    v9 = *(float_u *)(g_1422f60a0 + ((uint64_t)((uint32_t)(v3 >> 2) & 1) << 2)) * a1->f0x34_f32 + a1->f0x18_f32;
    v8->f0x1c_32 = 0;
    v8->f0x18_f32 = v9;
    v8->f0x20_32 = a1->f0x30_32;
    v8->f0x24_32 = a1->f0x30_32;
    v8->f0x28_32 = a1->f0x30_32;
    v8->f0x2c_32 = 0;
    v10 = a1->f0x30_f32 * 0.5f * 1.0625f;
    v8->f0x30_f32 = v10;
    v11 = a1->f0x30_f32 - v10;
    v8->f0x34_f32 = v11;
    return v11;
}
