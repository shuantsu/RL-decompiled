/* sub_14076e4d0 @ 0x14076e4d0
 * 577 bytes, 16 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14076e4d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076e4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e4d0_0) == 184, "");

struct s_14076e4d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e4d0_1) == 12, "");

struct s_14076e4d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[34];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076e4d0_32) == 39, "");

// 0x14076e4d0 sub_14076e4d0 (577 bytes)
// likely: the result (heuristic)
struct s_14076e4d0_1 *sub_14076e4d0(struct s_14076e4d0_0 *a1, struct s_14076e4d0_1 *a2)
{
    int32_t v1, v16;
    struct s_14076e4d0_32 *v2;
    uint32_t v3, v7, v14, v15, v30;
    uint64_t v4, v5, v8, v9, v18, v28;
    uint8_t v6, v27;
    void *v10, *v11, *v19, *v20, *v21, *v22, *v23, *v31;
    float v12, v13, v17, v24, v25, v26, v29, v32, v33, v34, v35, v36, v37;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v1 = a1->f0x70_32;
    if (v1 < 1) {
        return a2;
    }
    v2 = (struct s_14076e4d0_32 *)(a1->f0x68_64 + 16);
    v3 = 0;
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = v2->f0x26_8;
        if (v6 < 4) {
            if (v6 == 0) {
                v5 = v4;
                goto continue_b12;
            }
            v7 = v6;
            v8 = 0;
            v9 = v2->f0x0_32;
            v10 = (void *)a1->f0x80_64;
            v11 = (void *)a1->f0xb0_64;
            v12 = a2->f0x4_f32;
            v13 = a2->f0x8_f32;
            v5 = v4;
        } else {
            v11 = (void *)a1->f0xb0_64;
            v10 = (void *)a1->f0x80_64;
            v9 = v2->f0x0_32;
            v14 = ((uint32_t)((uint64_t)v6 - 4) >> 2) + 1;
            v15 = v14 << 2;
            v3 = v3 + v15;
            v16 = v9;
            v17 = a2->f0x0_f32;
            v12 = a2->f0x4_f32;
            v13 = a2->f0x8_f32;
            v18 = v14;
            do {
                v19 = v10 + (int64_t)v16 * 24;
                v20 = v11 + (int64_t)*(int32_u *)v19 * 12;
                v21 = v11 + (int64_t)*(int32_u *)(v19 + 24) * 12;
                v22 = v11 + (int64_t)*(int32_u *)(v19 + 48) * 12;
                v23 = v11 + (int64_t)*(int32_u *)(v19 + 72) * 12;
                v24 = v17 + *(float_u *)v20 + *(float_u *)v21 + *(float_u *)v22 + *(float_u *)v23;
                v25 = v12 + *(float_u *)(v20 + 4) + *(float_u *)(v21 + 4) + *(float_u *)(v22 + 4) + *(float_u *)(v23 + 4);
                v12 = v25;
                v26 = v13 + *(float_u *)(v20 + 8) + *(float_u *)(v21 + 8) + *(float_u *)(v22 + 8) + *(float_u *)(v23 + 8);
                v13 = v26;
                v16 = v16 + 4;
                v17 = v24;
                v18 = v18 - 1;
            } while (v18 != 0);
            v27 = v2->f0x26_8;
            a2->f0x4_f32 = v25;
            a2->f0x8_f32 = v26;
            a2->f0x0_f32 = v24;
            if (v15 >= v27) goto continue_b12;
            v7 = v27;
            v8 = v15;
        }
        v28 = v8;
        v29 = a2->f0x0_f32;
        do {
            v30 = (uint32_t)v28 + 1;
            v31 = v11 + (int64_t)*(int32_u *)(v10 + (int64_t)(int32_t)(v9 + v28) * 24) * 12;
            v32 = v29 + *(float_u *)v31;
            v33 = v12 + *(float_u *)(v31 + 4);
            v34 = v13 + *(float_u *)(v31 + 8);
            v28 = v30;
            v29 = v32;
            v12 = v33;
            v13 = v34;
        } while (v30 < v7);
        a2->f0x0_f32 = v32;
        a2->f0x4_f32 = v33;
        a2->f0x8_f32 = v34;
        v3 = v3 + (v7 - (uint32_t)v8);
    continue_b12:
        v4 = v5 - 1;
        if (v5 != 1) {
            v2 = (void *)v2 + 64;
            v5 = v4;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        v35 = 1.0f / (float)(int64_t)(uint64_t)v3;
        v36 = v35 * a2->f0x4_f32;
        v37 = v35 * a2->f0x8_f32;
        a2->f0x0_f32 = v35 * a2->f0x0_f32;
        a2->f0x4_f32 = v36;
        a2->f0x8_f32 = v37;
    }
    return a2;
}
