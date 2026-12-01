/* sub_1410c14d0 @ 0x1410c14d0
 * 697 bytes, 10 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   qsort (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410c14d0(f32 a0@xmm0, f32 a1@xmm1, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c14d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c14d0_3) == 20, "");

// 0x1410c14d0 sub_1410c14d0 (697 bytes)
// likely: that there is no result (heuristic)
void sub_1410c14d0(float a1, float a2, uint32_t a3, struct s_1410c14d0_3 *a4, uint64_t a5)
{
    void *v1, *v14, *v23;
    float v2, v3, v4, v9, v10, v11, v17, v19, v21, v22, v25;
    int64_t v5, v8;
    uint64_t v6, v13;
    uint32_t v7, v12, v15, v16, v18, v20, v24;

    v1 = (void *)a5;
    v2 = (a4->f0x4_f32 - a4->f0x0_f32) * 0.01f * a1 + a4->f0x0_f32;
    v3 = ((a4->f0x10_f32 - a4->f0xc_f32) * 0.01f * a2 + a4->f0xc_f32) * v2;
    v4 = v2 - v3 + v2;
    if (a3 < 4) {
        if (a3 == 0) {
            qsort(v1, a3, 4, sub_1410c1290) /* likely */; return;
        }
        v5 = a3 - 1;
        v6 = 0;
        v7 = 0;
        v8 = 0x6b4cc7;
        v9 = v4 - v3;
    } else {
        v5 = a3 - 1;
        v10 = v4 - v3;
        v11 = 1.0f / (float)v5;
        v8 = 0x6b4cc7;
        v12 = 0;
        v13 = 2;
        v14 = v1 + 8;
        do {
            v15 = v12 + 4;
            v16 = (uint32_t)v8 * 0xbb38435 + 0x3619636b;
            v17 = (float)(int64_t)(uint64_t)v12 * v10 * v11 + v3;
            *(float_u *)(v14 - 8) = (float)(int64_t)(uint64_t)v16 * v17 * (a4->f0x8_f32 * 2.3283064e-12f) + v17;
            v18 = v16 * 0xbb38435 + 0x3619636b;
            v19 = (float)(int64_t)(uint64_t)(uint32_t)(v13 - 1) * v10 * v11 + v3;
            v20 = v18 * 0xbb38435 + 0x3619636b;
            *(float_u *)(v14 - 4) = (float)(int64_t)(uint64_t)v18 * v19 * (a4->f0x8_f32 * 2.3283064e-12f) + v19;
            v21 = (float)(int64_t)(uint64_t)(uint32_t)v13 * v10 * v11 + v3;
            v8 = v20 * 0xbb38435 + 0x3619636b;
            *(float_u *)v14 = (float)(int64_t)(uint64_t)v20 * v21 * (a4->f0x8_f32 * 2.3283064e-12f) + v21;
            v22 = (float)(int64_t)(uint64_t)(uint32_t)(v13 + 1) * v10 * v11 + v3;
            *(float_u *)(v14 + 4) = (float)v8 * v22 * (a4->f0x8_f32 * 2.3283064e-12f) + v22;
            v12 = v15;
            v13 = (uint32_t)v13 + 4;
            v14 = v14 + 16;
        } while (v12 < a3 - 3);
        if (v15 >= a3) {
            qsort(v1, a3, 4, sub_1410c1290) /* likely */; return;
        }
        v6 = (uint64_t)(((a3 - 4) >> 2) + 1) << 2;
        v7 = v15;
        v9 = v10;
    }
    v23 = v1 + (v6 << 2);
    for (;;) {
        v24 = v7 + 1;
        v8 = (uint32_t)v8 * 0xbb38435 + 0x3619636b;
        v25 = (float)(int64_t)(uint64_t)v7 * v9 * (1.0f / (float)(int64_t)(uint64_t)(uint32_t)v5) + v3;
        *(float_u *)v23 = (float)v8 * v25 * (a4->f0x8_f32 * 2.3283064e-12f) + v25;
        if (v24 >= a3) {
            qsort(v1, a3, 4, sub_1410c1290) /* likely */; return;
        }
        v7 = v24;
        v23 = v23 + 4;
    }
}
