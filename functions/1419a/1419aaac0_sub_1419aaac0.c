/* sub_1419aaac0 @ 0x1419aaac0
 * 260 bytes, 8 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419aaac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419aaac0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419aaac0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad1_0x20[4];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aaac0_0) == 60, "");

struct s_1419aaac0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aaac0_1) == 12, "");

// 0x1419aaac0 sub_1419aaac0 (260 bytes)
// likely: that there is no result (heuristic)
void sub_1419aaac0(struct s_1419aaac0_0 *a1, struct s_1419aaac0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if ((a1->f0x1c_8 & 2) != 0) {
        return;
    }
    v3 = *(float_u *)a3;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = f32_min_x86(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v4), v3);
    v7 = a2->f0x4_f32;
    a1->f0x24_f32 = v7;
    a1->f0x28_f32 = v5;
    v8 = v4 - v6;
    a1->f0x20_f32 = v8;
    v9 = f32_sqrt(v8 * v8 + v7 * v7 + v5 * v5);
    if (v9 >= *(float_u *)a4 + *(float_u *)v2) {
        return;
    }
    if (!f32_lessgreater(v9, 0.0f)) {
        a1->f0x24_64 = 0;
        a1->f0x20_32 = 0;
    } else {
        v10 = 1.0f / v9;
        v11 = v10 * a1->f0x24_f32;
        v12 = v10 * a1->f0x28_f32;
        a1->f0x20_f32 = v10 * a1->f0x20_f32;
        a1->f0x24_f32 = v11;
        a1->f0x28_f32 = v12;
    }
    v13 = *(float_u *)a4 + *(float_u *)v1;
    v14 = v13 * a1->f0x20_f32;
    v15 = v13 * a1->f0x28_f32;
    a1->f0x34_f32 = v13 * a1->f0x24_f32;
    a1->f0x38_f32 = v15;
    a1->f0x30_f32 = v14 + v6;
    a1->f0x1c_32 = a1->f0x1c_32 | 0x10;
    if (!(v9 >= *(float_u *)a4 + *(float_u *)v1)) {
        a1->f0x1c_32 = a1->f0x1c_32 | 8;
    }
    return;
}
