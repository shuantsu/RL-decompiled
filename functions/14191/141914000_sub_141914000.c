/* sub_141914000 @ 0x141914000
 * 1659 bytes, 24 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419141b5 sub_14186fde0
 *   0x1419141c2 sub_1417bd8c0
 *   0x1419141ca sub_1417bd820
 *   0x1419141dc sub_14181c0b0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141914000(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190b0f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141914000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[496];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[19];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[208];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
    uint8_t _pad_0x378[8];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914000_0) == 900, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c4f50_1; /* likely: accessed elsewhere (types.h) */

struct s_141914000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914000_32) == 48, "");

// 0x141914000 sub_141914000 (1659 bytes)
// likely: the result (heuristic)
uint64_t sub_141914000(struct s_141914000_0 *a1, float a2)
{
    void *rax; // = rax at entry
    float v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v22, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v42, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v63, v64, v66, v67, v68, v69, v70;
    int64_t v2, v25;
    uint32_t v3, v4, v6;
    uint64_t v5, v16, v36, v37, v38, v39, v41;
    void *v20, *v43, *v45, *v61, *v62, *v65;
    struct s_1417bd820_0 *v21;
    uint128_t v23, v24;
    uint16_t v40;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x234_8 = 0;
    if (!f32_lessgreater(a2, 0.0f)) {
        return (uint64_t)rax;
    }
    v1 = a2 * a1->f0x40_f32;
    v2 = a1->f0x370_64 - a1->f0x368_64;
    local_158 = as_u32(v1);
    v3 = v2 / 40;
    local_15c = as_u32(v1 * v1);
    shadow_1 = 0;
    shadow_2 = 0;
    shadow_0 = 0;
    *(uint128_u *)local_150 = 0;
    *(uint128_u *)local_140 = 0;
    v4 = a1->f0x380_32;
    if (v3 == v4) {
        rax = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x6666666666666667) >> 4) >> 63);
        return (uint64_t)rax;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0.0f;
    v8 = *(float_u *)local_140;
    v9 = *(float_u *)local_150;
    v10 = *(float_u *)&local_150[8];
    v11 = *(float_u *)&local_150[4];
    v12 = *(float_u *)&local_150[12];
    v13 = *(float_u *)&local_140[8];
    v14 = *(float_u *)&local_140[4];
    v15 = *(float_u *)&local_140[12];
    v16 = v3 - v4;
    v17 = 0.0f;
    v18 = 0.0f;
    v19 = 0.0f;
    do {
        rax = (void *)a1->f0x368_64;
        v20 = rax + v5;
        v21 = *(ptr_u *)(v20 + 32);
        if (v21 == NULL) goto continue_b6;
        rax = (void *)a1->f0x278_64;
        if ((*(uint16_u *)(rax + ((uint64_t)*(uint16_u *)(v20 + 12) << 1)) & 0x405) == 1) {
            local_f0 = 0;
            *(uint64_u *)local_f8 = 0x3f800000;
            local_118 = 0x3f800000;
            local_108 = 0x3f800000;
            sub_1417bd8c0(sub_14186fde0(v21), &local_118);
            rax = (void *)sub_14181c0b0(sub_1417bd820(v21), local_150, &local_118);
            v22 = as_f32(shadow_0);
            v23 = *(uint128_u *)(rax + 16);
            v24 = *(uint128_u *)rax;
            *(uint32_u *)local_f8 = *(uint32_u *)(rax + 32);
            v18 = v22 + *(float_u *)(rax + 36);
            v7 = v7 + *(float_u *)(rax + 44);
            shadow_0 = as_u32(v18);
            v17 = as_f32(shadow_1) + *(float_u *)local_f8;
            v19 = as_f32(shadow_2) + *(float_u *)(rax + 40);
            shadow_1 = as_u32(v17);
            shadow_2 = as_u32(v19);
            v6 = v6 + 1;
            v8 = v8 + as_f32((uint32_t)v23);
            v9 = v9 + as_f32((uint32_t)v24);
            v10 = v10 + as_f32((uint32_t)v_shuffle32x4(v24, v24, 2, 2, 6, 6));
            v11 = v11 + as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 5, 5));
            v12 = v12 + as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7));
            v13 = v13 + as_f32((uint32_t)v_shuffle32x4(v23, v23, 2, 2, 6, 6));
            v14 = v14 + as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 5, 5));
            v15 = v15 + as_f32((uint32_t)v_shuffle32x4(v23, v23, 3, 3, 7, 7));
        }
    continue_b6:
        v5 = v5 + 40;
        v16 = v16 - 1;
    } while (v16 != 0);
    if (v6 == 0) {
        return (uint64_t)rax;
    }
    v25 = a1->f0x250_64 - a1->f0x248_64;
    v26 = 1.0f / (float)(int64_t)(uint64_t)v6;
    v27 = v9 * v26;
    v28 = v11 * v26;
    v29 = v10 * v26;
    v30 = v12 * v26;
    v31 = v17 * v26;
    shadow_3 = as_u32(v27);
    local_164 = as_u32(v28);
    local_168 = as_u32(v29);
    local_154 = as_u32(v30);
    shadow_1 = as_u32(v31);
    shadow_0 = as_u32(v18 * v26);
    shadow_2 = as_u32(v19 * v26);
    local_160 = as_u32(v7 * v26);
    v32 = v8 * v26;
    v33 = v14 * v26;
    v34 = v13 * v26;
    v35 = v15 * v26;
    if ((uint32_t)((uint64_t)v25 >> 4) == 0) {
        rax = (void *)(uint64_t)(v25 >> 4);
        return (uint64_t)rax;
    }
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = (uint32_t)((uint64_t)v25 >> 4);
    do {
        rax = (void *)a1->f0x278_64;
        v40 = *(uint16_u *)(rax + v36);
        if ((v40 & 0x400) != 0) goto continue_b19;
        if (((uint8_t)v40 & 5) == 1) goto continue_b19;
        rax = (void *)a1->f0x248_64;
        v41 = v37 + (uint64_t)rax;
        v42 = *(float_u *)v41;
        v43 = (void *)(v41 + 4);
        v44 = *(float_u *)v43;
        v45 = (void *)(v41 + 8);
        v46 = *(float_u *)v45;
        v47 = v28 * v44 + v27 * v42 + v29 * v46 + as_f32(shadow_0);
        v48 = v32 * v44 + v30 * v42 + v33 * v46 + as_f32(shadow_2);
        v49 = v42 - v47;
        v50 = v44 - v48;
        v51 = v35 * v44 + v34 * v42 + v31 * v46 + as_f32(local_160);
        v52 = v46 - v51;
        if (v50 * v50 + v49 * v49 + v52 * v52 >= as_f32(local_15c)) {
            v53 = v47 - v42;
            v54 = v48 - v44;
            v55 = v51 - v46;
            v56 = f32_sqrt(v54 * v54 + v53 * v53 + v55 * v55);
            if (!f32_lessgreater(v56, 0.0f)) {
                v57 = v54;
            } else {
                v58 = 1.0f / v56;
                v53 = v53 * v58;
                v57 = v54 * v58;
                v55 = v55 * v58;
            }
            v59 = v56 - as_f32(local_158);
            v60 = as_f32(local_164);
            *(float_u *)v41 = v42 + v53 * v59;
            *(float_u *)v43 = v44 + v57 * v59;
            *(float_u *)v45 = v46 + v55 * v59;
            rax = (void *)a1->f0x290_64;
            v61 = rax + v38;
            v62 = v61 + 4;
            v63 = *(float_u *)v62;
            v64 = *(float_u *)v61;
            v65 = v61 + 8;
            v66 = *(float_u *)v65;
            v67 = v32 * v63 + v30 * v64 + v33 * v66;
            v68 = v35 * v63 + v34 * v64 + as_f32(shadow_1) * v66;
            v69 = v60 * v63 + as_f32(shadow_3) * v64 + as_f32(local_168) * v66;
            v70 = v69 * v53 + v57 * v67 + v55 * v68;
            if (v70 > 0.0f) {
                *(float_u *)v61 = v69 - v53 * v70;
                *(float_u *)v62 = v67 - v57 * v70;
                *(float_u *)v65 = v68 - v55 * v70;
            }
            v30 = as_f32(local_154);
            v27 = as_f32(shadow_3);
            a1->f0x234_8 = 1;
        }
        v29 = as_f32(local_168);
        v28 = as_f32(local_164);
        v31 = as_f32(shadow_1);
    continue_b19:
        v36 = v36 + 2;
        v37 = v37 + 16;
        v38 = v38 + 12;
        v39 = v39 - 1;
    } while (v39 != 0);
    return (uint64_t)rax;
}
