/* sub_1410d0860 @ 0x1410d0860
 * 621 bytes, 19 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410d0860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a88a10_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d0860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d0860_0) == 20, "");

// 0x1410d0860 sub_1410d0860 (621 bytes)
// likely: that there is no result (heuristic)
void sub_1410d0860(struct s_1410d0860_0 *a1, void *a2, uint32_t a3)
{
    float v1, v3, v4, v5, v6, v7, v9, v10, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27;
    int64_t v2;
    uint32_t v8, v11;
    uint64_t v13;
    void *v17, *v21, *v25;

    v1 = a1->f0x10_f32;
    v2 = a3;
    v3 = 1.0f / (float)v2;
    v4 = a1->f0x4_f32 * -0.01f;
    v5 = (a1->f0xc_f32 - v1) * v3;
    if (!(v4 >= -37.0f) || v4 > 37.0f) {
        v6 = 0.0f;
        v7 = 0.0f;
    } else if (f32_lessgreater(v4, 0.0f)) {
        v8 = f32_to_i64_trunc(v4 * 27866352.0f + 1065353200.0f);
        v9 = as_f32((v8 & 0x7fffff) + 0x3f800000);
        v6 = 0.0f;
        v7 = ((v9 * 0.32518977f + 0.020805772f) * v9 + 0.65304345f) * as_f32(v8 & 0xff800000);
    } else {
        v6 = 0.0f;
        v7 = 1.0f;
    }
    v10 = a1->f0x8_f32 * -0.01f;
    if (v10 >= -37.0f && !(v10 > 37.0f)) {
        if (f32_lessgreater(v10, v6)) {
            v11 = f32_to_i64_trunc(v10 * 27866352.0f + 1065353200.0f);
            v12 = as_f32((v11 & 0x7fffff) + 0x3f800000);
            v6 = ((v12 * 0.32518977f + 0.020805772f) * v12 + 0.65304345f) * as_f32(v11 & 0xff800000);
        } else {
            v6 = 1.0f;
        }
    }
    v13 = (uint64_t)a2 + (v2 << 2);
    v14 = (v7 - v6) * v3;
    if ((uint64_t)a2 >= v13) {
        return;
    }
    if (a3 < 4) {
        v15 = v1;
    } else {
        v15 = v1;
        do {
            v16 = v15 + v5;
            v17 = a2 + 4;
            v18 = v16 + v5;
            v19 = v6 + v14;
            v20 = f32_max_x86(f32_min_x86(v16 * *(float_u *)v17, 1.0f), -1.0f);
            *(float_u *)a2 = f32_max_x86(f32_min_x86(v15 * *(float_u *)a2, 1.0f), -1.0f) * v6;
            v21 = a2 + 8;
            v22 = v18 + v5;
            v23 = v19 + v14;
            v24 = f32_min_x86(v18 * *(float_u *)v21, 1.0f);
            v15 = v22 + v5;
            v25 = a2 + 12;
            v26 = v22 * *(float_u *)v25;
            *(float_u *)v17 = v20 * v19;
            v27 = v23 + v14;
            *(float_u *)v21 = f32_max_x86(v24, -1.0f) * v23;
            v6 = v27 + v14;
            *(float_u *)v25 = f32_max_x86(f32_min_x86(v26, 1.0f), -1.0f) * v27;
            a2 = a2 + 16;
        } while ((uint64_t)a2 < v13 - 12);
        if ((uint64_t)a2 >= v13) {
            return;
        }
    }
    do {
        *(float_u *)a2 = f32_max_x86(f32_min_x86(v15 * *(float_u *)a2, 1.0f), -1.0f) * v6;
        a2 = a2 + 4;
        v15 = v15 + v5;
        v6 = v6 + v14;
    } while ((uint64_t)a2 < v13);
    return;
}
