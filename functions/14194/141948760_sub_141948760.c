/* sub_141948760 @ 0x141948760
 * 603 bytes, 17 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141948760(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141948760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948760_0) == 64, "");

struct s_141948760_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141948760_2) == 12, "");

// 0x141948760 sub_141948760 (603 bytes)
// likely: the result (heuristic)
uint64_t sub_141948760(struct s_141948760_0 *a1, int32_t a2, struct s_141948760_2 *a3, uint32_t a4)
{
    int64_t v1, v3;
    uint64_t v2, v4, v6, v11, v12, v13;
    void *v5, *v7, *v14, *v18, *v23;
    float v8, v9, v10, v15, v16, v17, v19, v20, v21, v24, v25, v26;
    bool v22;
    int32_t v27;

    v1 = a1->f0x8_64 - a1->f0x0_64;
    v2 = a4;
    if ((uint32_t)(v1 / 12) != (uint32_t)a2) {
        return (((uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 1) >> 63) & 0xffffffffffffff00) | 1;
    }
    v3 = a1->f0x38_64 - a1->f0x30_64;
    v4 = v3 >> 4;
    if ((uint32_t)((uint64_t)v3 >> 4) != (uint32_t)a2) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    if (a2 < 1) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v5 = (void *)a1->f0x30_64;
    v6 = 0;
    for (;;) {
        v7 = v5 + ((uint64_t)(uint32_t)v6 << 4);
        v8 = *(float_u *)v7;
        if (f32_lessgreater(v8, 0.0f)) {
            if ((uint32_t)((int64_t)(a1->f0x20_64 - a1->f0x18_64) / 12) == (uint32_t)a2) {
                v9 = *(float_u *)(v7 + 8);
                if (v9 > 0.0f) {
                    v10 = v9 + *(float_u *)(v7 + 12);
                    v11 = v6 * 12;
                    v12 = a1->f0x18_64 + v11;
                    v13 = a1->f0x0_64;
                    v14 = (void *)(v13 + v11);
                    v15 = a3->f0x0_f32 - (*(float_u *)v14 - *(float_u *)v12 * v10);
                    v16 = a3->f0x4_f32 - (*(float_u *)(v14 + 4) - *(float_u *)(v12 + 4) * v10);
                    v17 = a3->f0x8_f32 - (*(float_u *)(v14 + 8) - *(float_u *)(v12 + 8) * v10);
                    if (!(f32_sqrt(v16 * v16 + v15 * v15 + v17 * v17) >= v9 - 0.0001f)) break;
                }
            }
            if (!(v8 >= 0.0f)) goto continue_b12;
            v13 = a1->f0x0_64;
            v18 = (void *)(v13 + v6 * 12);
            v19 = *(float_u *)(v18 + 8) - a3->f0x8_f32;
            v20 = *(float_u *)(v18 + 4) - a3->f0x4_f32;
            v21 = *(float_u *)v18 - a3->f0x0_f32;
            v22 = !(f32_sqrt(v20 * v20 + v21 * v21 + v19 * v19) > v8 + 0.0001f);
        } else {
            v13 = a1->f0x0_64;
            v23 = (void *)(v13 + v6 * 12);
            v24 = a3->f0x4_f32 - *(float_u *)(v23 + 4);
            v25 = a3->f0x8_f32 - *(float_u *)(v23 + 8);
            v26 = a3->f0x0_f32 - *(float_u *)v23;
            v22 = !(f32_sqrt(v24 * v24 + v26 * v26 + v25 * v25) > 0.0f);
        }
        if (!v22) break;
    continue_b12:
        v27 = (uint32_t)v6 + 1;
        if (v27 >= a2) {
            v4 = v2;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v6 = (uint32_t)v27;
        a3 = (void *)a3 + v2;
    }
    return (v13 & 0xffffffffffffff00) | 0;
}
