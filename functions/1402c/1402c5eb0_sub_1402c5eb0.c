/* sub_1402c5eb0 @ 0x1402c5eb0
 * 1498 bytes, 25 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c5f91 sub_1402c46d0
 *   0x1402c5fcc sub_1402b9c40
 *   0x1402c6096 sqrtf (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402c5eb0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c5eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* struct s_1402c5eb0_32 * */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5eb0_0) == 104, "");

struct s_1402b9c40_2; /* likely: accessed elsewhere (types.h) */

struct s_1402c5eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[228];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[500];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5eb0_32) == 924, "");

struct s_1402c5eb0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[124];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c5eb0_33) == 184, "");

// 0x1402c5eb0 sub_1402c5eb0 (1498 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1402c5eb0(struct s_1402c5eb0_0 *a1, float a2, uint64_t a3)
{
    int32_t v1;
    float v2, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint64_t v3, v4, v5, v7, v9, v37, v39, v40, v53;
    void *v6, *v8, *v12, *v54, *v55;
    uint32_t v10;
    struct s_1402b9c40_2 *v11;
    struct s_1402c5eb0_33 *v38;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x54_32;
    v2 = a2 * 60.0f;
    if (v1 < 1) {
        return (uint64_t)ret_addr;
    }
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)a1->f0x60_64;
        v7 = v3 + (uint64_t)v6;
        if (*(uint64_u *)(v7 + 72) == 0) {
            v8 = (void *)a1->f0x18_64;
            v9 = v4 + (uint64_t)v8;
            *(uint64_u *)v9 = 0;
            *(uint64_u *)(v9 + 8) = 0;
        } else {
            v10 = *(uint32_u *)(v7 + 116);
            local_d8 = *(uint32_u *)(v7 + 100);
            local_d0 = *(uint32_u *)(v7 + 132);
            local_d4 = v10;
            local_cc = 0;
            shadow_1 = 0;
            v11 = (struct s_1402b9c40_2 *)sub_1402c46d0();
            v12 = v6 + 16 + v3;
            sub_1402b9c40(a1->f0x40_64, v12, v11, v12, 0, &local_d8, &shadow_1, a2) /* likely */;
            v13 = as_f32(local_d4);
            v14 = as_f32(local_d0);
            v15 = *(float_u *)(v7 + 8);
            v16 = *(float_u *)v7;
            v17 = as_f32(local_d8);
            v18 = *(float_u *)(v7 + 4);
            v19 = as_f32(shadow_1) * v2 * *(float_u *)(v7 + 224);
            v20 = v18 * v17;
            shadow_0 = as_u32(v19 * v13);
            v21 = v18 * v14 - v15 * v13;
            v22 = v16 * v13 - v20;
            v23 = v15 * v17 - v16 * v14;
            v24 = v22 * v22;
            v25 = v23 * v23 + v21 * v21 + v24;
            if (0.0f > v25) {
                v26 = as_f32((uint32_t)sqrtf(v25, v24, v20) /* likely */);
            } else {
                v26 = f32_sqrt(v25);
            }
            v27 = 1.0f / v26;
            v28 = *(float_u *)(v7 + 192);
            v29 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v27 * v21), 0, 32) ^ 0x80000000));
            v30 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v27 * v23), 0, 32) ^ 0x80000000));
            v31 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(v27 * v22), 0, 32) ^ 0x80000000));
            if (f32_unordered(v28, 0.0f) || f32_lessgreater(v28, 0.0f)) {
                v32 = v28 * a2;
            } else {
                v33 = *(float_u *)(v7 + 196);
                if (f32_unordered(v33, 0.0f) || f32_lessgreater(v33, 0.0f)) {
                    v34 = as_f32((uint32_t)((uint128_t)as_u32(v33) ^ 0x80000000));
                    v32 = f32_max_x86(v34, f32_min_x86(v33, as_f32(as_u32(v30 * *(float_u *)(v7 + 36) + v29 * *(float_u *)(v7 + 32) + v31 * *(float_u *)(v7 + 40)) ^ 0x80000000) * 113.73963f)) * v2;
                } else {
                    v32 = 0.0f;
                }
            }
            v35 = v32 * *(float_u *)(v7 + 228);
            v8 = (void *)a1->f0x18_64;
            v36 = v35 * v30 + as_f32(shadow_0);
            v37 = v4 + (uint64_t)v8;
            *(float_u *)v37 = v35 * v29 + v19 * v17;
            *(float_u *)(v37 + 4) = v36;
            *(float_u *)(v37 + 8) = v35 * v31 + v19 * v14;
            *(uint32_u *)(v37 + 12) = 0;
        }
        v3 = v3 + 240;
        v4 = v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    v38 = (struct s_1402c5eb0_33 *)(a1->f0x60_64 + 24);
    v39 = 0;
    v40 = v1;
    do {
        if (v38->f0x30_64 == 0) goto continue_b21;
        v8 = (void *)a1->f0x40_64;
        v41 = v38->f0xb4_f32;
        v42 = *(float_u *)((void *)v38 - 8) - *(float_u *)(v8 + 64);
        v43 = *(float_u *)((void *)v38 - 4) - *(float_u *)(v8 + 68);
        v44 = *(float_u *)(v8 + 24);
        v45 = *(float_u *)(v8 + 40);
        v46 = *(float_u *)(v8 + 56);
        v47 = v38->f0x0_f32 - *(float_u *)(v8 + 72);
        v48 = v45 * v43 + v44 * v42 + v46 * v47;
        v49 = v42 - v44 * v48 - v44 * v41;
        v50 = *(float_u *)(v8 + 384);
        v51 = v43 - v45 * v48 - v45 * v41;
        v52 = v47 - v46 * v48 - v46 * v41;
        if (!f32_unordered(v50, 0.0f) && !f32_lessgreater(v50, 0.0f)) goto continue_b21;
        v53 = a1->f0x18_64 + v39;
        v54 = (void *)(v53 + 4);
        v55 = (void *)(v53 + 8);
        v56 = *(float_u *)(v8 + 404) * *(float_u *)v54 * v50 + *(float_u *)(v8 + 356);
        v57 = *(float_u *)v53 * *(float_u *)(v8 + 400) * v50 + *(float_u *)(v8 + 352);
        *(float_u *)(v8 + 360) = *(float_u *)v55 * *(float_u *)(v8 + 408) * v50 + *(float_u *)(v8 + 360);
        *(float_u *)(v8 + 356) = v56;
        *(float_u *)(v8 + 352) = v57;
        if ((uint64_t)v8 != 0xfffffffffffffc70) {
            v58 = *(float_u *)v54 * *(float_u *)(v8 + 404);
            v59 = *(float_u *)(v8 + 408) * *(float_u *)v55;
            v60 = *(float_u *)v53 * *(float_u *)(v8 + 400);
            v61 = v51 * v59 - v52 * v58;
            v62 = v49 * v58 - v51 * v60;
            v63 = v52 * v60 - v49 * v59;
            v64 = (v63 * *(float_u *)(v8 + 340) + v61 * *(float_u *)(v8 + 336) + v62 * *(float_u *)(v8 + 344)) * *(float_u *)(v8 + 920);
            v65 = (v63 * *(float_u *)(v8 + 308) + v61 * *(float_u *)(v8 + 304) + v62 * *(float_u *)(v8 + 312)) * *(float_u *)(v8 + 912) + *(float_u *)(v8 + 368);
            *(float_u *)(v8 + 372) = (v63 * *(float_u *)(v8 + 324) + v61 * *(float_u *)(v8 + 320) + v62 * *(float_u *)(v8 + 328)) * *(float_u *)(v8 + 916) + *(float_u *)(v8 + 372);
            v66 = v64 + *(float_u *)(v8 + 376);
            *(float_u *)(v8 + 368) = v65;
            *(float_u *)(v8 + 376) = v66;
        }
    continue_b21:
        v38 = (void *)v38 + 240;
        v39 = v39 + 16;
        v40 = v40 - 1;
    } while (v40 != 0);
    return (uint64_t)v8;
}
