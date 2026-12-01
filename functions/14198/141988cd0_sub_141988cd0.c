/* sub_141988cd0 @ 0x141988cd0
 * 475 bytes, 16 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141988cd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141988cd0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[8];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[4];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988cd0_0) == 80, "");

// 0x141988cd0 sub_141988cd0 (475 bytes)
// likely: that there is no result (heuristic)
void sub_141988cd0(struct s_141988cd0_0 *a1, void *a2, uint32_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v3, v11, v12, v13, v14, v16, v18, v19, v20, v24, v25, v26, v27, v28, v29;
    uint32_t v4, v5, v6, v7, v30;
    uint64_t v8, v10;
    void *v9, *v15, *v17, *v21, *v22, *v23;

    v1 = a5;
    v2 = a4 * a1->f0x38_f32;
    if (v2 >= 1.0f) {
        v3 = 0.0f;
    } else {
        v3 = 1.0f - v2;
    }
    v4 = a3 % 0xffff;
    v5 = a3 == a3 / 0xffff * 0xffff ? 0xffff : v4;
    if (v5 > a3) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        if (v6 >= v7) goto continue_b12;
        v8 = v7 - v6;
        v9 = a2 + 40;
        v10 = v8;
        do {
            v11 = a1->f0x0_f32;
            v12 = a1->f0x4_f32;
            v13 = a1->f0x8_f32;
            if (v1 == 0) {
                v14 = 1.0f / *(float_u *)(v9 - 28);
                v15 = v9 - 8;
                v16 = v14 * *(float_u *)v15;
                v17 = v9 - 4;
                v18 = v14 * *(float_u *)v17;
                v19 = v14 * *(float_u *)v9;
                *(float_u *)v15 = v16;
                *(float_u *)v17 = v18;
                *(float_u *)v9 = v19;
                v20 = a1->f0x44_f32;
                v11 = v11 + v16 * v20;
                v12 = v12 + v18 * v20;
                v13 = v13 + v19 * v20;
            }
            v21 = v9 - 24;
            *(uint32_u *)(v9 - 8) = *(uint32_u *)v21;
            v22 = v9 - 20;
            *(uint32_u *)(v9 - 4) = *(uint32_u *)v22;
            v23 = v9 - 16;
            *(uint32_u *)v9 = *(uint32_u *)v23;
            v24 = (v11 * a4 + *(float_u *)v21) * v3;
            v25 = (v12 * a4 + *(float_u *)v22) * v3;
            v26 = (v13 * a4 + *(float_u *)v23) * v3;
            *(float_u *)v21 = v24;
            *(float_u *)v22 = v25;
            *(float_u *)v23 = v26;
            v27 = a1->f0x4c_f32;
            v28 = f32_sqrt(v25 * v25 + v24 * v24 + v26 * v26) * a4;
            if (v28 > v27) {
                v29 = v27 / v28;
                *(float_u *)v21 = v24 * v29;
                *(float_u *)v22 = v25 * v29;
                *(float_u *)v23 = v26 * v29;
            }
            v9 = v9 + 64;
            v10 = v10 - 1;
        } while (v10 != 0);
        a2 = a2 + (v8 << 6);
    continue_b12:
        v30 = v7 + 0xffff;
        v6 = v7;
        v7 = v30;
    } while (v7 <= a3);
    return;
}
