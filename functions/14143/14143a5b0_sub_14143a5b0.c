/* sub_14143a5b0 @ 0x14143a5b0
 * 418 bytes, 14 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143a693 sub_141431bf0
 *   0x14143a708 sub_141431bf0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14143a5b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14143a5b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[488];
            uint32_t f0x280_32;
            uint8_t _pad_0x284[4];
            uint64_t f0x288_64;
            uint8_t _pad_0x290[8];
            uint64_t f0x298_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[640];
            uint64_t f0x280_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a5b0_0) == 672, "");

// 0x14143a5b0 sub_14143a5b0 (418 bytes)
// likely: that there is no result (heuristic)
void sub_14143a5b0(struct s_14143a5b0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v14, *v18;
    uint64_t v2, v15, v16, v17, v20, v21, v22;
    float v3, v4, v7, v8, v9, v10, v11, v13, v19;
    uint128_t v12;
    uint8_t local_28[8];

    v1 = (void *)a1->f0x90_64;
    v2 = *(uint64_u *)(v1 + ((uint64_t)a3 >> 4 << 3)) + (uint64_t)(a3 & 0xf) * 12;
    v3 = *(float_u *)v2;
    v4 = *(float_u *)(v2 + 4);
    v5 = *(ptr_u *)(v1 + ((uint64_t)a2 >> 4 << 3));
    *(uint32_u *)local_28 = a2;
    *(uint32_u *)&local_28[4] = a3;
    v6 = v5 + (uint64_t)(a2 & 0xf) * 12;
    v7 = v3 - *(float_u *)v6;
    v8 = v4 - *(float_u *)(v6 + 4);
    v9 = v7 * v7;
    v10 = v8 * v8 + v9;
    v11 = v10 + v10;
    if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
        v12 = (uint128_t)as_u32(v9 / v11);
        if (0.0f > v7) {
            v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (v8 > 0.0f) {
            v12 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v12)), 0, 32);
        }
        v13 = as_f32((uint32_t)v12) - 0.5f;
    } else {
        v13 = 0.0f;
    }
    v14 = (void *)a1 + 632;
    v15 = a1->f0x280_64 >> 4;
    if (v15 >= a1->f0x288_64) {
        sub_141431bf0(v14, v15);
    }
    v16 = *(uint64_u *)local_28;
    v17 = a1->f0x280_32 & 0xf;
    v18 = (void *)a1->f0x298_64;
    v19 = v13 - 1.0f;
    *(uint32_u *)local_28 = a3;
    *(uint32_u *)&local_28[4] = a2;
    v20 = *(uint64_u *)(v18 + (v15 << 3)) + v17 * 12;
    *(uint64_u *)v20 = v16;
    *(float_u *)(v20 + 8) = v13;
    a1->f0x280_64 = a1->f0x280_64 + 1;
    if (-1.0f > v19) {
        v19 = v19 + 2.0f;
    }
    v21 = a1->f0x280_64 >> 4;
    if (v21 >= a1->f0x288_64) {
        sub_141431bf0(v14, v21);
    }
    v22 = *(uint64_u *)(a1->f0x298_64 + (v21 << 3)) + (uint64_t)(a1->f0x280_32 & 0xf) * 12;
    *(uint64_u *)v22 = *(uint64_u *)local_28;
    *(float_u *)(v22 + 8) = v19;
    a1->f0x280_64 = a1->f0x280_64 + 1;
    return;
}
