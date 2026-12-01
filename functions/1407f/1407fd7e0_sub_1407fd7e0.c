/* sub_1407fd7e0 @ 0x1407fd7e0
 * 406 bytes, 9 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fd8a0 sub_1407d0740
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407fd7e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051c820_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1407fd7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407fd7e0_32 * */
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64;
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd7e0_0) == 68, "");

struct s_1407fd7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd7e0_32) == 104, "");

struct s_1407fd7e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd7e0_33) == 12, "");

// 0x1407fd7e0 sub_1407fd7e0 (406 bytes)
// likely: that there is no result (heuristic)
void sub_1407fd7e0(struct s_1407fd7e0_0 *a1)
{
    struct s_1407fd7e0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v7, v8;
    float v6, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_1407fd7e0_33 *v15;
    uint128_t v24, v25;
    uint8_t local_58[8];
    uint8_t local_48[8];

    v1 = (struct s_1407fd7e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x60_64;
    v3 = a1->f0x16_16;
    v4 = (uint64_t)a1->f0x14_16 * 56 + (uint64_t)v2;
    v5 = *(uint64_u *)v4;
    v6 = *(float_u *)(v4 + 8);
    *(uint64_u *)local_58 = v5;
    v7 = v3 * 56 + (uint64_t)v2;
    v8 = *(uint64_u *)v7;
    v9 = *(float_u *)(v7 + 8);
    *(uint64_u *)local_48 = v8;
    v10 = as_f32((uint32_t)v5) - as_f32((uint32_t)v8);
    v11 = v6 - v9;
    a1->f0x2c_f32 = (as_f32((uint32_t)v5) + as_f32((uint32_t)v8)) * 0.5f;
    v12 = *(float_u *)&local_48[4];
    v13 = *(float_u *)&local_58[4];
    v14 = v13 - v12;
    a1->f0x30_f32 = (v13 + v12) * 0.5f;
    a1->f0x34_f32 = (v9 + v6) * 0.5f;
    v15 = (struct s_1407fd7e0_33 *)sub_1407d0740(a1, local_48, 0);
    v16 = v15->f0x4_f32;
    v17 = v15->f0x8_f32;
    v18 = v17 * v14 - v16 * v11;
    v19 = v15->f0x0_f32;
    v20 = v16 * v10 - v19 * v14;
    v21 = v19 * v11 - v17 * v10;
    v22 = v21 * v21 + v18 * v18 + v20 * v20;
    if (f32_unordered(v22, 1.0f) || f32_lessgreater(v22, 1.0f)) {
        if (1e-8f > v22) {
            a1->f0x38_64 = 0;
            a1->f0x40_32 = 0;
            return;
        }
        v23 = 1.0f / f32_sqrt(v22);
        v20 = v20 * v23;
        v24 = (uint128_t)as_u32(v18 * v23);
        v25 = (uint128_t)as_u32(v21 * v23);
    } else {
        v24 = (uint128_t)as_u32(v18);
        v25 = (uint128_t)as_u32(v21);
    }
    a1->f0x38_64 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
    a1->f0x40_f32 = v20;
    return;
}
