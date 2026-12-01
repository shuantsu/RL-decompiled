/* sub_1410d5fb0 @ 0x1410d5fb0
 * 973 bytes, 46 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d5fdb memset (import)
 *   0x1410d6047 (indirect)
 * structure: 26 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410d5fb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d5fb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5fb0_2) == 12, "");

struct s_1410d5fb0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5fb0_3) == 12, "");

// 0x1410d5fb0 sub_1410d5fb0 (973 bytes)
// likely: that there is no result (heuristic)
void sub_1410d5fb0(void *a1, uint32_t a2, struct s_1410d5fb0_2 *a3, struct s_1410d5fb0_3 *a4)
{
    uint64_t v1, v4, v18, v19, v20, v23, v24, v31, v33, v34, v43;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v21, v26, v30, v32, v35;
    uint8_t v16;
    void *v17, *v25, *v27, *v28, *v29, *v36, *v37, *v38, *v40, *v42;
    uint128_t v22;
    float v39, v41;

    v1 = (uint8_t)a2;
    memset(a4, 0, v1 << 2) /* likely */;
    v2 = a3->f0x8_32;
    if (v2 == 0) {
        v3 = a2 >> 12;
        if (((uint8_t)(a2 >> 12) & 2) == 0) {
            v4 = 0;
        } else {
            a4->f0x4_32 = a3->f0x4_32;
            if (((uint8_t)(a2 >> 12) & 4) == 0) {
                v4 = 2;
            } else {
                a4->f0x8_f32 = a3->f0x4_f32 * 0.5f;
                v4 = 3;
            }
        }
        v5 = v3 & 0x200;
        v6 = v3 & 0x10;
        if (v6 != 0 || v5 != 0) {
            *(uint32_u *)((void *)a4 + ((uint64_t)(uint32_t)v4 << 2)) = 0;
            *(uint32_u *)((void *)a4 + ((uint64_t)(uint32_t)(v4 + 1) << 2)) = a3->f0x4_32;
            if (v6 != 0 && v5 != 0) {
                *(uint32_u *)((void *)a4 + ((uint64_t)(uint32_t)(v4 + 2) << 2)) = 0;
                *(uint32_u *)((void *)a4 + ((uint64_t)(uint32_t)(v4 + 3) << 2)) = a3->f0x4_32;
            }
        }
    } else if (v2 == 1) {
        v7 = a2 >> 12;
        v8 = v7 & 0x200;
        v9 = v7 & 0x10;
        if (v9 != 0 || v8 != 0) {
            v10 = ((v7 & 4) | 8) >> 2;
            *(uint32_u *)((void *)a4 + ((uint64_t)v10 << 2)) = a3->f0x4_32;
            *(uint32_u *)((void *)a4 + ((uint64_t)(v10 + 1) << 2)) = a3->f0x4_32;
            if (v9 != 0 && v8 != 0) {
                *(float_u *)((void *)a4 + ((uint64_t)(v10 + 2) << 2)) = a3->f0x4_f32 * 0.5f;
                *(float_u *)((void *)a4 + ((uint64_t)(v10 + 3) << 2)) = a3->f0x4_f32 * 0.5f;
            }
        }
    } else {
        v11 = v2 - 2;
        if (v2 == 2) {
            v12 = a2 >> 12;
            v13 = v12 & 0x200;
            v14 = v12 & 0x10;
            if (v14 != 0 || v13 != 0) {
                a4->f0x4_f32 = a3->f0x4_f32 * 0.5f;
                if (((uint8_t)(a2 >> 12) & 4) == 0) {
                    v15 = 2;
                } else {
                    a4->f0x8_f32 = a3->f0x4_f32 * 0.25f;
                    v15 = 3;
                }
                *(float_u *)((void *)a4 + ((uint64_t)v15 << 2)) = a3->f0x4_f32 * 0.5f;
                *(uint32_u *)((void *)a4 + ((uint64_t)(v15 + 1) << 2)) = a3->f0x4_32;
                if (v14 != 0 && v13 != 0) {
                    *(float_u *)((void *)a4 + ((uint64_t)(v15 + 2) << 2)) = a3->f0x4_f32 * 0.25f;
                    *(float_u *)((void *)a4 + ((uint64_t)(v15 + 3) << 2)) = a3->f0x4_f32 * 0.75f;
                }
            } else if (((uint8_t)(a2 >> 12) & 3) != 0) {
                a4->f0x4_32 = a3->f0x4_32;
                if (((uint8_t)(a2 >> 12) & 4) != 0) {
                    a4->f0x8_f32 = a3->f0x4_f32 * 0.5f;
                }
            }
        } else if (v2 == 3) {
            v16 = a2 - ((a2 >> 15) & v11);
            if (v16 > v11) {
                v17 = (void *)a4 + 4;
                v18 = (uint32_t)((uint64_t)v16 - 1);
                do {
                    v19 = VCALL(a1, 27)(a1) /* likely */;
                    *(float_u *)v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v19)) * a3->f0x4_f32 * 4.656613e-10f;
                    v17 = v17 + 4;
                    v18 = v18 - 1;
                } while (v18 != 0);
            }
        }
    }
    if ((uint8_t)a2 == 0) {
        return;
    }
    if ((uint8_t)a2 < 16) {
        v20 = 0;
    } else {
        v21 = a3->f0x0_32;
        v22 = ((uint128_t)v21 << 96) | (((uint128_t)v21 << 64) | (((uint64_t)v21 << 32) | v21));
        if ((uint64_t)a4 > (uint64_t)a3 || (uint64_t)a4 + ((uint64_t)(uint32_t)(v1 - 1) << 2) < (uint64_t)a3) {
            v23 = 0;
            v24 = 8;
            do {
                v25 = (void *)a4 + (v23 << 2);
                *(uint128_u *)v25 = v_fadd32x4(*(uint128_u *)v25, v22);
                v26 = (uint32_t)v23 + 16;
                v27 = (void *)a4 + ((uint64_t)(uint32_t)(v24 - 4) << 2);
                *(uint128_u *)v27 = v_fadd32x4(*(uint128_u *)v27, v22);
                v28 = (void *)a4 + ((uint64_t)(uint32_t)v24 << 2);
                *(uint128_u *)v28 = v_fadd32x4(*(uint128_u *)v28, v22);
                v29 = (void *)a4 + ((uint64_t)(uint32_t)(v24 + 4) << 2);
                *(uint128_u *)v29 = v_fadd32x4(*(uint128_u *)v29, v22);
                v23 = v26;
                v24 = (uint32_t)v24 + 16;
            } while (v26 < ((uint32_t)(uint8_t)a2 & 0xfffffff0));
            v20 = v26;
        } else {
            v20 = 0;
        }
    }
    v30 = (uint8_t)a2;
    if ((uint32_t)v20 >= v30) {
        return;
    }
    v31 = (uint32_t)v20;
    v32 = v30 - (uint32_t)v20;
    if (v32 >= 4) {
        v33 = ((v32 - 4) >> 2) + 1;
        v34 = v33 << 2;
        v35 = v20 + v34;
        v36 = (void *)a4 + 8 + (v20 << 2);
        do {
            v37 = v36 - 8;
            v38 = v36 - 4;
            v39 = *(float_u *)v38;
            *(float_u *)v37 = *(float_u *)v37 + a3->f0x0_f32;
            *(float_u *)v38 = v39 + a3->f0x0_f32;
            v40 = v36 + 4;
            v41 = *(float_u *)v40;
            *(float_u *)v36 = a3->f0x0_f32 + *(float_u *)v36;
            *(float_u *)v40 = v41 + a3->f0x0_f32;
            v36 = v36 + 16;
            v33 = v33 - 1;
        } while (v33 != 0);
        if (v35 >= v30) {
            return;
        }
        v20 = v35;
        v31 = v31 + v34;
    }
    v42 = (void *)a4 + (v31 << 2);
    v43 = v30 - (uint32_t)v20;
    do {
        *(float_u *)v42 = *(float_u *)v42 + a3->f0x0_f32;
        v42 = v42 + 4;
        v43 = v43 - 1;
    } while (v43 != 0);
    return;
}
