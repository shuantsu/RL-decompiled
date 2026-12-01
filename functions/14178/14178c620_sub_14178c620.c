/* sub_14178c620 @ 0x14178c620
 * 555 bytes, 11 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14178c620(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[67];
    uint64_t f0x50_64; /* struct s_14178c620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c620_0) == 88, "");

struct s_14178c620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c620_32) == 40, "");

// 0x14178c620 sub_14178c620 (555 bytes)
// likely: the result (heuristic)
float sub_14178c620(struct s_14178c620_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v8;
    void *v2, *v6, *v7, *v9, *v11, *v13, *v14, *v16, *v18, *v19, *v20, *v22;
    uint64_t v3, v10, v12, v21, v23;
    float v4, v15;
    struct s_14178c620_32 *v5, *v17;

    v1 = a5;
    if ((a1->f0xc_8 & 0x20) == 0) {
        v2 = a4 + ((uint64_t)v1 << 2);
        return (*(float_u *)(v2 + 12) + *(float_u *)v2) * 0.5f;
    }
    if ((uint32_t)a3 < 4) {
        v3 = 0;
        v4 = 0.0f;
    } else {
        v5 = (struct s_14178c620_32 *)a1->f0x50_64;
        v6 = (void *)v5->f0x18_64;
        v7 = (void *)v5->f0x20_64;
        v8 = ((uint32_t)(a3 - 4) >> 2) + 1;
        v9 = a2 + 8;
        v4 = 0.0f;
        v10 = v8;
        do {
            v11 = v6 + (uint64_t)*(uint32_u *)(v9 - 8) * 12;
            v12 = (uint64_t)v1 << 2;
            v13 = v6 + (uint64_t)*(uint32_u *)(v9 - 4) * 12;
            v14 = v6 + (uint64_t)*(uint32_u *)v9 * 12;
            v15 = v4 + *(float_u *)(v7 + (uint64_t)*(uint32_u *)v11 * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v11 + 4) * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v11 + 8) * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)v13 * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v13 + 4) * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v13 + 8) * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)v14 * 12 + v12);
            v16 = v6 + (uint64_t)*(uint32_u *)(v9 + 4) * 12;
            v4 = v15 + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v14 + 4) * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v14 + 8) * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)v16 * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v16 + 4) * 12 + v12) + *(float_u *)(v7 + (uint64_t)*(uint32_u *)(v16 + 8) * 12 + v12);
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v3 = v8 << 2;
    }
    if ((uint32_t)v3 < (uint32_t)a3) {
        v17 = (struct s_14178c620_32 *)a1->f0x50_64;
        v18 = (void *)v17->f0x18_64;
        v19 = (void *)v17->f0x20_64;
        v20 = a2 + (v3 << 2);
        v21 = (uint32_t)a3 - (uint32_t)v3;
        do {
            v22 = v18 + (uint64_t)*(uint32_u *)v20 * 12;
            v23 = (uint64_t)v1 << 2;
            v4 = v4 + *(float_u *)(v19 + (uint64_t)*(uint32_u *)v22 * 12 + v23) + *(float_u *)(v19 + (uint64_t)*(uint32_u *)(v22 + 4) * 12 + v23) + *(float_u *)(v19 + (uint64_t)*(uint32_u *)(v22 + 8) * 12 + v23);
            v20 = v20 + 4;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    return v4 / (float)(int64_t)(uint64_t)((uint32_t)a3 * 3);
}
