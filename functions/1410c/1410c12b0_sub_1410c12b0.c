/* sub_1410c12b0 @ 0x1410c12b0
 * 532 bytes, 10 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   qsort (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410c12b0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c12b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c12b0_1) == 32, "");

// 0x1410c12b0 sub_1410c12b0 (532 bytes)
// likely: that there is no result (heuristic)
void sub_1410c12b0(uint32_t a1, struct s_1410c12b0_1 *a2, void *a3)
{
    float v1, v4, v11, v14, v15, v18;
    uint64_t v2, v9, v17;
    uint32_t v3, v6, v7, v10, v12, v13;
    int64_t v5;
    void *v8, *v16;

    v1 = a2->f0x18_f32;
    if (a1 < 4) {
        if (a1 == 0) {
            qsort(a3, a1, 4, sub_1410c1290) /* likely */; return;
        }
        v2 = 0;
        v3 = 0;
        v4 = v1;
        v5 = 0x2ee007;
    } else {
        v6 = ((a1 - 4) >> 2) + 1;
        v7 = v6 << 2;
        v5 = 0x2ee007;
        v8 = a3 + 8;
        v9 = v6;
        do {
            v10 = (uint32_t)v5 * 0xbb38435 + 0x3619636b;
            v11 = a2->f0x14_f32 * 0.01f * v1;
            v12 = v10 * 0xbb38435 + 0x3619636b;
            v13 = v12 * 0xbb38435 + 0x3619636b;
            *(float_u *)(v8 - 8) = a2->f0x1c_f32 * 2.3283064e-12f * v1 * (float)(int64_t)(uint64_t)v10 + v1;
            v14 = a2->f0x14_f32 * 0.01f * v11;
            *(float_u *)(v8 - 4) = (float)(int64_t)(uint64_t)v12 * v11 * (a2->f0x1c_f32 * 2.3283064e-12f) + v11;
            v15 = v14 * (a2->f0x14_f32 * 0.01f);
            v5 = v13 * 0xbb38435 + 0x3619636b;
            *(float_u *)v8 = (float)(int64_t)(uint64_t)v13 * v14 * (a2->f0x1c_f32 * 2.3283064e-12f) + v14;
            v1 = v15 * (a2->f0x14_f32 * 0.01f);
            *(float_u *)(v8 + 4) = (float)v5 * v15 * (a2->f0x1c_f32 * 2.3283064e-12f) + v15;
            v8 = v8 + 16;
            v9 = v9 - 1;
        } while (v9 != 0);
        if (v7 >= a1) {
            qsort(a3, a1, 4, sub_1410c1290) /* likely */; return;
        }
        v2 = (uint64_t)v6 << 2;
        v3 = v7;
        v4 = v1;
    }
    v16 = a3 + (v2 << 2);
    v17 = a1 - v3;
    for (;;) {
        v18 = v4 * (a2->f0x14_f32 * 0.01f);
        v5 = (uint32_t)v5 * 0xbb38435 + 0x3619636b;
        *(float_u *)v16 = a2->f0x1c_f32 * 2.3283064e-12f * v4 * (float)v5 + v4;
        if (v17 == 1) {
            qsort(a3, a1, 4, sub_1410c1290) /* likely */; return;
        }
        v4 = v18;
        v16 = v16 + 4;
        v17 = v17 - 1;
    }
}
