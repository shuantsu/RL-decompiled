/* sub_140287940 @ 0x140287940
 * 869 bytes, 22 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140287940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140287940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140287940_0) == 124, "");

// 0x140287940 sub_140287940 (869 bytes)
// likely: that there is no result (heuristic)
void sub_140287940(struct s_140287940_0 *a1, void *a2, uint64_t a3, int32_t a4)
{
    int64_t v1, v2;
    uint64_t v3, v5, v12, v13, v20, v27, v34, v36, v43;
    void *v4, *v35;
    float v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v31, v32, v33, v37, v38, v39, v40, v41, v42;

    v1 = a4;
    if (a4 < 4) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(v1 - 4) >> 2) + 1;
        v4 = a2 + 24;
        v5 = v3;
        do {
            v6 = *(float_u *)(v4 - 20);
            v7 = *(float_u *)(v4 - 24);
            v8 = *(float_u *)(v4 - 16);
            v9 = v7 * a1->f0x50_f32 + v6 * a1->f0x54_f32 + v8 * a1->f0x58_f32;
            v10 = v7 * a1->f0x60_f32 + v6 * a1->f0x64_f32 + v8 * a1->f0x68_f32;
            v11 = v7 * a1->f0x70_f32 + v6 * a1->f0x74_f32 + v8 * a1->f0x78_f32;
            if (!(v10 > v9)) {
                v12 = v11 > v9 ? (uint32_t)2 : 0;
            } else {
                v12 = (uint32_t)(v11 > v10) + 1;
            }
            v13 = a3 - (uint64_t)a2 + (uint64_t)v4;
            *(uint128_u *)(v13 - 24) = *(uint128_u *)((void *)a1 + ((v12 + 5) << 4));
            v14 = *(float_u *)(v4 - 4);
            v15 = *(float_u *)(v4 - 8);
            v16 = *(float_u *)v4;
            v17 = v15 * a1->f0x50_f32 + v14 * a1->f0x54_f32 + v16 * a1->f0x58_f32;
            v18 = v15 * a1->f0x60_f32 + v14 * a1->f0x64_f32 + v16 * a1->f0x68_f32;
            v19 = v15 * a1->f0x70_f32 + v14 * a1->f0x74_f32 + v16 * a1->f0x78_f32;
            if (!(v18 > v17)) {
                v20 = v19 > v17 ? (uint32_t)2 : 0;
            } else {
                v20 = (uint32_t)(v19 > v18) + 1;
            }
            *(uint128_u *)(v13 - 8) = *(uint128_u *)((void *)a1 + ((v20 + 5) << 4));
            v21 = *(float_u *)(v4 + 12);
            v22 = *(float_u *)(v4 + 8);
            v23 = *(float_u *)(v4 + 16);
            v24 = v22 * a1->f0x50_f32 + v21 * a1->f0x54_f32 + v23 * a1->f0x58_f32;
            v25 = v22 * a1->f0x60_f32 + v21 * a1->f0x64_f32 + v23 * a1->f0x68_f32;
            v26 = v22 * a1->f0x70_f32 + v21 * a1->f0x74_f32 + v23 * a1->f0x78_f32;
            if (!(v25 > v24)) {
                v27 = v26 > v24 ? (uint32_t)2 : 0;
            } else {
                v27 = (uint32_t)(v26 > v25) + 1;
            }
            *(uint128_u *)(v13 + 8) = *(uint128_u *)((void *)a1 + ((v27 + 5) << 4));
            v28 = *(float_u *)(v4 + 28);
            v29 = *(float_u *)(v4 + 24);
            v30 = *(float_u *)(v4 + 32);
            v31 = v29 * a1->f0x50_f32 + v28 * a1->f0x54_f32 + v30 * a1->f0x58_f32;
            v32 = v29 * a1->f0x60_f32 + v28 * a1->f0x64_f32 + v30 * a1->f0x68_f32;
            v33 = v29 * a1->f0x70_f32 + v28 * a1->f0x74_f32 + v30 * a1->f0x78_f32;
            if (!(v32 > v31)) {
                v34 = v33 > v31 ? (uint32_t)2 : 0;
            } else {
                v34 = (uint32_t)(v33 > v32) + 1;
            }
            *(uint128_u *)(v13 + 24) = *(uint128_u *)((void *)a1 + ((v34 + 5) << 4));
            v4 = v4 + 64;
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = v3 << 2;
    }
    if (v2 >= v1) {
        return;
    }
    v35 = a2 + ((v2 << 4) + 8);
    v36 = v1 - v2;
    do {
        v37 = *(float_u *)(v35 - 4);
        v38 = *(float_u *)(v35 - 8);
        v39 = *(float_u *)v35;
        v40 = v38 * a1->f0x50_f32 + v37 * a1->f0x54_f32 + v39 * a1->f0x58_f32;
        v41 = v38 * a1->f0x70_f32 + v37 * a1->f0x74_f32 + v39 * a1->f0x78_f32;
        v42 = v37 * a1->f0x64_f32 + v38 * a1->f0x60_f32 + v39 * a1->f0x68_f32;
        if (!(v42 > v40)) {
            v43 = v41 > v40 ? (uint32_t)2 : 0;
        } else {
            v43 = (uint32_t)(v41 > v42) + 1;
        }
        *(uint128_u *)(v35 + (a3 - (uint64_t)a2) - 8) = *(uint128_u *)((void *)a1 + ((v43 + 5) << 4));
        v35 = v35 + 16;
        v36 = v36 - 1;
    } while (v36 != 0);
    return;
}
