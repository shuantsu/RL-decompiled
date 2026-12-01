/* sub_140e3b810 @ 0x140e3b810
 * 245 bytes, 23 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * interface:
 *   signature: f32@xmm0 sub_140e3b810(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3b810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b810_1) == 12, "");

// 0x140e3b810 sub_140e3b810 (245 bytes)
// likely: the result (heuristic)
float sub_140e3b810(void *a1, struct s_140e3b810_1 *a2)
{
    int32_t v1, v6, v7, v8, v9, v11;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;
    int64_t v10;

    v1 = *(uint32_u *)(a1 + 16);
    if (v1 >= 4) {
        v2 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v3 = a1 + 8;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(uint32_u *)(v3 - 8);
            if (v6 >= 0 && v6 < (int32_t)a2->f0x8_32) {
                v4 = as_u32(as_f32(v4) + *(float_u *)((int64_t)v6 * 272 + a2->f0x0_64 + 228));
            }
            v7 = *(uint32_u *)(v3 - 4);
            if (v7 >= 0 && v7 < (int32_t)a2->f0x8_32) {
                v4 = as_u32(as_f32(v4) + *(float_u *)((int64_t)v7 * 272 + a2->f0x0_64 + 228));
            }
            v8 = *(uint32_u *)v3;
            if (v8 >= 0 && v8 < (int32_t)a2->f0x8_32) {
                v4 = as_u32(as_f32(v4) + *(float_u *)((int64_t)v8 * 272 + a2->f0x0_64 + 228));
            }
            v9 = *(uint32_u *)(v3 + 4);
            if (v9 >= 0 && v9 < (int32_t)a2->f0x8_32) {
                v4 = as_u32(as_f32(v4) + *(float_u *)((int64_t)v9 * 272 + a2->f0x0_64 + 228));
            }
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        v10 = v2 << 2;
        goto L_b21;
    }
    if (v1 < 1) {
        return 0.0f;
    }
    v10 = 0;
    v4 = 0;
L_b17:
    v11 = *(uint32_u *)(a1 + (v10 << 2));
    if (v11 >= 0 && v11 < (int32_t)a2->f0x8_32) {
        v4 = as_u32(as_f32(v4) + *(float_u *)((int64_t)v11 * 272 + a2->f0x0_64 + 228));
    }
    v10 = v10 + 1;
L_b21:
    if (v10 < v1) goto L_b17;
    return as_f32(v4);
}
