/* sub_14188c820 @ 0x14188c820
 * 1111 bytes, 14 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188c929 sub_14188cc80
 *   0x14188c939 sub_14188cc80
 *   0x14188c956 sub_14188cc80
 *   0x14188c9f0 sub_14188cc80
 *   0x14188ca0a sub_14188cc80
 *   0x14188ca27 sub_14188cc80
 *   0x14188cab0 sub_14188cc80
 *   0x14188cac0 sub_14188cc80
 *   0x14188cada sub_14188cc80
 *   0x14188cb6b sub_14188cc80
 *   0x14188cb85 sub_14188cc80
 *   0x14188cb95 sub_14188cc80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14188c820(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e4_32, f0x1e8_32 */

struct s_14188c820_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14188c820_1) == 12, "");

struct s_14188c820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188c820_32) == 40, "");

// 0x14188c820 sub_14188c820 (1111 bytes)
// likely: the result (heuristic)
struct s_14188c820_1 *sub_14188c820(struct class_1420968c8 *a1, struct s_14188c820_1 *a2, float a3, float a4)
{
    struct s_14188c820_32 *v1;
    float v2, v3, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t v4, v5, v7, v8, v10, v11;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = (struct s_14188c820_32 *)a1->f0x1d8_64;
    v2 = f32_max_x86(a4 / a1->f0x1e8_f32, 0.0f);
    v3 = f32_max_x86(a3 / a1->f0x1e4_f32, 0.0f);
    v4 = f32_to_i64_trunc(v3);
    v5 = v1->f0x10_32 - 2;
    if (v4 <= v5) {
        v6 = v3 - (float)(int64_t)(uint64_t)v4;
    } else {
        v4 = v5;
        v6 = 1.0f;
    }
    v7 = f32_to_i64_trunc(v2);
    v8 = v1->f0x14_32 - 2;
    if (v7 <= v8) {
        v9 = v2 - (float)(int64_t)(uint64_t)v7;
    } else {
        v7 = v8;
        v9 = 1.0f;
    }
    v10 = v1->f0x14_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v11 = v10 * v4 + v7;
    if (*(uint8_t *)(v1->f0x1c_32 * v11 + v1->f0x20_64 + 2) < 128) {
        if (v6 + v9 >= 1.0f) {
            sub_14188cc80(a1, &local_88, v10 + 1 + v11);
            sub_14188cc80(a1, &local_98, *(uint32_u *)(a1->f0x1d8_64 + 20) + v11);
            sub_14188cc80(a1, &local_78, v11 + 1);
            v12 = as_f32(local_88);
            v13 = as_f32(local_84);
            v14 = 1.0f - v6;
            v15 = as_f32(local_80);
            v16 = 1.0f - v9;
            v17 = (as_f32(local_70) - v15) * v14 + ((as_f32(local_90) - v15) * v16 + v15);
            v18 = (as_f32(local_74) - v13) * v14 + ((as_f32(local_94) - v13) * v16 + v13);
            v19 = (as_f32(local_78) - v12) * v14 + ((as_f32(local_98) - v12) * v16 + v12);
        } else {
            sub_14188cc80(a1, &local_88, v11);
            sub_14188cc80(a1, &local_98, v11 + 1);
            sub_14188cc80(a1, &local_78, *(uint32_u *)(a1->f0x1d8_64 + 20) + v11);
            v20 = as_f32(local_88);
            v21 = as_f32(local_84);
            v22 = as_f32(local_80);
            v17 = v22 + (as_f32(local_90) - v22) * v9 + (as_f32(local_70) - v22) * v6;
            v18 = v21 + (as_f32(local_94) - v21) * v9 + (as_f32(local_74) - v21) * v6;
            v19 = v20 + (as_f32(local_98) - v20) * v9 + (as_f32(local_78) - v20) * v6;
        }
        a2->f0x8_f32 = v17;
        a2->f0x4_f32 = v18;
        a2->f0x0_f32 = v19;
    } else {
        if (!(v9 > v6)) {
            sub_14188cc80(a1, &local_98, v11);
            sub_14188cc80(a1, &local_88, *(uint32_u *)(a1->f0x1d8_64 + 20) + v11);
            sub_14188cc80(a1, &local_78, *(uint32_u *)(a1->f0x1d8_64 + 20) + 1 + v11);
            v23 = as_f32(local_88);
            v24 = as_f32(local_84);
            v25 = as_f32(local_80);
            v26 = as_f32(local_98);
            v27 = as_f32(local_94);
            v28 = as_f32(local_90);
            v29 = (v23 - v26) * v6;
            v30 = (v24 - v27) * v6;
            v31 = v28;
            v32 = (v25 - v28) * v6;
            v33 = (as_f32(local_78) - v23) * v9;
            v34 = (as_f32(local_74) - v24) * v9;
            v35 = (as_f32(local_70) - v25) * v9;
        } else {
            sub_14188cc80(a1, &local_78, v11);
            sub_14188cc80(a1, &local_88, v11 + 1);
            sub_14188cc80(a1, &local_98, *(uint32_u *)(a1->f0x1d8_64 + 20) + 1 + v11);
            v36 = as_f32(local_88);
            v37 = as_f32(local_84);
            v38 = as_f32(local_80);
            v26 = as_f32(local_78);
            v27 = as_f32(local_74);
            v39 = as_f32(local_70);
            v29 = (v36 - v26) * v9;
            v30 = (v37 - v27) * v9;
            v31 = v39;
            v32 = (v38 - v39) * v9;
            v33 = (as_f32(local_98) - v36) * v6;
            v34 = (as_f32(local_94) - v37) * v6;
            v35 = (as_f32(local_90) - v38) * v6;
        }
        a2->f0x0_f32 = v26 + v29 + v33;
        a2->f0x4_f32 = v27 + v30 + v34;
        a2->f0x8_f32 = v31 + v32 + v35;
    }
    return a2;
}
