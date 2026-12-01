/* sub_1405307e0 @ 0x1405307e0
 * 299 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405308e0 powf (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1405307e0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405307e0_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1405307e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint64_t f0x88_64;
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405307e0_0) == 160, "");

struct s_1405307e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405307e0_1) == 12, "");

// 0x1405307e0 sub_1405307e0 (299 bytes)
// likely: the result (heuristic)
struct s_1405307e0_0 *sub_1405307e0(struct s_1405307e0_0 *a1, struct s_1405307e0_1 *a2, float a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    float v15, v16;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = shadow_2 & 0xfffffff0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x58_32 = 0x80000000;
    do {
        v2 = (uint32_t)v1 & 7;
        *(uint64_u *)((void *)a1 + ((uint64_t)v2 << 3) + 24) = 0;
        if ((uint8_t)v2 > 6) {
            v1 = (uint32_t)v1 | 8;
            v3 = v2;
        } else {
            v4 = ((uint32_t)(v1 + 1) ^ (uint32_t)v1) & 7;
            v1 = (uint32_t)v1 ^ v4;
            v3 = v4;
        }
    } while (((uint8_t)v1 & 8) == 0);
    v5 = a2->f0x0_32;
    v6 = a2->f0x4_32;
    v7 = a2->f0x8_32;
    *(uint32_u *)&local_38[12] = 0;
    v8 = insert128(*(uint128_u *)local_38, v5, 0, 32);
    *(uint32_u *)&local_28[12] = 0;
    v9 = insert128(*(uint128_u *)local_28, as_u32(a3), 0, 32);
    v10 = insert128(v_shuffle32x4(v8, v8, 1, 0, 6, 7), v6, 0, 32);
    v11 = insert128(v_shuffle32x4(v9, v9, 1, 0, 6, 7), as_u32(a3), 0, 32);
    v12 = insert128(v_shuffle32x4(v10, v10, 2, 1, 4, 7), v7, 0, 32);
    v13 = insert128(v_shuffle32x4(v11, v11, 2, 1, 4, 7), as_u32(a3), 0, 32);
    *(uint128_u *)((void *)a1 + 96) = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    a1->f0x88_64 = 0;
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    *(uint128_u *)((void *)a1 + 112) = v14;
    v15 = as_f32((uint32_t)v14) * 0.5f * 1.0625f;
    a1->f0x80_f32 = v15;
    a1->f0x84_f32 = as_f32((uint32_t)v14) - v15;
    v16 = as_f32((uint32_t)powf(v3, v2, a2, v7) /* likely */) * a3;
    a1->f0x98_64 = 0;
    a1->f0x90_f32 = v16;
    return a1;
}
