/* sub_1419aabd0 @ 0x1419aabd0
 * 339 bytes, 6 blocks, 77 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1419aaac0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419aabd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419aaac0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419aaac0_1; /* likely: accessed elsewhere (types.h) */

struct s_1419aabd0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aabd0_3) == 12, "");

struct s_1419aabd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aabd0_1) == 12, "");

struct s_1419aabd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aabd0_0) == 60, "");

// 0x1419aabd0 sub_1419aabd0 (339 bytes)
// likely: that there is no result (heuristic)
void sub_1419aabd0(struct s_1419aabd0_0 *a1, struct s_1419aabd0_1 *a2, struct s_1419aaac0_1 *a3, struct s_1419aabd0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v3, *v4, *v5, *v6, *v7;
    uint64_t v2;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a5;
    v2 = a12;
    v3 = (void *)a11;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = (void *)a10;
    v7 = (void *)a9;
    v8 = *(float_u *)a8;
    if (v8 > 0.0f) {
        v9 = *(float_u *)v7;
        if (f32_lessgreater(v9, 0.0f)) {
            v10 = as_f32(as_u32((f32_sqrt(v8) + *(float_u *)v6) / v9) ^ 0x80000000);
            if (v10 >= 0.0f) {
                if (!(v10 > 1.0f)) {
                    v11 = v10 * a4->f0x8_f32 + a2->f0x8_f32;
                    v12 = v10 * a4->f0x0_f32 + a2->f0x0_f32;
                    a1->f0x34_f32 = v10 * a4->f0x4_f32 + a2->f0x4_f32;
                    a1->f0x38_f32 = v11;
                    a1->f0x30_f32 = v12;
                    a1->f0x20_32 = a1->f0x30_32;
                    a1->f0x24_32 = a1->f0x34_32;
                    a1->f0x28_32 = a1->f0x38_32;
                    a1->f0x20_f32 = a1->f0x20_f32 - *(float_u *)v5;
                    v13 = 1.0f / *(float_u *)v4;
                    v14 = v13 * a1->f0x24_f32;
                    v15 = v13 * a1->f0x28_f32;
                    a1->f0x20_f32 = v13 * a1->f0x20_f32;
                    a1->f0x24_f32 = v14;
                    a1->f0x28_f32 = v15;
                    v16 = *(float_u *)v3;
                    v17 = v16 * a1->f0x24_f32 + a1->f0x34_f32;
                    v18 = v16 * v15 + a1->f0x38_f32;
                    a1->f0x30_f32 = v16 * a1->f0x20_f32 + a1->f0x30_f32;
                    a1->f0x34_f32 = v17;
                    a1->f0x38_f32 = v18;
                    a1->f0x1c_32 = a1->f0x1c_32 | 4;
                    a1->f0xc_f32 = v10;
                    return;
                }
            }
        }
    }
    sub_1419aaac0(a1, a3, v1, v4, v3, v2); return;
}
