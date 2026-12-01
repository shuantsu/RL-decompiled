/* sub_14186cfc0 @ 0x14186cfc0
 * 1817 bytes, 38 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186d0f9 sub_1409618e0
 *   0x14186d182 sub_1417ead80
 *   0x14186d2dd sub_14186d6e0
 *   0x14186d339 sub_14185fd80
 *   0x14186d535 (indirect)
 *   0x14186d547 (indirect)
 *   0x14186d58a sub_14185fd80
 *   0x14186d5ae sub_14186d6e0
 *   0x14186d5f8 powf (import)
 *   0x14186d663 sub_1417e9e30
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: void sub_14186cfc0(i64 a0@rcx, f32 a1@xmm1)  [parameters likely, at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186cfc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[212];
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t _pad_0x128[16];
            union { uint32_t f0x138_32; float f0x138_f32; };
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t f0x150_8;
            uint8_t _pad_0x151[3];
            uint32_t f0x154_32;
            union { uint32_t f0x158_32; float f0x158_f32; };
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            union { uint32_t f0x160_32; float f0x160_f32; };
            uint32_t f0x164_32;
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[60];
            uint64_t f0x1b0_64; /* struct s_1417e9e30_0 * */
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[76];
            union { uint32_t f0x20c_32; float f0x20c_f32; };
            union { uint32_t f0x210_32; float f0x210_f32; };
            union { uint32_t f0x214_32; float f0x214_f32; };
            union { uint32_t f0x218_32; float f0x218_f32; };
            union { uint32_t f0x21c_32; float f0x21c_f32; };
            union { uint32_t f0x220_32; float f0x220_f32; };
            union { uint32_t f0x224_32; float f0x224_f32; };
            union { uint32_t f0x228_32; float f0x228_f32; };
            union { uint32_t f0x22c_32; float f0x22c_f32; };
            uint8_t _pad_0x230[64];
            union { uint32_t f0x270_32; float f0x270_f32; };
            union { uint32_t f0x274_32; float f0x274_f32; };
            union { uint32_t f0x278_32; float f0x278_f32; };
            union { uint32_t f0x27c_32; float f0x27c_f32; };
            uint8_t _pad_0x280[140];
            union { uint32_t f0x30c_32; float f0x30c_f32; };
            union { uint32_t f0x310_32; float f0x310_f32; };
            union { uint32_t f0x314_32; float f0x314_f32; };
            union { uint32_t f0x318_32; float f0x318_f32; };
            union { uint32_t f0x31c_32; float f0x31c_f32; };
            union { uint32_t f0x320_32; float f0x320_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[536];
            uint64_t f0x218_64;
            uint8_t _pad1_0x220[4];
            uint64_t f0x224_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186cfc0_0) == 804, "");

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x14186cfc0 sub_14186cfc0 (1817 bytes)
// likely: that there is no result (heuristic)
void sub_14186cfc0(struct s_14186cfc0_0 *a1, float a2)
{
    uint64_t rdx; // = rdx at entry
    uint16_t v1;
    float v2, v3, v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67,
        v68, v69;
    uint32_t v6, v7, v8, v32, v60;
    void *v9;
    uint128_t v53, v54;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x1b8_32;
    if ((v1 >> 11) & 1) {
        if (0.19999999f > a1->f0x22c_f32) {
            if (!(a2 > 0.0f)) {
                v2 = 0.0f;
            } else {
                v2 = 1.0f / a2;
            }
            v3 = a1->f0x11c_f32 - a1->f0x158_f32;
            v4 = a1->f0x120_f32 - a1->f0x15c_f32;
            v5 = a1->f0x124_f32 - a1->f0x160_f32;
            v6 = a1->f0x168_32;
            v7 = a1->f0x16c_32;
            local_c8 = a1->f0x164_32 ^ 0x80000000;
            v8 = a1->f0x170_32;
            v9 = (void *)a1 + 296;
            local_c4 = v6 ^ 0x80000000;
            local_c0 = v7 ^ 0x80000000;
            local_bc = v8;
            sub_1409618e0(v9, &local_b8, &local_c8);
            v10 = as_f32(local_b4);
            v11 = as_f32(local_b0);
            v12 = as_f32(local_b8);
            if (!(as_f32(local_ac) >= 0.0f)) {
                v12 = as_f32(as_u32(v12) ^ 0x80000000);
                v10 = as_f32(as_u32(v10) ^ 0x80000000);
                v11 = as_f32(as_u32(v11) ^ 0x80000000);
            }
            v13 = (float)(int64_t)(uint64_t)(a1->f0x44_32 + a1->f0x40_32 + a1->f0x3c_32 + a1->f0x38_32) + 1.0f;
            local_c8 = as_u32(v12 * v2 * 2.0f);
            local_c4 = as_u32(v10 * v2 * 2.0f);
            local_c0 = as_u32(v11 * v2 * 2.0f);
            sub_1417ead80(v9, &local_b8, &local_c8);
            v14 = v4 * v2 + a1->f0x218_f32;
            v15 = v5 * v2 + a1->f0x21c_f32;
            v16 = as_f32(local_b4);
            v17 = 1.0f / a1->f0x278_f32;
            v18 = v13 * a1->f0x20c_f32;
            v19 = 1.0f / a1->f0x274_f32;
            v20 = 1.0f / a1->f0x27c_f32;
            a1->f0x214_f32 = v3 * v2 + a1->f0x214_f32;
            a1->f0x218_f32 = v14;
            a1->f0x21c_f32 = v15;
            v21 = v16 + a1->f0x224_f32;
            shadow_0 = as_u32(v18);
            v22 = as_f32(local_b8) + a1->f0x220_f32;
            a1->f0x224_f32 = v21;
            a1->f0x220_f32 = v22;
            v23 = as_f32(local_b0) + a1->f0x228_f32;
            a1->f0x228_f32 = v23;
            v24 = a1->f0x220_f32;
            v25 = a1->f0x224_f32;
            v26 = a1->f0x218_f32;
            v27 = a1->f0x214_f32;
            v28 = a1->f0x21c_f32;
            v29 = as_f32(shadow_0);
            v30 = ((v25 * v25 * v17 + v24 * v24 * v19 + v23 * v23 * v20) * a1->f0x270_f32 + (v27 * v27 + v26 * v26 + v28 * v28)) * 0.5f;
            if (v30 > v29) {
                sub_14186d6e0(a1, f32_min_x86(v30 / v29, 2.0f) * 0.19999999f + v13 * a2);
                a1->f0x218_64 = 0;
                a1->f0x214_32 = 0;
                a1->f0x224_64 = 0;
                a1->f0x220_32 = 0;
            }
        }
        v31 = a1->f0x22c_f32;
        if (f32_lessgreater(v31, 0.0f)) {
            v31 = v31 - a2;
        }
        if (v31 > 0.0f) {
            a1->f0x22c_f32 = v31;
        } else {
            if (((uint8_t)(a1->f0x1bc_32 >> 20) & 1) == 0) {
                v32 = a1->f0x154_32;
                if (v32 != 0) {
                    sub_14185fd80(v32, 7, 1);
                }
                a1->f0x1bc_32 = a1->f0x1bc_32 | 0x100000;
            }
            a1->f0x218_64 = 0;
            a1->f0x214_32 = 0;
            a1->f0x224_64 = 0;
            a1->f0x220_32 = 0;
            v33 = 0.0f;
            a1->f0x22c_f32 = v33;
        }
    } else {
        v34 = a1->f0x138_f32;
        v35 = a1->f0x13c_f32;
        v36 = a1->f0x140_f32;
        v37 = a1->f0x144_f32;
        v38 = a1->f0x148_f32;
        v39 = a1->f0x14c_f32;
        if ((v1 >> 10) & 1) {
            v40 = a1->f0x310_f32 * 0.9f + v35 * 0.1f;
            v41 = v34 * 0.1f;
            v42 = a1->f0x31c_f32 * 0.9f + v38 * 0.1f;
            v43 = a1->f0x30c_f32 * 0.9f + v41;
            v44 = a1->f0x314_f32 * 0.9f + v36 * 0.1f;
            v45 = a1->f0x318_f32 * 0.9f + v37 * 0.1f;
            v46 = v40 + a1->f0x310_f32;
            v47 = v43 + a1->f0x30c_f32;
            v48 = v44 + a1->f0x314_f32;
            v49 = a1->f0x320_f32 * 0.9f + v39 * 0.1f;
            v50 = v42 + a1->f0x31c_f32;
            v51 = v45 + a1->f0x318_f32;
            v52 = v49 + a1->f0x320_f32;
            a1->f0x30c_f32 = v43;
            a1->f0x310_f32 = v40;
            a1->f0x314_f32 = v44;
            a1->f0x318_f32 = v45;
            a1->f0x31c_f32 = v42;
            a1->f0x320_f32 = v49;
            v53 = (uint128_t)as_u32(v41);
            v54 = (uint128_t)as_u32(v49);
            v55 = (v46 * v46 + v47 * v47 + v48 * v48) * 0.25f;
            v56 = (v50 * v50 + v51 * v51 + v52 * v52) * 0.25f;
        } else {
            v57 = v34 * v34;
            v58 = v36 * v36;
            v53 = (uint128_t)as_u32(v57);
            v54 = (uint128_t)as_u32(v58);
            v55 = v35 * v35 + v57 + v58;
            v56 = v38 * v38 + v37 * v37 + v39 * v39;
        }
        if (v55 >= as_f32((uint32_t)VCALL(a1, 32)(a1, rdx, v53, v54) /* likely */)) {
            sub_14186d6e0(a1, 0.39999998f);
        } else if (v56 >= as_f32((uint32_t)VCALL(a1, 34)(a1) /* likely */)) {
            sub_14186d6e0(a1, 0.39999998f);
        } else {
            v59 = a1->f0x22c_f32 - a2;
            if (!(v59 > 0.0f)) {
                if (((uint8_t)(a1->f0x1bc_32 >> 20) & 1) != 0) {
                    v59 = 0.0f;
                } else {
                    v60 = a1->f0x154_32;
                    if (v60 != 0) {
                        sub_14185fd80(v60, 7, 1);
                    }
                    a1->f0x1bc_32 = a1->f0x1bc_32 | 0x100000;
                    v59 = 0.0f;
                }
            }
            a1->f0x22c_f32 = v59;
        }
    }
    v61 = a1->f0x210_f32;
    if (!(v61 > 0.0f)) {
        return;
    }
    v62 = a1->f0x22c_f32;
    if (!(v62 >= 0.19999999f)) {
        v63 = as_f32((uint32_t)powf(f32_max_x86(v62 * 5.0000005f, 0.05f), v61 * a2) /* likely */);
        v64 = a1->f0x144_f32 * v63;
        v65 = a1->f0x148_f32 * v63;
        v66 = a1->f0x14c_f32 * v63;
        v67 = a1->f0x138_f32 * v63;
        v68 = a1->f0x13c_f32 * v63;
        v69 = a1->f0x140_f32 * v63;
        if ((a1->f0x1bc_32 & 0x8000) == 0) {
            sub_1417e9e30(a1->f0x1b0_64, a1);
        }
        a1->f0x150_8 = 1;
        a1->f0x138_f32 = v67;
        a1->f0x13c_f32 = v68;
        a1->f0x140_f32 = v69;
        a1->f0x144_f32 = v64;
        a1->f0x148_f32 = v65;
        a1->f0x14c_f32 = v66;
    }
    return;
}
