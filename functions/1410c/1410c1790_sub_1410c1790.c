/* sub_1410c1790 @ 0x1410c1790
 * 491 bytes, 11 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410c1790(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c1790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c1790_1) == 44, "");

// 0x1410c1790 sub_1410c1790 (491 bytes)
// likely: that there is no result (heuristic)
void sub_1410c1790(uint32_t a1, struct s_1410c1790_1 *a2, void *a3)
{
    int64_t v1, v5;
    uint32_t v2, v6, v7, v12, v13, v14;
    uint64_t v3, v10, v19;
    float v4, v8, v11, v15, v16, v17, v20;
    void *v9, *v18;

    v1 = a1;
    if (a1 < 4) {
        if (a1 == 0) {
            return;
        }
        v2 = 0;
        v3 = 0;
        v4 = (float)v1;
        v5 = 0x1bc0f99;
    } else {
        v6 = ((a1 - 4) >> 2) + 1;
        v4 = (float)v1;
        v7 = v6 << 2;
        v8 = 1.0f / v4;
        v5 = 0x1bc0f99;
        v9 = a3 + 8;
        v10 = v6;
        do {
            v11 = v8 * a2->f0x24_f32;
            v12 = (uint32_t)v5 * 0xbb38435 + 0x3619636b;
            v13 = v12 * 0xbb38435 + 0x3619636b;
            v14 = v13 * 0xbb38435 + 0x3619636b;
            *(float_u *)(v9 - 8) = (float)(int64_t)(uint64_t)v12 * v11 * (a2->f0x28_f32 * 2.3283064e-12f) + v11;
            v15 = v8 * a2->f0x24_f32;
            *(float_u *)(v9 - 4) = (float)(int64_t)(uint64_t)v13 * v15 * (a2->f0x28_f32 * 2.3283064e-12f) + v15;
            v16 = v8 * a2->f0x24_f32;
            v5 = v14 * 0xbb38435 + 0x3619636b;
            *(float_u *)v9 = (float)(int64_t)(uint64_t)v14 * v16 * (a2->f0x28_f32 * 2.3283064e-12f) + v16;
            v17 = v8 * a2->f0x24_f32;
            *(float_u *)(v9 + 4) = (float)v5 * v17 * (a2->f0x28_f32 * 2.3283064e-12f) + v17;
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v7 >= a1) {
            return;
        }
        v2 = v7;
        v3 = (uint64_t)v6 << 2;
    }
    v18 = a3 + (v3 << 2);
    v19 = a1 - v2;
    for (;;) {
        v20 = 1.0f / v4 * a2->f0x24_f32;
        v5 = (uint32_t)v5 * 0xbb38435 + 0x3619636b;
        *(float_u *)v18 = (float)v5 * v20 * (a2->f0x28_f32 * 2.3283064e-12f) + v20;
        if (v19 == 1) {
            return;
        }
        v18 = v18 + 4;
        v19 = v19 - 1;
    }
}
