/* sub_1410b0c80 @ 0x1410b0c80
 * 266 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1410b0c80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b0c80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b0c80_0) == 12, "");

// 0x1410b0c80 sub_1410b0c80 (266 bytes)
// likely: that there is no result (heuristic)
void sub_1410b0c80(struct s_1410b0c80_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    float v1, v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v16, v17;
    uint64_t v4;
    void *v7, *v10, *v13;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = (uint64_t)a2 + ((uint64_t)a3 << 2);
    if ((uint64_t)a2 < v4) {
        if (a3 < 4) {
            v5 = v2;
        } else {
            do {
                v6 = as_f32((uint32_t)a4) * *(float_u *)a2;
                v7 = a2 + 12;
                v8 = as_f32((uint32_t)a4) * *(float_u *)v7;
                v9 = v6 - v1 + v2 * v3;
                v10 = a2 + 4;
                v11 = as_f32((uint32_t)a4) * *(float_u *)v10;
                *(float_u *)a2 = v9;
                v12 = v11 - v6 + v9 * v3;
                v13 = a2 + 8;
                v14 = as_f32((uint32_t)a4) * *(float_u *)v13;
                *(float_u *)v10 = v12;
                v15 = v12 * v3 + (v14 - v11);
                *(float_u *)v13 = v15;
                v2 = v8 - v14 + v15 * v3;
                *(float_u *)v7 = v2;
                a2 = a2 + 16;
                v1 = v8;
            } while ((uint64_t)a2 < v4 - 12);
            if ((uint64_t)a2 >= v4) {
                v1 = v8;
                goto L_b8;
            }
            v5 = v2;
            v1 = v8;
        }
        do {
            v16 = as_f32((uint32_t)a4) * *(float_u *)a2;
            v17 = v5 * v3 + (v16 - v1);
            *(float_u *)a2 = v17;
            a2 = a2 + 4;
            v5 = v17;
            v1 = v16;
        } while ((uint64_t)a2 < v4);
        a1->f0x0_f32 = v16;
        a1->f0x4_f32 = v17;
        return;
    }
L_b8:
    a1->f0x0_f32 = v1;
    a1->f0x4_f32 = v2;
    return;
}
