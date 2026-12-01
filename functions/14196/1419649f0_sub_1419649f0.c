/* sub_1419649f0 @ 0x1419649f0
 * 691 bytes, 26 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141964a24 sub_141967d20
 *   0x141964a80 sub_1419679d0
 *   0x141964adb sub_141967ba0
 *   0x141964b99 sub_141967ba0
 *   0x141964c8e __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1419649f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419649f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419649f0_1) == 12, "");

struct s_1419649f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419649f0_0) == 64, "");

struct s_1419649f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419649f0_32) == 12, "");

struct s_1419649f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419649f0_33) == 12, "");

// 0x1419649f0 sub_1419649f0 (691 bytes)
// likely: the result (heuristic)
struct s_1419649f0_1 *sub_1419649f0(struct s_1419649f0_0 *a1, struct s_1419649f0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v21;
    uint64_t v2, v4, v7, v22;
    void *v8, *v23;
    uint8_t v9, v24;
    struct s_1419649f0_32 *v10;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    struct s_1419649f0_33 *v25;
    uint32_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[32];

    sub_141967d20(a1, a3, local_70, &local_98);
    v1 = local_98;
    a2->f0x4_64 = 0;
    a2->f0x0_32 = 0;
    if (v1 == 0) {
        a2->f0x4_32 = 0x3f800000;
        return a2;
    }
    v2 = (uint64_t)local_70;
    v3 = 0;
    v4 = v1;
    do {
        sub_1419679d0(a1, *(uint32_u *)v2, local_90, &local_98);
        v5 = local_98;
        if (v5 != 1) {
            if (v5 != 2) goto continue_b20;
            v6 = *(uint32_u *)&local_90[4];
            v7 = (v6 >> 1) * a1->f0x30_32;
            v8 = (void *)a1->f0x38_64;
            if ((~(uint8_t)v6 & 1) == 0) {
                v9 = *(uint8_t *)(v8 + v7 + 3);
            } else {
                v9 = *(uint8_t *)(v8 + v7 + 2);
            }
            if ((uint16_t)(v9 & 0x7f) != a1->f0x16_16) {
                v10 = (struct s_1419649f0_32 *)sub_141967ba0(a1, local_88, v6);
                v11 = v10->f0x0_f32;
                v12 = v10->f0x4_f32;
                v13 = v10->f0x8_f32;
                v14 = v12 * v12 + v11 * v11 + v13 * v13;
                if (!(v14 > 0.0f)) {
                    v15 = 0.0f;
                    v16 = 0.0f;
                    v17 = 0.0f;
                } else {
                    v18 = 1.0f / f32_sqrt(v14);
                    v15 = v11 * v18;
                    v16 = v12 * v18;
                    v17 = v13 * v18;
                }
                v19 = v16 + a2->f0x4_f32;
                v20 = v17 + a2->f0x8_f32;
                a2->f0x0_f32 = v15 + a2->f0x0_f32;
                a2->f0x4_f32 = v19;
                a2->f0x8_f32 = v20;
                v3 = v3 + 1;
            }
        }
        v21 = *(uint64_u *)local_90;
        v22 = (v21 >> 1) * a1->f0x30_32;
        v23 = (void *)a1->f0x38_64;
        if ((~(uint8_t)v21 & 1) == 0) {
            v24 = *(uint8_t *)(v23 + v22 + 3);
        } else {
            v24 = *(uint8_t *)(v23 + v22 + 2);
        }
        if ((uint16_t)(v24 & 0x7f) == a1->f0x16_16) goto continue_b20;
        v25 = (struct s_1419649f0_33 *)sub_141967ba0(a1, local_7c, v21);
        v26 = v25->f0x0_f32;
        v27 = v25->f0x4_f32;
        v28 = v25->f0x8_f32;
        v29 = v27 * v27 + v26 * v26 + v28 * v28;
        if (!(v29 > 0.0f)) {
            v30 = 0.0f;
            v31 = 0.0f;
            v32 = 0.0f;
        } else {
            v33 = 1.0f / f32_sqrt(v29);
            v30 = v26 * v33;
            v31 = v27 * v33;
            v32 = v28 * v33;
        }
        v34 = v31 + a2->f0x4_f32;
        v35 = v32 + a2->f0x8_f32;
        a2->f0x0_f32 = v30 + a2->f0x0_f32;
        a2->f0x4_f32 = v34;
        a2->f0x8_f32 = v35;
        v3 = v3 + 1;
    continue_b20:
        v2 = v2 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    if (v3 != 0) {
        v36 = 1.0f / (float)(int64_t)(uint64_t)v3;
        v37 = v36 * a2->f0x4_f32 * a1->f0x20_f32;
        v38 = v36 * a2->f0x8_f32 * a1->f0x1c_f32;
        a2->f0x0_f32 = v36 * a2->f0x0_f32 * a1->f0x18_f32;
        a2->f0x4_f32 = v37;
        a2->f0x8_f32 = v38;
        return a2;
    }
    a2->f0x4_32 = 0x3f800000;
    return a2;
}
