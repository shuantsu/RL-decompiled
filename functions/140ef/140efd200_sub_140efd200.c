/* sub_140efd200 @ 0x140efd200
 * 253 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140efd200(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efcef0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140efd200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140efd200_33 * */
    uint8_t _pad_0x290[160];
    uint64_t f0x330_64; /* struct s_140efd200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd200_0) == 824, "");

struct s_140efd200_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd200_1) == 12, "");

struct s_140efd200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd200_32) == 156, "");

struct s_140efd200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efd200_33) == 156, "");

// 0x140efd200 sub_140efd200 (253 bytes)
// likely: the result (heuristic)
struct s_140efd200_1 *sub_140efd200(struct s_140efd200_0 *a1, struct s_140efd200_1 *a2)
{
    struct s_140efd200_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140efd200_33 *v4;
    float v5, v6, v7, v8, v9;

    v1 = (struct s_140efd200_32 *)a1->f0x330_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_1423e7988;
        a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
        a2->f0x8_32 = v2;
        return a2;
    }
    v3 = v1->f0x90_64;
    v4 = (struct s_140efd200_33 *)a1->f0x288_64;
    v5 = as_f32((uint32_t)(v3 >> 32)) - v4->f0x94_f32;
    v6 = as_f32((uint32_t)v3) - v4->f0x90_f32;
    v7 = v1->f0x98_f32 - v4->f0x98_f32;
    v8 = v5 * v5 + v6 * v6 + v7 * v7;
    if (!f32_unordered(v8, 1.0f) && !f32_lessgreater(v8, 1.0f)) {
        a2->f0x0_64 = v_shuffle32x4(insert128((uint128_t)v3, as_u32(v6), 0, 32), insert128(((uint128_t)(uint32_t)(v3 >> 32) << 96) | (((uint128_t)(uint32_t)(v3 >> 32) << 64) | (((uint64_t)(uint32_t)(v3 >> 32) << 32) | (uint32_t)(v3 >> 32))), as_u32(v5), 0, 32), 0, 4, 1, 5);
        a2->f0x8_f32 = v7;
        return a2;
    }
    if (!(1e-8f > v8)) {
        v9 = 1.0f / f32_sqrt(v8);
        a2->f0x0_f32 = v6 * v9;
        a2->f0x4_f32 = v5 * v9;
        a2->f0x8_f32 = v7 * v9;
        return a2;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
