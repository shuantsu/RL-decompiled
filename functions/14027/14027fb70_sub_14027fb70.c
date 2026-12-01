/* sub_14027fb70 @ 0x14027fb70
 * 1243 bytes, 25 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14027fb70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x30_32, f0x34_32, f0x38_32, f0x48_8, f0x60_64, f0xa0_64 */

struct s_14027fb70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027fb70_32) == 12, "");

// 0x14027fb70 sub_14027fb70 (1243 bytes)
// likely: the result (heuristic)
int32_t sub_14027fb70(struct class_141a61eb0 *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v10, v11, v15, v16, v25, v26, v30, v31, v33, v34, v35, v38, v47, v53, v55, v56, v67,
        v69;
    uint32_t v3, v4;
    float v5, v6, v7, v12, v13, v14, v19, v20, v21, v22, v23, v24, v27, v28, v41, v42, v43, v44, v45,
        v46, v50;
    bool v8, v36;
    uint8_t v9;
    uint128_t v17, v18, v39, v40, v48, v52, v57, v59, v61, v63, v64, v65, v66, v70;
    int32_t v29, v71;
    struct s_14027fb70_32 *v32;
    void *v37, *v49, *v51, *v54, *v58, *v60, *v62, *v68;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a3;
    v2 = a2;
    v3 = a3 - a2;
    v4 = a2;
    *(uint128_u *)local_98 = 0;
    v5 = *(float_u *)&local_98[8];
    v6 = *(float_u *)&local_98[4];
    v7 = *(float_u *)local_98;
    local_a0 = (uint64_t)&a1->f0x48_8;
    local_b8 = v3;
    v8 = a2 >= a3;
    if (v8) {
        local_a0 = (uint64_t)&a1->f0x48_8;
    } else {
        v9 = a1->f0x48_8;
        v10 = v2 << 4;
        v11 = v2 << 6;
        v12 = v7;
        v13 = v6;
        v14 = v5;
        v15 = v1 - v2;
        do {
            if (v9 == 0) {
                v16 = v11 + a1->f0x60_64;
                v17 = *(uint128_u *)v16;
                v18 = *(uint128_u *)(v16 + 16);
                v19 = as_f32((uint32_t)v17);
                v20 = as_f32((uint32_t)v18);
                v21 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5));
                v22 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 5, 5));
                v23 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6));
                v24 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6));
            } else {
                v25 = v10 + a1->f0xa0_64;
                v19 = (float)(int32_t)(uint32_t)*(uint16_u *)v25 / a1->f0x30_f32 + a1->f0x10_f32;
                v20 = (float)(int32_t)(uint32_t)*(uint16_u *)(v25 + 6) / a1->f0x30_f32 + a1->f0x10_f32;
                v21 = (float)(int32_t)(uint32_t)*(uint16_u *)(v25 + 8) / a1->f0x34_f32 + a1->f0x14_f32;
                v22 = (float)(int32_t)(uint32_t)*(uint16_u *)(v25 + 2) / a1->f0x34_f32 + a1->f0x14_f32;
                v23 = (float)(int32_t)(uint32_t)*(uint16_u *)(v25 + 10) / a1->f0x38_f32 + a1->f0x18_f32;
                v24 = (float)(int32_t)(uint32_t)*(uint16_u *)(v25 + 4) / a1->f0x38_f32 + a1->f0x18_f32;
            }
            v7 = v12 + (v19 + v20) * 0.5f;
            v6 = v13 + (v21 + v22) * 0.5f;
            v5 = v14 + (v23 + v24) * 0.5f;
            v10 = v10 + 16;
            v11 = v11 + 64;
            v12 = v7;
            v13 = v6;
            v14 = v5;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v26 = (int32_t)shadow_3;
    v27 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v3));
    *(float_u *)local_98 = v7 * v27;
    *(float_u *)&local_98[4] = v6 * v27;
    *(float_u *)&local_98[8] = v5 * v27;
    v28 = *(float_u *)((void *)&local_b8 + (v26 << 2) + 32);
    if (v8) {
        v29 = v3;
    } else {
        local_7c = 0;
        v30 = v2 << 6;
        v31 = v2 << 4;
        local_b0 = (uint64_t)&a1->f0x38_32;
        local_a8 = (uint64_t)&a1->f0x10_32;
        v32 = (void *)a1 + 16;
        v33 = v31;
        v34 = v30;
        v35 = v1 - v2;
        do {
            v36 = *(uint8_t *)local_a0 == 0;
            if (v36) {
                v37 = (void *)a1->f0x60_64;
                local_a8 = (uint64_t)&a1->f0x10_32;
                v38 = v30 + (uint64_t)v37;
                v39 = *(uint128_u *)v38;
                v40 = *(uint128_u *)(v38 + 16);
                local_b0 = (uint64_t)&a1->f0x38_32;
                v41 = as_f32((uint32_t)v39);
                v42 = as_f32((uint32_t)v40);
                v43 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 5, 5));
                v44 = as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 5, 5));
                v45 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 2, 2, 6, 6));
                v46 = as_f32((uint32_t)v_shuffle32x4(v39, v39, 2, 2, 6, 6));
                v32 = (void *)a1 + 16;
            } else {
                v47 = v31 + a1->f0xa0_64;
                v44 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v47 + 2))) / a1->f0x34_f32 + v32->f0x4_f32;
                v46 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v47 + 4))) / *(float_u *)local_b0 + v32->f0x8_f32;
                v48 = *(uint16_u *)(v47 + 10);
                v49 = (void *)local_b0;
                v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v47 + 8))) / a1->f0x34_f32;
                local_b0 = local_b0;
                v43 = v50 + v32->f0x4_f32;
                v51 = (void *)local_a8;
                v45 = as_f32((uint32_t)v_sitof32x4(v48)) / *(float_u *)v49 + v32->f0x8_f32;
                v52 = v_sitof32x4((uint128_t)*(uint16_u *)(v47 + 6));
                local_a8 = (uint64_t)v51;
                v41 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v47)) / a1->f0x30_f32 + v32->f0x0_f32;
                v42 = as_f32((uint32_t)v52) / a1->f0x30_f32 + *(float_u *)v51;
                v32 = (struct s_14027fb70_32 *)local_a8;
            }
            v53 = (int32_t)shadow_3;
            local_88 = as_u32((v41 + v42) * 0.5f);
            local_84 = as_u32((v43 + v44) * 0.5f);
            local_80 = as_u32((v45 + v46) * 0.5f);
            if (!(*(float_u *)((void *)&local_b8 + (v53 << 2) + 48) > v28)) goto continue_b18;
            if (v36) {
                v54 = (void *)a1->f0x60_64;
                v55 = v34 + (uint64_t)v54;
                v56 = v30 + (uint64_t)v54;
                v57 = *(uint128_u *)v56;
                v58 = (void *)(v56 + 16);
                v59 = *(uint128_u *)v58;
                v60 = (void *)(v56 + 32);
                v61 = *(uint128_u *)v60;
                v62 = (void *)(v56 + 48);
                v63 = *(uint128_u *)v62;
                v64 = *(uint128_u *)(v55 + 16);
                v65 = *(uint128_u *)(v55 + 32);
                v66 = *(uint128_u *)(v55 + 48);
                *(uint128_u *)v56 = *(uint128_u *)v55;
                *(uint128_u *)v58 = v64;
                *(uint128_u *)v60 = v65;
                *(uint128_u *)v62 = v66;
                v67 = v34 + a1->f0x60_64;
                *(uint128_u *)v67 = v57;
                *(uint128_u *)(v67 + 16) = v59;
                *(uint128_u *)(v67 + 32) = v61;
                *(uint128_u *)(v67 + 48) = v63;
            } else {
                v68 = (void *)a1->f0xa0_64;
                v69 = v31 + (uint64_t)v68;
                v70 = *(uint128_u *)v69;
                *(uint128_u *)v69 = *(uint128_u *)(v68 + v33);
                *(uint128_u *)(a1->f0xa0_64 + v33) = v70;
            }
            v33 = v33 + 16;
            v34 = v34 + 64;
            v4 = v4 + 1;
        continue_b18:
            v31 = v31 + 16;
            v30 = v30 + 64;
            v35 = v35 - 1;
        } while (v35 != 0);
        v29 = local_b8;
        v2 = shadow_1;
        v1 = shadow_2;
    }
    v71 = v29 / 3;
    if ((int32_t)v4 <= (int32_t)((uint32_t)v71 + v2) || (int32_t)v4 >= (int32_t)((uint32_t)v1 - v71 - 1)) {
        return (uint32_t)(v29 >> 1) + v2;
    }
    return v4;
}
