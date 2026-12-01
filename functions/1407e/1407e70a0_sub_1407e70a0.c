/* sub_1407e70a0 @ 0x1407e70a0
 * 895 bytes, 9 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e70f2 sub_1407b4110
 *   0x1407e711b sub_1407b4210
 *   0x1407e7206 sub_1407b4210
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1407e70a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e70a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e70a0_1) == 12, "");

struct s_1407e70a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e70a0_32) == 860, "");

// 0x1407e70a0 sub_1407e70a0 (895 bytes)
// likely: the result (heuristic)
float sub_1407e70a0(void *a1, struct s_1407e70a0_1 *a2)
{
    struct s_1407e70a0_32 *v1;
    void *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint64_t v15, v16;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;

    v1 = *(ptr_u *)a1;
    v2 = a1 + 16;
    sub_1407b4110(local_98, v2, v1, 0);
    if (v1->f0x2bc_32 != 0) {
        v3 = *(float_u *)local_98;
        v4 = as_f32(local_90);
        v5 = *(float_u *)&local_98[4];
        v6 = v5 * v1->f0x330_f32 + v3 * v1->f0x320_f32 + v4 * v1->f0x340_f32 + v1->f0x350_f32;
        v7 = v5 * v1->f0x334_f32 + v3 * v1->f0x324_f32 + v4 * v1->f0x344_f32 + v1->f0x354_f32;
        v8 = v5 * v1->f0x338_f32 + v3 * v1->f0x328_f32 + v4 * v1->f0x348_f32 + v1->f0x358_f32;
        sub_1407b4210(local_a8, v2, v1, 1);
        v9 = *(float_u *)local_a8;
        v10 = *(float_u *)&local_a8[4];
        v11 = as_f32(local_a0);
        v12 = v10 * v1->f0x330_f32 + v9 * v1->f0x320_f32 + v11 * v1->f0x340_f32 + v1->f0x350_f32 * 0.0f;
        v13 = v10 * v1->f0x338_f32 + v9 * v1->f0x328_f32 + v11 * v1->f0x348_f32 + v1->f0x358_f32 * 0.0f;
        v14 = v10 * v1->f0x334_f32 + v9 * v1->f0x324_f32 + v11 * v1->f0x344_f32 + v1->f0x354_f32 * 0.0f;
    } else {
        v15 = *(uint64_u *)local_98;
        sub_1407b4210(local_a8, v2, v1, 1);
        v16 = *(uint64_u *)local_a8;
        v8 = as_f32(local_90);
        v13 = as_f32(local_a0);
        *(uint64_u *)local_98 = v15;
        v6 = *(float_u *)local_98;
        *(uint64_u *)local_98 = v16;
        v7 = as_f32((uint32_t)(v15 >> 32));
        v12 = *(float_u *)local_98;
        v14 = as_f32((uint32_t)(v16 >> 32));
    }
    v17 = a2->f0x4_f32 - v7;
    v18 = a2->f0x8_f32 - v8;
    v19 = a2->f0x0_f32 - v6;
    v20 = v17 * v13 - v18 * v14;
    v21 = v18 * v12 - v19 * v13;
    v22 = v19 * v14 - v17 * v12;
    v23 = v14 * v20 - v12 * v21;
    v24 = v13 * v21 - v14 * v22;
    v25 = v12 * v22 - v13 * v20;
    v26 = v25 * v25 + v24 * v24 + v23 * v23;
    if (f32_unordered(v26, 1.0f) || f32_lessgreater(v26, 1.0f)) {
        if (!(1e-8f > v26)) {
            v27 = 1.0f / f32_sqrt(v26);
            v24 = v24 * v27;
            v25 = v25 * v27;
            v23 = v23 * v27;
        } else {
            v24 = 0.0f;
            v25 = 0.0f;
            v23 = 0.0f;
        }
    }
    return (v19 * v24 + v17 * v25 + v18 * v23) * v23 + v8;
}
