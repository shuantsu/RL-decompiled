/* sub_1419645b0 @ 0x1419645b0
 * 1074 bytes, 14 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419646a6 sub_1419649f0
 *   0x1419646b6 sub_1419649f0
 *   0x1419646cc sub_1419649f0
 *   0x14196474c sub_1419649f0
 *   0x14196475f sub_1419649f0
 *   0x141964775 sub_1419649f0
 *   0x141964825 sub_1419649f0
 *   0x141964835 sub_1419649f0
 *   0x141964848 sub_1419649f0
 *   0x1419648dd sub_1419649f0
 *   0x1419648f0 sub_1419649f0
 *   0x141964900 sub_1419649f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1419645b0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419645b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419645b0_0) == 64, "");

struct s_1419645b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419645b0_1) == 12, "");

// 0x1419645b0 sub_1419645b0 (1074 bytes)
// likely: the result (heuristic)
struct s_1419645b0_1 *sub_1419645b0(struct s_1419645b0_0 *a1, struct s_1419645b0_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v5, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    uint32_t v3, v4, v6, v7, v8, v10;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = f32_max_x86(a4 / a1->f0x10_f32, 0.0f);
    v2 = f32_max_x86(as_f32((uint32_t)a3) / a1->f0xc_f32, 0.0f);
    v3 = f32_to_i64_trunc(v2);
    v4 = a1->f0x24_32 - 2;
    if (v3 <= v4) {
        v5 = v2 - (float)(int64_t)(uint64_t)v3;
    } else {
        v3 = v4;
        v5 = 1.0f;
    }
    v6 = a1->f0x28_32;
    v7 = f32_to_i64_trunc(v1);
    v8 = v6 - 2;
    if (v7 <= v8) {
        v9 = v1 - (float)(int64_t)(uint64_t)v7;
    } else {
        v7 = v8;
        v9 = 1.0f;
    }
    a2->f0x4_64 = 0;
    a2->f0x0_32 = 0;
    v10 = v6 * v3 + v7;
    if (*(uint8_t *)(a1->f0x30_32 * v10 + a1->f0x38_64 + 2) < 128) {
        if (v5 + v9 >= 1.0f) {
            sub_1419649f0(a1, &local_88, v6 + 1 + v10);
            sub_1419649f0(a1, &local_98, a1->f0x28_32 + v10);
            sub_1419649f0(a1, &local_78, v10 + 1);
            v11 = as_f32(local_80);
            v12 = as_f32(local_88);
            v13 = 1.0f - v5;
            v14 = as_f32(local_84);
            v15 = 1.0f - v9;
            v16 = (as_f32(local_78) - v12) * v13;
            v17 = (as_f32(local_74) - v14) * v13;
            v18 = (as_f32(local_98) - v12) * v15;
            v19 = as_f32(local_94) - v14;
            a2->f0x8_f32 = (as_f32(local_70) - v11) * v13 + ((as_f32(local_90) - v11) * v15 + v11);
            v20 = v19 * v15;
            v21 = v16 + (v18 + v12);
            v22 = v17 + (v20 + v14);
        } else {
            sub_1419649f0(a1, &local_88, v10);
            sub_1419649f0(a1, &local_98, v10 + 1);
            sub_1419649f0(a1, &local_78, a1->f0x28_32 + v10);
            v23 = as_f32(local_80);
            v24 = as_f32(local_88);
            v25 = as_f32(local_84);
            v26 = (as_f32(local_74) - v25) * v5;
            v27 = v25 + (as_f32(local_94) - v25) * v9;
            v21 = v24 + (as_f32(local_98) - v24) * v9 + (as_f32(local_78) - v24) * v5;
            a2->f0x8_f32 = v23 + (as_f32(local_90) - v23) * v9 + (as_f32(local_70) - v23) * v5;
            v22 = v27 + v26;
        }
    } else {
        if (!(v9 > v5)) {
            sub_1419649f0(a1, &local_98, v10);
            sub_1419649f0(a1, &local_88, a1->f0x28_32 + v10);
            sub_1419649f0(a1, &local_78, a1->f0x28_32 + 1 + v10);
            v28 = as_f32(local_88);
            v29 = as_f32(local_84);
            v30 = as_f32(local_80);
            v31 = as_f32(local_98);
            v32 = as_f32(local_94);
            v33 = as_f32(local_90);
            v34 = v32 + (v29 - v32) * v5 + (as_f32(local_74) - v29) * v9;
            v35 = v33 + (v30 - v33) * v5 + (as_f32(local_70) - v30) * v9;
            a2->f0x0_f32 = v31 + (v28 - v31) * v5 + (as_f32(local_78) - v28) * v9;
            a2->f0x4_f32 = v34;
            a2->f0x8_f32 = v35;
            return a2;
        }
        sub_1419649f0(a1, &local_78, v10);
        sub_1419649f0(a1, &local_88, v10 + 1);
        sub_1419649f0(a1, &local_98, a1->f0x28_32 + 1 + v10);
        v36 = as_f32(local_80);
        v37 = as_f32(local_70);
        v38 = as_f32(local_88);
        v39 = as_f32(local_84);
        v40 = as_f32(local_78);
        v41 = as_f32(local_74);
        v42 = (as_f32(local_98) - v38) * v5;
        v43 = (as_f32(local_94) - v39) * v5;
        a2->f0x8_f32 = v37 + (v36 - v37) * v9 + (as_f32(local_90) - v36) * v5;
        v44 = v41;
        v45 = (v39 - v41) * v9;
        v46 = (v38 - v40) * v9;
        v21 = v42 + (v40 + v46);
        v22 = v43 + (v44 + v45);
    }
    a2->f0x0_f32 = v21;
    a2->f0x4_f32 = v22;
    return a2;
}
