/* sub_141988af0 @ 0x141988af0
 * 464 bytes, 14 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141988af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141988af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988af0_1) == 16, "");

struct s_141988af0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141988af0_0) == 80, "");

// 0x141988af0 sub_141988af0 (464 bytes)
// likely: that there is no result (heuristic)
void sub_141988af0(struct s_141988af0_0 *a1, struct s_141988af0_1 *a2, void *a3, float a4)
{
    void *v1, *v5, *v12, *v17, *v18;
    uint64_t v2, v11, v13;
    uint16_t v3;
    float v4, v6, v14, v15, v16, v19, v20, v21, v22, v23, v24;
    uint32_t v7, v8, v9, v10;

    v1 = a3 + 6;
    v2 = 1024;
    do {
        v3 = *(uint16_u *)v1;
        if (v3 == 0xffff) goto continue_b12;
        v4 = a4 * a1->f0x38_f32;
        v5 = (void *)(((uint64_t)*(uint16_u *)(v1 + 2) << 6) + a2->f0x8_64);
        if (v4 >= 1.0f) {
            v6 = 0.0f;
        } else {
            v6 = 1.0f - v4;
        }
        v7 = (uint32_t)(v3 / 0xffff) * 0xffff;
        v8 = v3 == v7 ? 0xffff : v3 - v7;
        v9 = 0;
        for (v10 = v8; v8 <= v3; v8 = v10 + 0xffff, v9 = v10, v10 = v8) {
            if (v9 >= v10) continue;
            v11 = v10 - v9;
            v12 = v5 + 20;
            v13 = v11;
            do {
                v14 = a1->f0x0_f32;
                v15 = a1->f0x4_f32;
                v16 = a1->f0x8_f32;
                v17 = v12 - 4;
                *(uint32_u *)(v12 + 12) = *(uint32_u *)v17;
                *(uint32_u *)(v12 + 16) = *(uint32_u *)v12;
                v18 = v12 + 4;
                *(uint32_u *)(v12 + 20) = *(uint32_u *)v18;
                v19 = (v14 * a4 + *(float_u *)v17) * v6;
                v20 = (v15 * a4 + *(float_u *)v12) * v6;
                v21 = (v16 * a4 + *(float_u *)v18) * v6;
                *(float_u *)v17 = v19;
                *(float_u *)v12 = v20;
                *(float_u *)v18 = v21;
                v22 = a1->f0x4c_f32;
                v23 = f32_sqrt(v20 * v20 + v19 * v19 + v21 * v21) * a4;
                if (v23 > v22) {
                    v24 = v22 / v23;
                    *(float_u *)v17 = v19 * v24;
                    *(float_u *)v12 = v20 * v24;
                    *(float_u *)v18 = v21 * v24;
                }
                v12 = v12 + 64;
                v13 = v13 - 1;
            } while (v13 != 0);
            v5 = v5 + (v11 << 6);
        }
    continue_b12:
        v1 = v1 + 10;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
