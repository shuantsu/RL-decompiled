/* sub_140b56080 @ 0x140b56080
 * 441 bytes, 7 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b56080(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b56080_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56080_1) == 8, "");

struct s_140b56080_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[232];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[8];
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            uint8_t _pad_0x100[48];
            uint64_t f0x130_64; /* struct s_140b56080_32 * */
            uint8_t _pad_0x138[8];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[4];
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            union { uint32_t f0x168_32; float f0x168_f32; };
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            uint8_t _pad_0x170[24];
            uint32_t f0x188_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56080_0) == 396, "");

struct s_140b56080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    union { uint32_t f0x28c_32; float f0x28c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56080_32) == 656, "");

// 0x140b56080 sub_140b56080 (441 bytes)
// likely: that there is no result (heuristic)
void sub_140b56080(struct s_140b56080_0 *a1, struct s_140b56080_1 *a2)
{
    float v1, v3, v4, v6;
    struct s_140b56080_32 *v2;
    int32_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v27;
    uint32_t v18, v19;
    uint64_t v28;

    v1 = a2->f0x0_f32;
    if (a1->f0x140_32 == 0) {
        v2 = (struct s_140b56080_32 *)a1->f0x130_64;
        v3 = a1->f0x168_f32;
        v4 = a1->f0x16c_f32;
        v5 = v2->f0x284_32;
        v6 = v2->f0x28c_f32;
        v7 = f32_to_i32_trunc(v3 / v6);
        v8 = v5 <= v7 ? v5 : v7;
        v9 = v2->f0x288_32;
        v10 = f32_to_i32_trunc(v4 / v6);
        v11 = v9 <= v10 ? v9 : v10;
        v12 = f32_to_i32_trunc((v3 * 0.5f + v1) / v6) - ((v8 - (v8 >> 31)) >> 1);
        v13 = v12 > -1 ? v12 : 0;
        v14 = f32_to_i32_trunc((v4 * 0.5f + a2->f0x4_f32) / v6) - ((v11 - (v11 >> 31)) >> 1);
        v15 = v14 > -1 ? v14 : 0;
        v16 = v7 - v8;
        v17 = v10 - v11;
        v18 = v13 <= v16 ? v13 : v16;
        v19 = v15 <= v17 ? v15 : v17;
    } else {
        v20 = a1->f0xe8_32;
        v21 = a1->f0xec_32;
        v22 = f32_to_i32_trunc((a1->f0x168_f32 * 0.5f + v1) / a1->f0xf8_f32) - ((v20 - (v20 >> 31)) >> 1);
        v23 = v22 > -1 ? v22 : 0;
        v24 = f32_to_i32_trunc((a1->f0x16c_f32 * 0.5f + a2->f0x4_f32) / a1->f0xfc_f32) - ((v21 - (v21 >> 31)) >> 1);
        v25 = v24 > -1 ? v24 : 0;
        v26 = a1->f0x160_32 - v20;
        v27 = a1->f0x164_32 - v21;
        v18 = v23 <= v26 ? v23 : v26;
        v19 = v25 <= v27 ? v25 : v27;
    }
    a1->f0x148_32 = v18;
    a1->f0x14c_32 = v19;
    if (a1->f0x188_32 == 0) {
        v28 = a1->f0x148_64;
        a1->f0x158_64 = v28;
        a1->f0x150_64 = v28;
    }
    return;
}
