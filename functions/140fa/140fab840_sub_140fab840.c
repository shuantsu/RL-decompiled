/* sub_140fab840 @ 0x140fab840
 * 496 bytes, 29 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140fab840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r8, r9, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fab840_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fab840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fab840_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fab840_0) == 12, "");

struct s_140fab840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fab840_32) == 120, "");

// 0x140fab840 sub_140fab840 (496 bytes)
// likely: the result (heuristic)
int32_t sub_140fab840(struct s_140fab840_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v14, *v16, *v17, *v18, *v24, *v25, *v26, *v29, *v31;
    struct s_140fab840_32 *v2;
    uint32_t v3, v15, v19, v23;
    float v4, v6, v8, v27, v28, v30;
    uint64_t v5, v7, v11, v12, v13, v20, v21, v22, v32;
    uint128_t v9, v10;

    v1 = (void *)a5;
    v2 = (struct s_140fab840_32 *)a1->f0x0_64;
    if ((uint64_t)v2 == (uint64_t)a1->f0x8_32 * 136 + (uint64_t)v2) {
        v3 = 0;
        return v3;
    }
    v3 = 0;
    v4 = 0.0f;
    do {
        if (a2 != v2->f0x70_64) goto continue_b11;
        v5 = v3;
        *(ptr_u *)(a4 + (v5 << 3)) = v2;
        if (a3 != 0) {
            if (a3 != 1) {
                if (a3 != 2) {
                    v6 = 1.0f;
                } else {
                    v6 = as_f32(v2->f0x44_32);
                }
            } else {
                v6 = as_f32(v2->f0x40_32);
            }
        } else {
            v6 = as_f32(v2->f0x3c_32);
        }
        *(float_u *)(v1 + (v5 << 2)) = v6;
        v3 = v3 + 1;
        v4 = f32_max_x86(v6, v4);
    continue_b11:
        v2 = (void *)v2 + 136;
    } while ((uint64_t)v2 != (uint64_t)a1->f0x8_32 * 136 + a1->f0x0_64);
    if (!(v4 > 1.1920929e-7f)) {
        if (v3 == 0) {
            return v3;
        }
        v7 = v3;
        while (v7 != 0) {
            *(uint32_u *)v1 = 0x3f800000;
            v7 = v7 - 1;
            v1 = v1 + 4;
        }
    } else {
        v8 = 1.0f / v4;
        v9 = insert128(0x3f800000, as_u32(v8), 0, 32);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 4, 4);
        if (v3 == 0) {
            return v3;
        }
        if (v3 < 16) {
            v11 = 0;
        } else {
            v12 = 0;
            v13 = 8;
            do {
                v14 = v1 + (v12 << 2);
                *(uint128_u *)v14 = v_fmul32x4(*(uint128_u *)v14, v10);
                v15 = (uint32_t)v12 + 16;
                v16 = v1 + ((uint64_t)(uint32_t)(v13 - 4) << 2);
                *(uint128_u *)v16 = v_fmul32x4(*(uint128_u *)v16, v10);
                v17 = v1 + ((uint64_t)(uint32_t)v13 << 2);
                *(uint128_u *)v17 = v_fmul32x4(*(uint128_u *)v17, v10);
                v18 = v1 + ((uint64_t)(uint32_t)(v13 + 4) << 2);
                *(uint128_u *)v18 = v_fmul32x4(*(uint128_u *)v18, v10);
                v12 = v15;
                v13 = (uint32_t)v13 + 16;
            } while (v15 < (v3 & 0xfffffff0));
            v11 = v15;
        }
        if ((uint32_t)v11 >= v3) {
            return v3;
        }
        v19 = v3 - (uint32_t)v11;
        v20 = (uint32_t)v11;
        if (v19 >= 4) {
            v21 = ((v19 - 4) >> 2) + 1;
            v22 = v21 << 2;
            v23 = v11 + v22;
            v24 = v1 + 8 + (v11 << 2);
            do {
                v25 = v24 - 8;
                v26 = v24 - 4;
                v27 = v8 * *(float_u *)v26;
                *(float_u *)v25 = v8 * *(float_u *)v25;
                v28 = v8 * *(float_u *)v24;
                *(float_u *)v26 = v27;
                v29 = v24 + 4;
                v30 = v8 * *(float_u *)v29;
                *(float_u *)v24 = v28;
                *(float_u *)v29 = v30;
                v24 = v24 + 16;
                v21 = v21 - 1;
            } while (v21 != 0);
            if (v23 >= v3) {
                return v3;
            }
            v20 = v20 + v22;
            v11 = v23;
        }
        v31 = v1 + (v20 << 2);
        v32 = v3 - (uint32_t)v11;
        do {
            *(float_u *)v31 = v8 * *(float_u *)v31;
            v31 = v31 + 4;
            v32 = v32 - 1;
        } while (v32 != 0);
    }
    return v3;
}
