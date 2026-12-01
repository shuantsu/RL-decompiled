/* sub_1418a8db0 @ 0x1418a8db0
 * 948 bytes, 40 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a8dea (indirect)
 *   0x1418a8e16 (indirect)
 *   0x1418a8e36 sub_1418a8c00
 *   0x1418a8e68 (indirect)
 *   0x1418a8e84 memset (import)
 *   0x1418a8e96 memset (import)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418a8db0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a8c00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418a8db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[1224];
    uint64_t f0x550_64;
    uint64_t f0x558_64;
    uint8_t _pad_0x560[72];
    uint64_t f0x5a8_64; /* pointer */
    uint64_t f0x5b0_64; /* pointer */
    uint8_t _pad_0x5b8[24];
    uint8_t f0x5d0_8;
    uint8_t f0x5d1_8;
    uint8_t _pad_0x5d2[82];
    uint32_t f0x624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8db0_0) == 1576, "");

struct s_1418a8db0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1418a8db0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8db0_1) == 40, "");

struct s_1418a8db0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8db0_32) == 12, "");

// 0x1418a8db0 sub_1418a8db0 (948 bytes)
// likely: that there is no result (heuristic)
void sub_1418a8db0(struct s_1418a8db0_0 *a1, struct s_1418a8db0_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v5, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v38, *v39, *v40, *v41, *v42, *v43, *v45, *v47,
        *v48, *v49, *v50, *v51, *v52;
    uint64_t v2, v3, v7, v9, v11, v12, v14, v29, v37, v46;
    struct s_1418a8db0_32 *v4;
    uint128_t v6;
    uint32_t v8, v10, v44;

    VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
    if (a1->f0x5a8_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        a1->f0x5a8_64 = VCALL(v1, 2)(v1, (uint64_t)a1->f0x624_32 * 12, 0) /* likely */;
    }
    v2 = a2->f0x20_32;
    v3 = a2->f0x24_32;
    v4 = (struct s_1418a8db0_32 *)a2->f0x8_64;
    v5 = (void *)a2->f0x10_64;
    v6 = sub_1418a8c00(a1, a2->f0x0_32);
    if (a1->f0x5d1_8 == 0) {
        v7 = a1->f0x558_64 - a1->f0x550_64;
        v8 = (uint16_t)VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */ + (uint32_t)(v7 >> 5);
        memset(a1->f0x5a8_64, 0, v8 * 12) /* likely */;
        memset(a1->f0x5b0_64, 0, v8 << 1) /* likely */;
        a1->f0x5d1_8 = 1;
    }
    if (a4 < 4) {
        v9 = 0;
    } else {
        v10 = ((a4 - 4) >> 2) + 1;
        v11 = a3 + 1;
        v12 = v10;
        do {
            v13 = (void *)a1->f0x5a8_64;
            v14 = (uint32_t)(v11 - 1);
            v15 = (void *)a1->f0x5b0_64;
            if (v5 != NULL) {
                if ((*(uint8_t *)v5 & 1) != 0) {
                    v16 = v15 + (v14 << 1);
                    *(uint16_u *)v16 = *(uint16_u *)v16 | 1;
                }
                v5 = v5 + v3;
            }
            if (v4 != NULL) {
                v17 = v15 + (v14 << 1);
                *(uint16_u *)v17 = *(uint16_u *)v17 | 2;
                v18 = v13 + v14 * 12;
                *(float_u *)v18 = as_f32((uint32_t)v6) * v4->f0x0_f32 + *(float_u *)v18;
                v19 = v18 + 4;
                *(float_u *)v19 = as_f32((uint32_t)v6) * v4->f0x4_f32 + *(float_u *)v19;
                v20 = v18 + 8;
                *(float_u *)v20 = as_f32((uint32_t)v6) * v4->f0x8_f32 + *(float_u *)v20;
                v4 = (void *)v4 + v2;
            }
            v21 = (void *)a1->f0x5a8_64;
            v22 = (void *)a1->f0x5b0_64;
            if (v5 != NULL) {
                if ((*(uint8_t *)v5 & 1) != 0) {
                    v23 = v22 + (v11 << 1);
                    *(uint16_u *)v23 = *(uint16_u *)v23 | 1;
                }
                v5 = v5 + v3;
            }
            if (v4 != NULL) {
                v24 = v22 + (v11 << 1);
                *(uint16_u *)v24 = *(uint16_u *)v24 | 2;
                v25 = v21 + v11 * 12;
                *(float_u *)v25 = as_f32((uint32_t)v6) * v4->f0x0_f32 + *(float_u *)v25;
                v26 = v25 + 4;
                *(float_u *)v26 = as_f32((uint32_t)v6) * v4->f0x4_f32 + *(float_u *)v26;
                v27 = v25 + 8;
                *(float_u *)v27 = as_f32((uint32_t)v6) * v4->f0x8_f32 + *(float_u *)v27;
                v4 = (void *)v4 + v2;
            }
            v28 = (void *)a1->f0x5a8_64;
            v29 = (uint32_t)(v11 + 1);
            v30 = (void *)a1->f0x5b0_64;
            if (v5 != NULL) {
                if ((*(uint8_t *)v5 & 1) != 0) {
                    v31 = v30 + (v29 << 1);
                    *(uint16_u *)v31 = *(uint16_u *)v31 | 1;
                }
                v5 = v5 + v3;
            }
            if (v4 != NULL) {
                v32 = v30 + (v29 << 1);
                *(uint16_u *)v32 = *(uint16_u *)v32 | 2;
                v33 = v28 + v29 * 12;
                *(float_u *)v33 = as_f32((uint32_t)v6) * v4->f0x0_f32 + *(float_u *)v33;
                v34 = v33 + 4;
                *(float_u *)v34 = as_f32((uint32_t)v6) * v4->f0x4_f32 + *(float_u *)v34;
                v35 = v33 + 8;
                *(float_u *)v35 = as_f32((uint32_t)v6) * v4->f0x8_f32 + *(float_u *)v35;
                v4 = (void *)v4 + v2;
            }
            v36 = (void *)a1->f0x5a8_64;
            v37 = (uint32_t)(v11 + 2);
            v38 = (void *)a1->f0x5b0_64;
            if (v5 != NULL) {
                if ((*(uint8_t *)v5 & 1) != 0) {
                    v39 = v38 + (v37 << 1);
                    *(uint16_u *)v39 = *(uint16_u *)v39 | 1;
                }
                v5 = v5 + v3;
            }
            if (v4 != NULL) {
                v40 = v38 + (v37 << 1);
                *(uint16_u *)v40 = *(uint16_u *)v40 | 2;
                v41 = v36 + v37 * 12;
                *(float_u *)v41 = as_f32((uint32_t)v6) * v4->f0x0_f32 + *(float_u *)v41;
                v42 = v41 + 4;
                *(float_u *)v42 = as_f32((uint32_t)v6) * v4->f0x4_f32 + *(float_u *)v42;
                v43 = v41 + 8;
                *(float_u *)v43 = as_f32((uint32_t)v6) * v4->f0x8_f32 + *(float_u *)v43;
                v4 = (void *)v4 + v2;
            }
            v11 = (uint32_t)v11 + 4;
            v12 = v12 - 1;
        } while (v12 != 0);
        v9 = v10 << 2;
    }
    v44 = v9;
    for (; v44 < a4; v44 = (uint32_t)v9 + 1, v9 = v44) {
        v45 = (void *)a1->f0x5a8_64;
        v46 = (uint32_t)(v9 + a3);
        v47 = (void *)a1->f0x5b0_64;
        if (v5 != NULL) {
            if ((*(uint8_t *)v5 & 1) != 0) {
                v48 = v47 + (v46 << 1);
                *(uint16_u *)v48 = *(uint16_u *)v48 | 1;
            }
            v5 = v5 + v3;
        }
        if (v4 != NULL) {
            v49 = v47 + (v46 << 1);
            *(uint16_u *)v49 = *(uint16_u *)v49 | 2;
            v50 = v45 + v46 * 12;
            *(float_u *)v50 = as_f32((uint32_t)v6) * v4->f0x0_f32 + *(float_u *)v50;
            v51 = v50 + 4;
            *(float_u *)v51 = as_f32((uint32_t)v6) * v4->f0x4_f32 + *(float_u *)v51;
            v52 = v50 + 8;
            *(float_u *)v52 = as_f32((uint32_t)v6) * v4->f0x8_f32 + *(float_u *)v52;
            v4 = (void *)v4 + v2;
        }
    }
    a1->f0x5d0_8 = 1;
    return;
}
