/* sub_14093b000 @ 0x14093b000
 * 1448 bytes, 16 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093b102 sub_14083a7e0
 *   0x14093b23f sub_14083a7e0
 *   0x14093b24f sub_14083a7e0
 *   0x14093b3ea sub_14083a7e0
 *   0x14093b514 sub_1406d6040
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14093b000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093b000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b000_0) == 68, "");

struct s_14093b000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b000_1) == 84, "");

struct s_14093b000_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b000_3) == 60, "");

struct s_14093b000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b000_32) == 48, "");

struct s_14093b000_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b000_33) == 12, "");

struct s_14093b000_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b000_34) == 12, "");

struct s_14093b000_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b000_35) == 60, "");

// 0x14093b000 sub_14093b000 (1448 bytes)
// likely: the result (heuristic)
uint128_t sub_14093b000(struct s_14093b000_0 *a1, struct s_14093b000_1 *a2, uint32_t a3, struct s_14093b000_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14093b000_32 *v1;
    uint64_t v2, v53, v54, v55;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v52;
    void *v18, *v58;
    struct s_14093b000_33 *v19;
    struct s_14093b000_34 *v20;
    struct s_14093b000_35 *v39;
    uint128_t v51;
    uint32_t v56, v57, v59;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[20];

    v1 = (struct s_14093b000_32 *)a6;
    v2 = a3 * a1->f0x40_32 + a1->f0x38_64;
    v3 = *(float_u *)v2;
    v4 = *(float_u *)(v2 + 4);
    v5 = *(float_u *)(v2 + 8);
    v6 = v4 * a4->f0x18_f32 + v3 * a4->f0x8_f32 + v5 * a4->f0x28_f32 + a4->f0x38_f32;
    v1->f0x0_64 = ((uint64_t)as_u32(v3 * a4->f0x4_f32 + v4 * a4->f0x14_f32 + v5 * a4->f0x24_f32 + a4->f0x34_f32) << 32) | as_u32(v3 * a4->f0x0_f32 + v4 * a4->f0x10_f32 + v5 * a4->f0x20_f32 + a4->f0x30_f32);
    v1->f0x8_f32 = v6;
    sub_14083a7e0(a3 * a2->f0x48_32 + a2->f0x40_64, &local_a8);
    v7 = as_f32(local_a4);
    v8 = as_f32(local_a8);
    v9 = as_f32(local_a0);
    v10 = v7 * a4->f0x10_f32 + v8 * a4->f0x0_f32 + v9 * a4->f0x20_f32 + a4->f0x30_f32 * 0.0f;
    v11 = v8 * a4->f0x4_f32 + v7 * a4->f0x14_f32 + v9 * a4->f0x24_f32 + a4->f0x34_f32 * 0.0f;
    v12 = v8 * a4->f0x8_f32 + v7 * a4->f0x18_f32 + v9 * a4->f0x28_f32 + a4->f0x38_f32 * 0.0f;
    v13 = v11 * v11 + v10 * v10 + v12 * v12;
    if (!(v13 > 1e-8f)) {
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
    } else {
        v17 = 1.0f / f32_sqrt(v13);
        v14 = v17 * v10;
        v15 = v17 * v11;
        v16 = v17 * v12;
    }
    v1->f0xc_f32 = v14;
    v1->f0x10_f32 = v15;
    v1->f0x14_f32 = v16;
    v18 = (void *)(a3 * a2->f0x48_32 + a2->f0x40_64);
    v19 = (struct s_14093b000_33 *)sub_14083a7e0(v18 + 4, &local_a8);
    v20 = (struct s_14093b000_34 *)sub_14083a7e0(v18, local_9c);
    v21 = v19->f0x0_f32;
    v22 = v19->f0x8_f32;
    v23 = v19->f0x4_f32;
    v24 = v20->f0x8_f32;
    v25 = v20->f0x4_f32;
    v26 = v20->f0x0_f32;
    v27 = (float)(int32_t)(uint32_t)*(uint8_t *)(v18 + 7) / 127.5f - 1.0f;
    v28 = (v23 * v24 - v22 * v25) * v27;
    v29 = (v21 * v25 - v26 * v23) * v27;
    v30 = (v26 * v22 - v21 * v24) * v27;
    v31 = v30 * a4->f0x10_f32 + v28 * a4->f0x0_f32 + v29 * a4->f0x20_f32 + a4->f0x30_f32 * 0.0f;
    v32 = v28 * a4->f0x4_f32 + v30 * a4->f0x14_f32 + v29 * a4->f0x24_f32 + a4->f0x34_f32 * 0.0f;
    v33 = v30 * a4->f0x18_f32 + v28 * a4->f0x8_f32 + v29 * a4->f0x28_f32 + a4->f0x38_f32 * 0.0f;
    v34 = v32 * v32 + v31 * v31 + v33 * v33;
    if (!(v34 > 1e-8f)) {
        v35 = 0.0f;
        v36 = 0.0f;
        v37 = 0.0f;
    } else {
        v38 = 1.0f / f32_sqrt(v34);
        v35 = v38 * v31;
        v36 = v38 * v32;
        v37 = v38 * v33;
    }
    v1->f0x18_f32 = v35;
    v1->f0x1c_f32 = v36;
    v1->f0x20_f32 = v37;
    sub_14083a7e0(a3 * a2->f0x48_32 + (a2->f0x40_64 + 4), &local_a8);
    v39 = (struct s_14093b000_35 *)a5;
    v40 = as_f32(local_a8);
    v41 = as_f32(local_a0);
    v42 = as_f32(local_a4);
    v43 = v42 * v39->f0x10_f32 + v40 * v39->f0x0_f32 + v41 * v39->f0x20_f32 + v39->f0x30_f32 * 0.0f;
    v44 = v40 * v39->f0x4_f32 + v42 * v39->f0x14_f32 + v41 * v39->f0x24_f32 + v39->f0x34_f32 * 0.0f;
    v45 = v40 * v39->f0x8_f32 + v42 * v39->f0x18_f32 + v41 * v39->f0x28_f32 + v39->f0x38_f32 * 0.0f;
    v46 = v43 * v43;
    v47 = v44 * v44 + v46 + v45 * v45;
    if (!(v47 > 1e-8f)) {
        v48 = 0.0f;
        v49 = 0.0f;
        v50 = 0.0f;
        v51 = (uint128_t)as_u32(v46);
    } else {
        v52 = 1.0f / f32_sqrt(v47);
        v48 = v43 * v52;
        v49 = v44 * v52;
        v50 = v45 * v52;
        v51 = 0x3f800000;
    }
    v1->f0x24_f32 = v48;
    v1->f0x28_f32 = v49;
    v1->f0x2c_f32 = v50;
    if (a2->f0x38_32 == 0) {
        return v51;
    }
    v53 = 0;
    do {
        v54 = a2->f0x40_64 + a2->f0x48_32 * a3;
        if (a2->f0x50_32 != 0) {
            v55 = *(uint64_u *)(v54 + (v53 << 3) + 8);
            a5 = v55;
        } else {
            sub_1406d6040(v54 + (v53 << 2) + 8, &a5);
            v55 = a5;
        }
        a6 = v55;
        v56 = a6;
        v57 = a6 >> 32;
        v58 = (void *)v1 + (v53 << 3);
        *(uint32_u *)(v58 + 48) = v56;
        *(uint32_u *)(v58 + 52) = v57;
        v59 = (uint32_t)v53 + 1;
        v53 = v59;
    } while (v59 < a2->f0x38_32);
    return v56;
}
