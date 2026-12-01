/* sub_14178c010 @ 0x14178c010
 * 263 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14178c010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[67];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c010_0) == 88, "");

// 0x14178c010 sub_14178c010 (263 bytes)
// likely: the result (heuristic)
float sub_14178c010(struct s_14178c010_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v13, *v14;
    uint64_t v3, v8, v9, v10, v11, v12, v15, v16;
    float v4;

    v1 = a5;
    if ((a1->f0xc_8 & 0x20) == 0) {
        v2 = a4 + ((uint64_t)v1 << 2);
        return (*(float_u *)(v2 + 12) + *(float_u *)v2) * 0.5f;
    }
    if (a3 < 4) {
        v3 = 0;
        v4 = 0.0f;
    } else {
        v5 = (void *)a1->f0x50_64;
        v6 = ((a3 - 4) >> 2) + 1;
        v7 = a2 + 8;
        v4 = 0.0f;
        v8 = v6;
        do {
            v9 = *(uint32_u *)(v7 - 8);
            v10 = *(uint32_u *)(v7 - 4);
            v11 = *(uint32_u *)v7;
            v12 = *(uint32_u *)(v7 + 4);
            v4 = v4 + *(float_u *)(v5 + ((v9 + (v1 + (v9 << 1))) << 2)) + *(float_u *)(v5 + ((v10 + (v1 + (v10 << 1))) << 2)) + *(float_u *)(v5 + ((v11 + (v1 + (v11 << 1))) << 2)) + *(float_u *)(v5 + ((v12 + (v1 + (v12 << 1))) << 2));
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v3 = v6 << 2;
    }
    if ((uint32_t)v3 < a3) {
        v13 = (void *)a1->f0x50_64;
        v14 = a2 + (v3 << 2);
        v15 = a3 - (uint32_t)v3;
        do {
            v16 = *(uint32_u *)v14;
            v4 = v4 + *(float_u *)(v13 + ((v16 + (v1 + (v16 << 1))) << 2));
            v14 = v14 + 4;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return v4 / (float)(int64_t)(uint64_t)a3;
}
