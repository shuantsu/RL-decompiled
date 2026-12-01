/* sub_1406f0310 @ 0x1406f0310
 * 232 bytes, 4 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1406f0310(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f0310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[216];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0310_0) == 252, "");

// 0x1406f0310 sub_1406f0310 (232 bytes)
// likely: the result (heuristic)
double sub_1406f0310(struct s_1406f0310_0 *a1)
{
    float v1, v2;
    int32_t v3, v4;
    uint64_t v5, v6, v7, v9, v10, v11, v12, v14, v19, v20, v21;
    uint32_t v8, v16, v18;
    void *v13, *v15, *v17;

    v1 = a1->f0x14_f32 * -1.0f;
    a1->f0xc_f32 = a1->f0xc_f32 * -1.0f;
    v2 = a1->f0x10_f32 * -1.0f;
    a1->f0x14_f32 = v1;
    a1->f0x10_f32 = v2;
    v3 = a1->f0xf8_32;
    v4 = (v3 - (v3 >> 31)) >> 1;
    if (v4 < 1) {
        v5 = (uint64_t)as_u32(v2);
    } else {
        v6 = (uint64_t)a1 + 48;
        v7 = 0;
        v8 = 0;
        v9 = v4;
        do {
            v10 = a1->f0xf0_64;
            v7 = v7 + 12;
            v11 = (v10 == 0 ? v6 : 0) | v10;
            v12 = v7 + v11;
            v13 = (void *)(v12 - 12);
            v14 = *(uint64_u *)v13;
            v15 = (void *)(v12 - 4);
            v16 = *(uint32_u *)v15;
            v17 = (void *)(v11 + (int64_t)(int32_t)(a1->f0xf8_32 - v8) * 12);
            v18 = *(uint32_u *)(v17 - 4);
            v19 = *(uint64_u *)(v17 - 12);
            *(uint64_u *)v13 = v19;
            *(uint32_u *)v15 = v18;
            v20 = a1->f0xf0_64;
            v21 = ((v20 == 0 ? v6 : 0) | v20) + (int64_t)(int32_t)(a1->f0xf8_32 - v8) * 12;
            *(uint64_u *)(v21 - 12) = v14;
            *(uint32_u *)(v21 - 4) = v16;
            v8 = v8 + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
        v5 = v19;
    }
    return as_f64(v5);
}
