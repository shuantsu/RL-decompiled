/* sub_1404350a0 @ 0x1404350a0
 * 672 bytes, 7 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf270
 * calls:
 *   0x1404350cd sub_140434c20
 *   0x1404351c6 sub_140463fd0
 *   0x1404351d6 sub_1404144b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404350a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434c20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404350a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404350a0_32 * */
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[136];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[8];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    uint64_t f0x1bc_64;
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404350a0_0) == 456, "");

struct s_1404350a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404350a0_3) == 60, "");

struct s_140434c20_1; /* likely: accessed elsewhere (types.h) */

struct s_1404350a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[200];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[4];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[4];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t _pad_0x12c[4];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404350a0_32) == 316, "");

struct s_1404350a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404350a0_33) == 16, "");

// 0x1404350a0 sub_1404350a0 (672 bytes)
// likely: the result (heuristic)
struct s_1404350a0_0 *sub_1404350a0(struct s_1404350a0_0 *a1, struct s_140434c20_1 *a2, void *a3, struct s_1404350a0_3 *a4)
{
    void *v1;
    struct s_1404350a0_32 *v2;
    float v3, v4, v5, v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    int32_t v7, v12;
    struct s_1404350a0_33 *v8;
    uint64_t v9, v10, v11;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    sub_140434c20(a1, a2, a3, a4);
    v1 = (void *)a1 + 144;
    a1->f0xf0_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x1a0_64 = 0;
    v2 = (struct s_1404350a0_32 *)a1->f0x0_64;
    v3 = v2->f0x24_f32;
    v4 = v2->f0x20_f32;
    v5 = v2->f0x1c_f32;
    v6 = v5 * v2->f0x108_f32 + v4 * v2->f0x118_f32 + v3 * v2->f0x128_f32 + v2->f0x138_f32;
    a1->f0x1bc_64 = ((uint64_t)as_u32(v5 * v2->f0x104_f32 + v4 * v2->f0x114_f32 + v3 * v2->f0x124_f32 + v2->f0x134_f32) << 32) | as_u32(v4 * v2->f0x110_f32 + v5 * v2->f0x100_f32 + v3 * v2->f0x120_f32 + v2->f0x130_f32);
    a1->f0x1c4_f32 = v6;
    if ((int32_t)v2->f0xf8_32 >= 1) {
        v7 = 0;
        do {
            v8 = (struct s_1404350a0_33 *)sub_140463fd0(((int64_t)v7 << 4) + v2->f0xf0_64, local_48, a4);
            v9 = sub_1404144b0(v1, 1);
            v10 = a1->f0xf0_64;
            v11 = ((v10 == 0 ? (uint64_t)v1 : 0) | v10) + ((int64_t)(int32_t)v9 << 4);
            *(uint64_u *)v11 = v8->f0x0_64;
            *(uint32_u *)(v11 + 8) = v8->f0x8_32;
            *(uint32_u *)(v11 + 12) = v8->f0xc_32;
            v12 = v7 + 1;
            v2 = (struct s_1404350a0_32 *)a1->f0x0_64;
            v7 = v12;
        } while (v7 < (int32_t)v2->f0xf8_32);
    }
    v13 = v2->f0x18_f32;
    v14 = v2->f0x14_f32;
    v15 = v2->f0x10_f32;
    v16 = v14 * a4->f0x10_f32 + v15 * a4->f0x0_f32 + v13 * a4->f0x20_f32 + a4->f0x30_f32 * 0.0f;
    v17 = v15 * a4->f0x4_f32 + v14 * a4->f0x14_f32 + v13 * a4->f0x24_f32 + a4->f0x34_f32 * 0.0f;
    v18 = v15 * a4->f0x8_f32 + v14 * a4->f0x18_f32 + v13 * a4->f0x28_f32 + a4->f0x38_f32 * 0.0f;
    v19 = v17 * v17 + v16 * v16 + v18 * v18;
    if (!(v19 > 1e-8f)) {
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = 0.0f;
    } else {
        v23 = 1.0f / f32_sqrt(v19);
        v20 = v16 * v23;
        v21 = v17 * v23;
        v22 = v18 * v23;
    }
    a1->f0x1b0_f32 = v20;
    a1->f0x1b4_f32 = v21;
    a1->f0x1b8_f32 = v22;
    return a1;
}
