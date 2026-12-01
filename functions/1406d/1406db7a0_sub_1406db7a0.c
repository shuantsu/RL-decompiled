/* sub_1406db7a0 @ 0x1406db7a0
 * 470 bytes, 10 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406db7a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404124f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1406db7a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[216];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406db7a0_0) == 252, "");

// 0x1406db7a0 sub_1406db7a0 (470 bytes)
// likely: the result (heuristic)
int32_t sub_1406db7a0(struct s_1406db7a0_0 *a1)
{
    int32_t v1, v2, v8;
    uint64_t v3, v7, v9, v10;
    float v4, v5, v6, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v11, *v13;

    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0;
    v1 = a1->f0xf8_32;
    if (v1 >= 3) {
        v2 = 2;
        v3 = 24;
        v4 = a1->f0xc_f32;
        v5 = a1->f0x14_f32;
        v6 = a1->f0x10_f32;
        do {
            v7 = a1->f0xf0_64;
            v8 = v2 + 1;
            v9 = (v7 == 0 ? (uint64_t)a1 + 48 : 0) | v7;
            v10 = v3 + v9;
            v11 = (void *)(v9 + 4);
            v12 = *(float_u *)(v10 + 4) - *(float_u *)v11;
            v13 = (void *)(v9 + 8);
            v14 = *(float_u *)(v10 + 8) - *(float_u *)v13;
            v15 = *(float_u *)(v10 - 8) - *(float_u *)v11;
            v16 = *(float_u *)(v10 - 4) - *(float_u *)v13;
            v17 = *(float_u *)v10 - *(float_u *)v9;
            v18 = *(float_u *)(v10 - 12) - *(float_u *)v9;
            v19 = v4 + (v14 * v15 - v12 * v16);
            a1->f0xc_f32 = v19;
            v20 = v5 + (v12 * v18 - v17 * v15);
            v21 = v6 + (v17 * v16 - v14 * v18);
            a1->f0x14_f32 = v20;
            a1->f0x10_f32 = v21;
            v2 = v8;
            v3 = v3 + 12;
            v4 = v19;
            v5 = v20;
            v6 = v21;
        } while (v2 < v1);
    }
    v22 = a1->f0xc_f32;
    v23 = a1->f0x10_f32;
    v24 = a1->f0x14_f32;
    v25 = v23 * v23 + v22 * v22 + v24 * v24;
    if (0.0001f > v25) {
        return 1;
    }
    if (v25 > 1e-8f) {
        v26 = 1.0f / f32_sqrt(v25);
        a1->f0xc_f32 = v26 * v22;
        a1->f0x10_f32 = v26 * v23;
        a1->f0x14_f32 = v26 * v24;
    }
    return 0;
}
