/* sub_14110df20 @ 0x14110df20
 * 305 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14110df20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {rdx, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110df20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[92];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110df20_0) == 104, "");

// 0x14110df20 sub_14110df20 (305 bytes)
// likely: that there is no result (heuristic)
void sub_14110df20(struct s_14110df20_0 *a1, void *a2, int32_t a3)
{
    int64_t v1, v6;
    uint64_t v2, v9, v11, v14, v17, v20, v23;
    void *v3, *v8;
    struct s_14110df20_0 *v4;
    int32_t v5, v7, v12, v15, v18, v21, v24;
    float v10, v13, v16, v19, v22;

    v1 = a3;
    if ((int32_t)a1->f0x64_32 < 1) {
        return;
    }
    v2 = (uint64_t)a2 - (uint64_t)a1;
    v3 = (void *)a1 + 64;
    v4 = a1;
    v5 = 0;
    do {
        if (a3 < 4) {
            v6 = 0;
        } else {
            v6 = 0;
            do {
                v7 = *(uint32_u *)v3;
                v8 = (void *)v4 + v2;
                v9 = v6 << 2;
                v10 = *(float_u *)(*(uint64_u *)v8 + v9);
                *(uint32_u *)v3 = v7 + 1;
                v11 = v4->f0x0_64 + ((int64_t)v7 << 2);
                *(float_u *)v11 = v10 + *(float_u *)v11;
                v12 = *(uint32_u *)v3;
                v13 = *(float_u *)(*(uint64_u *)v8 + v9 + 4);
                *(uint32_u *)v3 = v12 + 1;
                v14 = v4->f0x0_64 + ((int64_t)v12 << 2);
                *(float_u *)v14 = v13 + *(float_u *)v14;
                v15 = *(uint32_u *)v3;
                v16 = *(float_u *)(*(uint64_u *)v8 + v9 + 8);
                *(uint32_u *)v3 = v15 + 1;
                v17 = v4->f0x0_64 + ((int64_t)v15 << 2);
                *(float_u *)v17 = v16 + *(float_u *)v17;
                v18 = *(uint32_u *)v3;
                v19 = *(float_u *)(*(uint64_u *)v8 + v9 + 12);
                v6 = v6 + 4;
                *(uint32_u *)v3 = v18 + 1;
                v20 = v4->f0x0_64 + ((int64_t)v18 << 2);
                *(float_u *)v20 = v19 + *(float_u *)v20;
            } while (v6 < v1 - 3);
        }
        while (v6 < v1) {
            v21 = *(uint32_u *)v3;
            v22 = *(float_u *)(*(uint64_u *)((void *)v4 + v2) + (v6 << 2));
            v6 = v6 + 1;
            *(uint32_u *)v3 = v21 + 1;
            v23 = v4->f0x0_64 + ((int64_t)v21 << 2);
            *(float_u *)v23 = v22 + *(float_u *)v23;
        }
        v24 = v5 + 1;
        v3 = v3 + 4;
        v4 = (void *)v4 + 8;
        v5 = v24;
    } while (v5 < (int32_t)a1->f0x64_32);
    return;
}
