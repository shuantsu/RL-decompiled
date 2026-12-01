/* sub_1406ed570 @ 0x1406ed570
 * 487 bytes, 9 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406ed570(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406ed570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[216];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed570_0) == 252, "");

struct s_1406ed570_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed570_1) == 12, "");

// 0x1406ed570 sub_1406ed570 (487 bytes)
// likely: the result (heuristic)
int32_t sub_1406ed570(struct s_1406ed570_0 *a1, struct s_1406ed570_1 *a2)
{
    int32_t v1, v11;
    float v2, v3, v4, v6, v7, v8, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v5, v9, v10, v12;
    void *v16;

    v1 = a1->f0xf8_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = a1->f0xf0_64;
    v6 = a1->f0x10_f32;
    v7 = a1->f0x14_f32;
    v8 = a1->f0xc_f32;
    v9 = (v5 == 0 ? (uint64_t)a1 + 48 : 0) | v5;
    v10 = 0;
    v11 = 0xffffffff;
    for (;;) {
        v12 = v10 + v9;
        v13 = *(float_u *)v12;
        v14 = *(float_u *)(v12 + 4);
        v15 = *(float_u *)(v12 + 8);
        v16 = (void *)(v9 + (int64_t)(v11 > -1 ? v11 : v1 - 1) * 12);
        v17 = v14 - *(float_u *)(v16 + 4);
        v18 = v13 - *(float_u *)v16;
        v19 = v15 - *(float_u *)(v16 + 8);
        v20 = v17 * v7 - v19 * v6;
        v21 = v19 * v8 - v18 * v7;
        v22 = v18 * v6 - v17 * v8;
        v23 = v20 * v20 + v21 * v21 + v22 * v22;
        if (v23 > 1e-8f) {
            v24 = 1.0f / f32_sqrt(v23);
            v21 = v21 * v24;
            v20 = v20 * v24;
            v22 = v22 * v24;
        }
        if ((v3 - v14) * v21 + (v2 - v13) * v20 + (v4 - v15) * v22 > 0.1f) {
            return 0;
        }
        if (v11 + 2 < v1) {
            v10 = v10 + 12;
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    return 1;
}
