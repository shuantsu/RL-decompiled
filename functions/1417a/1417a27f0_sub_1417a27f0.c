/* sub_1417a27f0 @ 0x1417a27f0
 * 584 bytes, 11 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417a27f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a27f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a27f0_0) == 16, "");

// 0x1417a27f0 sub_1417a27f0 (584 bytes)
// likely: the result (heuristic)
int8_t sub_1417a27f0(struct s_1417a27f0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    bool v1;
    float v2, v3, v4, v5, v6, v7, v10, v11, v12, v14, v15, v16, v18, v19, v21, v23, v25, v26, v27, v28;
    void *v8, *v17, *v20, *v22;
    uint32_t v9, v13, v24, v29;
    uint8_t local_98[8];
    uint32_t local_90;

    v1 = a2 == 0;
    if (v1) {
        return 0;
    }
    if (a3 == NULL || a4 == NULL) {
        return 0;
    }
    *(uint32_u *)local_98 = 0;
    *(uint32_u *)&local_98[4] = 0;
    local_90 = 0;
    if (v1) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = a3;
        v9 = a2 - 1;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        do {
            v17 = a4 + (uint64_t)*(uint8_t *)v8 * 12;
            v18 = *(float_u *)(v17 + 8);
            v19 = *(float_u *)v17;
            v7 = v10 + v18;
            v20 = v17 + 4;
            v21 = *(float_u *)v20;
            v6 = v11 + v19;
            v5 = v12 + *(float_u *)v20;
            v22 = a4 + (uint64_t)*(uint8_t *)(a3 + v9) * 12;
            v23 = *(float_u *)(v22 + 4);
            v24 = v13 + 1;
            v25 = *(float_u *)(v22 + 8);
            v3 = v14 + (v23 - v21) * (v18 + v25);
            v26 = *(float_u *)v22;
            v2 = v15 + (v25 - v18) * (v19 + v26);
            v4 = v16 + (v26 - v19) * (v21 + v23);
            v8 = v8 + 1;
            v9 = v13;
            v10 = v7;
            v11 = v6;
            v12 = v5;
            v13 = v24;
            v14 = v3;
            v15 = v2;
            v16 = v4;
        } while (v13 < a2);
        *(float_u *)local_98 = v3;
        *(float_u *)&local_98[4] = v2;
        local_90 = as_u32(v4);
    }
    v27 = v2 * v2 + v3 * v3 + v4 * v4;
    if (f32_lessgreater(v27, 0.0f)) {
        v28 = 1.0f / f32_sqrt(v27);
        *(float_u *)local_98 = v3 * v28;
        *(float_u *)&local_98[4] = v2 * v28;
        local_90 = as_u32(v4 * v28);
    }
    v29 = local_90;
    a1->f0x0_64 = *(uint64_u *)local_98;
    a1->f0x8_32 = v29;
    a1->f0xc_32 = as_u32((v5 * a1->f0x4_f32 + v6 * a1->f0x0_f32 + v7 * a1->f0x8_f32) / (float)(int64_t)(uint64_t)a2) ^ 0x80000000;
    return 1;
}
