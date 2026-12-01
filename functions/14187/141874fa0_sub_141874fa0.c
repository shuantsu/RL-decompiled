/* sub_141874fa0 @ 0x141874fa0
 * 1904 bytes, 20 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141875015 sub_141877030
 *   0x14187501d sub_141876810
 *   0x141875044 sub_141874d50
 *   0x141875051 sub_141874dd0
 *   0x14187535c sub_1417ead80
 *   0x14187536f sub_1417ead80
 *   0x1418753f2 (indirect)
 *   0x141875406 (indirect)
 *   0x141875519 sub_141877030
 *   0x141875521 sub_141876810
 *   0x1418755d1 (indirect)
 *   0x1418755e6 (indirect)
 *   0x141875602 sub_1417bdbe0
 *   0x141875636 sub_1417bdbe0
 *   0x141875670 sub_1409c4930
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141874fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141874fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874fa0_0) == 152, "");

struct s_141874fa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874fa0_32) == 12, "");

struct s_141874fa0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874fa0_33) == 12, "");

// 0x141874fa0 sub_141874fa0 (1904 bytes)
// likely: the result (heuristic)
uint64_t sub_141874fa0(struct s_141874fa0_0 *a1)
{
    int64_t v1, v26, v67;
    uint32_t v2, v33, v68, v69;
    float v3, v4, v5, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v28,
        v29, v30, v31, v32, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v56, v58, v59, v60, v62,
        v63, v64, v65, v66;
    uint64_t v6, v34, v70;
    void *v7, *v9, *v11, *v23, *v35, *v36, *v37, *v39, *v41, *v47, *v53, *v54;
    uint128_t v38, v40, v55;
    struct s_141874fa0_32 *v57;
    struct s_141874fa0_33 *v61;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_130[4];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[12];
    uint8_t local_fc[20];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)((int64_t)(a1->f0x78_64 - a1->f0x70_64) / 144) != (uint32_t)((int64_t)(a1->f0x90_64 - a1->f0x88_64) / 56)) {
        sub_141877030(a1);
        return sub_141876810(a1);
    }
    sub_141874d50(a1, &local_190);
    sub_141874dd0(a1, &local_170);
    v1 = a1->f0x90_64 - a1->f0x88_64;
    if ((uint32_t)(v1 / 56) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x4924924924924925) >> 4) >> 63;
    }
    v2 = 0;
    for (;;) {
        v3 = as_f32(local_180);
        v4 = as_f32(local_184);
        v5 = as_f32(local_17c);
        v6 = (uint64_t)v2 * 56 + a1->f0x88_64;
        v7 = (void *)(v6 + 16);
        v8 = *(float_u *)v7 - as_f32(local_190);
        v9 = (void *)(v6 + 20);
        v10 = *(float_u *)v9 - as_f32(local_18c);
        v11 = (void *)(v6 + 24);
        v12 = *(float_u *)v11 - as_f32(local_188);
        v13 = *(float_u *)v7 - as_f32(local_170);
        v14 = v3 * v10 + v4 * v8 + v5 * v12;
        v15 = as_f32(local_178);
        v16 = v15 * v15 - 0.5f;
        v17 = as_f32(local_164);
        v18 = as_f32(local_15c);
        v19 = as_f32(local_160);
        shadow_0 = as_u32((v8 * v16 - v15 * (v3 * v12 - v5 * v10) + v4 * v14) * 2.0f);
        v20 = *(float_u *)v9 - as_f32(local_16c);
        shadow_1 = as_u32((v10 * v16 - v15 * (v5 * v8 - v4 * v12) + v3 * v14) * 2.0f);
        v21 = *(float_u *)v11 - as_f32(local_168);
        shadow_2 = as_u32((v12 * v16 - v15 * (v4 * v10 - v3 * v8) + v5 * v14) * 2.0f);
        v22 = v19 * v20 + v17 * v13 + v18 * v21;
        v23 = (void *)(v6 + 28);
        v24 = as_f32(local_158);
        v25 = v24 * v24 - 0.5f;
        shadow_3 = as_u32((v20 * v25 - v24 * (v18 * v13 - v17 * v21) + v19 * v22) * 2.0f);
        local_198 = as_u32((v21 * v25 - v24 * (v17 * v20 - v19 * v13) + v18 * v22) * 2.0f);
        sub_1417ead80(&local_184, &local_150, v23);
        sub_1417ead80(&local_164, &local_140, v23);
        v26 = (int64_t)(a1->f0x78_64 - a1->f0x70_64) / 144;
        if ((uint32_t)v26 != 0) {
            v27 = as_f32(local_148);
            v28 = as_f32(local_14c);
            v29 = as_f32(local_150);
            v30 = as_f32(local_138);
            v31 = as_f32(local_13c);
            v32 = as_f32(local_140);
            v33 = 0;
            do {
                v34 = (uint64_t)v33 * 144 + a1->f0x70_64;
                v35 = (void *)(v34 + 136);
                if (*(uint8_t *)v35 != 0) goto continue_b11;
                v36 = (void *)(v34 + 8);
                v37 = *(ptr_u *)v36;
                v38 = VCALL(v37, 23)(v37, v26) /* likely */;
                v39 = *(ptr_u *)v34;
                v40 = VCALL(v39, 23)(v39) /* likely */;
                v41 = (void *)(v34 + 28);
                v42 = *(float_u *)v41 - as_f32(shadow_0);
                v43 = *(float_u *)(v34 + 32) - as_f32(shadow_1);
                v44 = *(float_u *)(v34 + 36) - as_f32(shadow_2);
                v45 = as_f32((uint32_t)v40) * 0.2f + as_f32((uint32_t)v38) * 0.2f;
                v46 = v45 * v45;
                if (v42 * v42 + v43 * v43 + v44 * v44 >= v46) goto continue_b11;
                v47 = (void *)(v34 + 40);
                v48 = *(float_u *)v47 - (v13 * v25 - v24 * (v19 * v21 - v18 * v20) + v17 * v22) * 2.0f;
                v49 = *(float_u *)(v34 + 44) - as_f32(shadow_3);
                v50 = *(float_u *)(v34 + 48) - as_f32(local_198);
                if (v49 * v49 + v48 * v48 + v50 * v50 >= v46) goto continue_b11;
                if (!(v28 * *(float_u *)(v34 + 56) + v29 * *(float_u *)(v34 + 52) + v27 * *(float_u *)(v34 + 60) > 0.999f)) goto continue_b11;
                v51 = v30 * *(float_u *)(v34 + 72);
                v52 = v31 * *(float_u *)(v34 + 68) + v32 * *(float_u *)(v34 + 64) + v51;
                if (!(v52 > 0.999f)) goto continue_b11;
                *(uint8_t *)v35 = 1;
                *(uint32_u *)(v34 + 16) = *(uint32_u *)v7;
                *(uint32_u *)(v34 + 20) = *(uint32_u *)v9;
                *(uint32_u *)(v34 + 24) = *(uint32_u *)v11;
                v53 = *(ptr_u *)v34;
                v54 = *(ptr_u *)v36;
                v55 = VCALL(v53, 23)(v53, v51, v52, insert128(v40, as_u32(v46), 0, 32)) /* likely */;
                v56 = as_f32((uint32_t)v55) + *(float_u *)(v6 + 40);
                *(float_u *)(v34 + 76) = v56 + as_f32((uint32_t)VCALL(v54, 23)(v54) /* likely */);
                v57 = (struct s_141874fa0_32 *)sub_1417bdbe0(&local_184, local_108, v41);
                v58 = as_f32(local_190) + v57->f0x0_f32;
                v59 = as_f32(local_18c) + v57->f0x4_f32;
                v60 = as_f32(local_188) + v57->f0x8_f32;
                v61 = (struct s_141874fa0_33 *)sub_1417bdbe0(&local_164, local_fc, v47);
                v62 = v58 - (as_f32(local_170) + v61->f0x0_f32);
                v63 = v59 - (as_f32(local_16c) + v61->f0x4_f32);
                v64 = v60 - (as_f32(local_168) + v61->f0x8_f32);
                sub_1409c4930(local_130, v34 + 88);
                if (*(uint8_t *)(v34 + 138) == 0) {
                    v65 = as_f32(local_11c) * v63 + as_f32(local_128) * v62;
                    v66 = as_f32(local_110) * v64;
                    *(float_u *)(v34 + 80) = as_f32(local_120) * v63 + as_f32(local_12c) * v62 + as_f32(local_114) * v64;
                    *(float_u *)(v34 + 84) = v65 + v66;
                } else {
                    *(uint64_u *)(v34 + 80) = 0;
                }
                v67 = a1->f0x90_64 - a1->f0x88_64;
                v68 = v2 + 1;
                if (v68 < (uint32_t)(v67 / 56)) goto continue_14187570b;
                return (uint64_t)((int64_t)mulhi_s64((uint64_t)v67, 0x4924924924924925) >> 4) >> 63;
            continue_b11:
                v69 = v33 + 1;
                v26 = (int64_t)(a1->f0x78_64 - a1->f0x70_64) / 144;
                v33 = v69;
            } while (v33 < (uint32_t)v26);
        }
        sub_141877030(a1);
        v70 = sub_141876810(a1);
        break;
    continue_14187570b:
        v2 = v68;
    }
    return v70;
}
