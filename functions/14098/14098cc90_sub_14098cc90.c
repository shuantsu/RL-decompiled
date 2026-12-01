/* sub_14098cc90 @ 0x14098cc90
 * 1577 bytes, 18 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098ccc0 sub_14096d4e0
 *   0x14098cf5f sub_1402b1ce0
 *   0x14098cf69 sub_1402718d0
 *   0x14098d238 (indirect)
 *   0x14098d253 (indirect)
 *   0x14098d26c (indirect)
 *   0x14098d27b sub_140979080
 *   0x14098d291 (indirect)
 *   0x14098d2a5 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14098cc90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14098acf0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14098cc90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_14096d4e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098cc90_0) == 480, "");

struct s_14098cc90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098cc90_1) == 12, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098cc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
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
    uint8_t _pad_0x15c[36];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[92];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[420];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098cc90_32) == 924, "");

// 0x14098cc90 sub_14098cc90 (1577 bytes)
// likely: that there is no result (heuristic)
void sub_14098cc90(struct s_14098cc90_0 *a1, struct s_14098cc90_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_14096d4e0_0 *v1;
    struct s_14098cc90_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    void *v41;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;

    v1 = (struct s_14096d4e0_0 *)a1->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_14098cc90_32 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            v3 = a2->f0x0_f32;
            v4 = a2->f0x4_f32;
            v5 = a2->f0x8_f32;
            local_e0 = as_u32(v3);
            local_d8 = as_u32(v3);
            local_e8 = as_u32(v4);
            local_d4 = as_u32(v4);
            local_e4 = as_u32(v5);
            local_d0 = as_u32(v5);
            local_cc = 0;
            if (a4 != 1) {
                if (a4 != 2) {
                    if (a4 == 5) {
                        if (v2->f0x180_f32 > 0.0f) {
                            v6 = v2->f0x130_f32;
                            v7 = v2->f0x158_f32;
                            v8 = v2->f0x154_f32;
                            v9 = v2->f0x150_f32;
                            v10 = v2->f0x140_f32;
                            v11 = v2->f0x134_f32;
                            v12 = v2->f0x144_f32;
                            v13 = v2->f0x148_f32;
                            v14 = v2->f0x138_f32;
                            v15 = v12 * v7 - v13 * v8;
                            v16 = v9 * v13 - v10 * v7;
                            v17 = v10 * v8 - v9 * v12;
                            v18 = 1.0f / (v16 * v11 + v15 * v6 + v17 * v14);
                            v19 = as_f32(local_e0);
                            v20 = ((v9 * v11 - v8 * v6) * v18 * as_f32(local_e8) + v18 * v17 * v19 + (v12 * v6 - v10 * v11) * v18 * as_f32(local_e4)) * v2->f0x398_f32 + v2->f0x1e8_f32;
                            v21 = ((v8 * v14 - v7 * v11) * v18 * as_f32(local_e8) + v18 * v15 * v19 + (v13 * v11 - v12 * v14) * v18 * as_f32(local_e4)) * v2->f0x390_f32;
                            v2->f0x1e4_f32 = ((v7 * v6 - v9 * v14) * v18 * as_f32(local_e8) + v18 * v16 * v19 + (v10 * v14 - v13 * v6) * v18 * as_f32(local_e4)) * v2->f0x394_f32 + v2->f0x1e4_f32;
                            v2->f0x1e8_f32 = v20;
                            v2->f0x1e0_f32 = v21 + v2->f0x1e0_f32;
                            sub_1402718d0(v2, 0);
                            return;
                        }
                    }
                    v22 = v5 * v2->f0x398_f32 + v2->f0x1e8_f32;
                    v23 = v3 * v2->f0x390_f32 + v2->f0x1e0_f32;
                    v2->f0x1e4_f32 = v4 * v2->f0x394_f32 + v2->f0x1e4_f32;
                    v2->f0x1e8_f32 = v22;
                    v2->f0x1e0_f32 = v23;
                    sub_1402718d0(v2, 0);
                    return;
                }
                if (v2->f0x180_f32 > 0.0f) {
                    v24 = v2->f0x138_f32;
                    v25 = v2->f0x148_f32;
                    v26 = v2->f0x158_f32;
                    v27 = v2->f0x154_f32;
                    v28 = v2->f0x150_f32;
                    v29 = v2->f0x134_f32;
                    v30 = v2->f0x130_f32;
                    v31 = v2->f0x144_f32;
                    v32 = v2->f0x140_f32;
                    v33 = v31 * v26 - v25 * v27;
                    v34 = v28 * v25 - v32 * v26;
                    v35 = v32 * v27 - v28 * v31;
                    v36 = 1.0f / (v29 * v34 + v30 * v33 + v24 * v35);
                    v37 = v2->f0x144_f32;
                    v38 = v36 * v34 * as_f32(local_e0);
                    v39 = (v30 * v26 - v24 * v28) * v36 * as_f32(local_e8);
                    local_d8 = as_u32((v24 * v27 - v29 * v26) * v36 * as_f32(local_e8) + v36 * v33 * as_f32(local_e0) + (v29 * v25 - v24 * v37) * v36 * as_f32(local_e4));
                    v40 = (v29 * v28 - v30 * v27) * v36 * as_f32(local_e8);
                    local_d4 = as_u32(v39 + v38 + (v24 * v32 - v30 * v25) * v36 * as_f32(local_e4));
                    local_cc = 0;
                    local_d0 = as_u32(v40 + v36 * v35 * as_f32(local_e0) + (v30 * v37 - v29 * v32) * v36 * as_f32(local_e4));
                }
            }
            sub_1402b1ce0(v2, &local_d8);
            sub_1402718d0(v2, 0);
            return;
        }
    }
    v41 = (void *)VCALL(a1, 141)(a1, a3) /* likely */;
    if (v41 != NULL) {
        if ((uint8_t)VCALL(v41, 29)(v41) /* likely */ != 0) {
            if ((uint8_t)VCALL(v41, 91)(v41, 128) /* likely */ == 0) {
                sub_140979080(&local_d8, a2);
                VCALL(v41, 74)(v41, &local_d8, a4, 1) /* likely */;
                VCALL(v41, 87)(v41, 0.39999998f) /* likely */;
            }
        }
    }
    return;
}
