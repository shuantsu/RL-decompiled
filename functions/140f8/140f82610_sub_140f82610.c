/* sub_140f82610 @ 0x140f82610
 * 568 bytes, 24 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f82610(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f82610_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f82610_2) == 12, "");

// 0x140f82610 sub_140f82610 (568 bytes)
// likely: the result (heuristic)
int32_t sub_140f82610(uint64_t a1, void *a2, struct s_140f82610_2 *a3)
{
    int32_t v1, v2, v3, v22;
    uint32_t v4;
    float v5, v9, v11, v14, v17, v20, v23, v29, v30;
    void *v6, *v13, *v16, *v19, *v21, *v26, *v31;
    uint64_t v7, v8, v10, v24, v25, v27, v28;
    bool v12, v15, v18;

    v1 = a1 - 1;
    if ((int32_t)a1 < 4) {
        v2 = 0;
        v3 = v1;
        v4 = 0;
    } else {
        v5 = a3->f0x8_f32;
        v6 = a2 + 32;
        v7 = (int64_t)v1 * 12;
        v4 = 0;
        v8 = 0;
        for (;;) {
            v9 = *(float_u *)(v6 - 24);
            v10 = v7 + (uint64_t)a2;
            v11 = *(float_u *)(v10 + 8);
            v12 = v9 > v5;
            if (v12 ^ (v11 > v5)) {
                v13 = v6 - 32;
                if ((v5 - v9) * (*(float_u *)v10 - *(float_u *)v13) / (v11 - v9) + *(float_u *)v13 > a3->f0x0_f32) {
                    v4 = v4 == 0;
                }
            }
            v14 = *(float_u *)(v6 - 12);
            v15 = v14 > v5;
            if (v15 ^ v12) {
                v16 = v6 - 20;
                if ((*(float_u *)(v6 - 32) - *(float_u *)v16) * (v5 - v14) / (v9 - v14) + *(float_u *)v16 > a3->f0x0_f32) {
                    v4 = v4 == 0;
                }
            }
            v17 = *(float_u *)v6;
            v18 = v17 > v5;
            if (v18 ^ v15) {
                v19 = v6 - 8;
                if ((*(float_u *)(v6 - 20) - *(float_u *)v19) * (v5 - v17) / (v14 - v17) + *(float_u *)v19 > a3->f0x0_f32) {
                    v4 = v4 == 0;
                }
            }
            v20 = *(float_u *)(v6 + 12);
            if (!((v20 > v5) ^ v18)) goto continue_b14;
            v21 = v6 + 4;
            if ((*(float_u *)(v6 - 8) - *(float_u *)v21) * (v5 - v20) / (v17 - v20) + *(float_u *)v21 > a3->f0x0_f32) {
                v4 = v4 == 0;
            }
        continue_b14:
            v22 = (uint32_t)v8 + 4;
            if (v22 < (int32_t)(a1 - 3)) {
                v7 = 4 - (uint64_t)a2 + (uint64_t)v6;
                v8 = (uint32_t)v22;
                v6 = v6 + 48;
            } else {
                break;
            }
        }
        v2 = v22;
        v3 = v8 + 3;
    }
    if (v2 >= (int32_t)a1) {
        return v4;
    }
    v23 = a3->f0x8_f32;
    v24 = v2;
    v25 = (int64_t)v3 * 12;
    v26 = a2 + ((v24 + ((v24 + 1) << 1)) << 2);
    v27 = (uint32_t)a1 - v2;
    do {
        v28 = v25 + (uint64_t)a2;
        v29 = *(float_u *)(v28 + 8);
        v30 = *(float_u *)v26;
        if (!((v30 > v23) ^ (v29 > v23))) goto continue_b21;
        v31 = v26 - 8;
        if ((*(float_u *)v28 - *(float_u *)v31) * (v23 - v30) / (v29 - v30) + *(float_u *)v31 > a3->f0x0_f32) {
            v4 = v4 == 0;
        }
    continue_b21:
        v25 = 0xfffffffffffffff8 - (uint64_t)a2 + (uint64_t)v26;
        v26 = v26 + 12;
        v27 = v27 - 1;
    } while (v27 != 0);
    return v4;
}
