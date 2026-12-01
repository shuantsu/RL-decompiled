/* sub_1419ab150 @ 0x1419ab150
 * 230 bytes, 8 blocks, 57 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419ab150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ab150_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419ab150_0) == 60, "");

struct s_1419ab150_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ab150_1) == 12, "");

// 0x1419ab150 sub_1419ab150 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1419ab150(struct s_1419ab150_0 *a1, struct s_1419ab150_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    if ((a1->f0x1c_8 & 2) != 0) {
        return;
    }
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    a1->f0x20_f32 = v2;
    a1->f0x24_32 = a2->f0x4_32;
    a1->f0x28_32 = a2->f0x8_32;
    v5 = f32_sqrt(v2 * v2 + v3 * v3 + v4 * v4);
    if (v5 >= *(float_u *)a3 + *(float_u *)v1) {
        return;
    }
    if (!f32_lessgreater(v5, 0.0f)) {
        a1->f0x24_64 = 0;
        a1->f0x20_32 = 0;
    } else {
        v6 = 1.0f / v5;
        v7 = v6 * a1->f0x28_f32;
        a1->f0x24_f32 = v6 * a1->f0x24_f32;
        a1->f0x28_f32 = v7;
        a1->f0x20_f32 = v6 * v2;
    }
    v8 = *(float_u *)a3 + *(float_u *)a4;
    v9 = v8 * a1->f0x24_f32;
    v10 = v8 * a1->f0x28_f32;
    a1->f0x30_f32 = v8 * a1->f0x20_f32;
    a1->f0x34_f32 = v9;
    a1->f0x38_f32 = v10;
    a1->f0x1c_32 = a1->f0x1c_32 | 0x10;
    if (!(v5 >= *(float_u *)a3 + *(float_u *)a4)) {
        a1->f0x1c_32 = a1->f0x1c_32 | 8;
    }
    return;
}
