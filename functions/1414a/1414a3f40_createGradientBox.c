/* createGradientBox @ 0x1414a3f40
 * name: createGradientBox (registration table, likely)
 * registered (likely) as "createGradientBox" in the table at 0x1420182c0 (13 entries)
 * 934 bytes, 24 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a3f6b (indirect)
 *   0x1414a4029 sub_141532de0
 *   0x1414a407e sub_141532de0
 *   0x1414a40fa sub_141532de0
 *   0x1414a415a sub_141532de0
 *   0x1414a41b4 sub_141532de0
 *   0x1414a41df sub_1413ca7b0
 *   0x1414a4280 sub_1415247d0
 *   0x1414a42bf __security_check_cookie
 *   0x1414a42df sub_14150d4a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void createGradientBox(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a3f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a3f40_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3f40_0) == 64, "");

struct s_1414a3f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3f40_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a3f40 createGradientBox (934 bytes)
// likely: that there is no result (heuristic)
void createGradientBox(struct s_1414a3f40_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414a3f40_32 *v4, *v8, *v17, *v21, *v25, *v32;
    uint32_t v5, v9, v18, v22, v26;
    struct s_141532de0_0 *v6;
    uint128_t v7, v12, v16, v20, v24, v28;
    float v10, v13, v14, v15, v29, v30, v31, v33, v34, v35, v36, v37, v38;
    struct s_141532de0_0 *v11;
    struct s_141532de0_0 *v19;
    struct s_141532de0_0 *v23;
    struct s_141532de0_0 *v27;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 15) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v4 = (struct s_1414a3f40_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_78 = 0x3f80000000000000;
    *(uint64_u *)&local_78[8] = 0;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = (struct s_1414a3f40_32 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    v10 = (float)as_f64((uint64_t)v7);
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v11 = NULL;
    } else {
        v11 = (struct s_141532de0_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
    }
    sub_141532de0(v11, v8, /*out xmm0*/ &v12);
    v13 = (float)as_f64((uint64_t)v12);
    v14 = v10 * 0.5f;
    v15 = v13 * 0.5f;
    if ((int32_t)a1->f0x38_32 < 3) {
        v16 = 0;
    } else {
        v17 = (struct s_1414a3f40_32 *)a1->f0x30_64;
        v18 = a1->f0x3c_32 - 2;
        if (v18 > (v17->f0x30_32 << 5) - 32 + (uint32_t)((v17->f0x8_64 - v17->f0x10_64) >> 5)) {
            v19 = NULL;
        } else {
            v19 = (struct s_141532de0_0 *)(((uint64_t)(v18 & 0x1f) << 5) + *(uint64_u *)(v17->f0x28_64 + ((uint64_t)v18 >> 5 << 3)));
        }
        sub_141532de0(v19, v17, /*out xmm0*/ &v20);
        v16 = (uint128_t)as_u32((float)as_f64((uint64_t)v20));
        if ((int32_t)a1->f0x38_32 >= 4) {
            v21 = (struct s_1414a3f40_32 *)a1->f0x30_64;
            v22 = a1->f0x3c_32 - 3;
            if (v22 > (v21->f0x30_32 << 5) - 32 + (uint32_t)((v21->f0x8_64 - v21->f0x10_64) >> 5)) {
                v23 = NULL;
            } else {
                v23 = (struct s_141532de0_0 *)(((uint64_t)(v22 & 0x1f) << 5) + *(uint64_u *)(v21->f0x28_64 + ((uint64_t)v22 >> 5 << 3)));
            }
            sub_141532de0(v23, v21, /*out xmm0*/ &v24);
            v14 = v14 + (float)as_f64((uint64_t)v24);
            if ((int32_t)a1->f0x38_32 >= 5) {
                v25 = (struct s_1414a3f40_32 *)a1->f0x30_64;
                v26 = a1->f0x3c_32 - 4;
                if (v26 > (v25->f0x30_32 << 5) - 32 + (uint32_t)((v25->f0x8_64 - v25->f0x10_64) >> 5)) {
                    v27 = NULL;
                } else {
                    v27 = (struct s_141532de0_0 *)(((uint64_t)(v26 & 0x1f) << 5) + *(uint64_u *)(v25->f0x28_64 + ((uint64_t)v26 >> 5 << 3)));
                }
                sub_141532de0(v27, v25, /*out xmm0*/ &v28);
                v15 = v15 + (float)as_f64((uint64_t)v28);
            }
        }
    }
    v29 = v10 * 0.00061035156f;
    v30 = v13 * 0.00061035156f;
    sub_1413ca7b0(local_88, v16) /* likely */;
    v31 = *(float_u *)&local_88[12];
    v32 = (struct s_1414a3f40_32 *)a1->f0x30_64;
    v33 = *(float_u *)&local_88[4] * v29;
    *(float_u *)local_88 = *(float_u *)local_88 * v29;
    v34 = *(float_u *)&local_88[8];
    *(float_u *)&local_88[4] = v33;
    v35 = *(float_u *)&local_78[4] * v30;
    *(float_u *)&local_88[8] = v34 * v29;
    v36 = *(float_u *)local_78;
    *(float_u *)&local_78[4] = v35;
    v37 = *(float_u *)&local_78[12];
    *(float_u *)local_78 = v36 * v30;
    v38 = *(float_u *)&local_78[8] * v30;
    *(float_u *)&local_88[12] = v31 * v29 + v14;
    *(float_u *)&local_78[8] = v38;
    *(float_u *)&local_78[12] = v37 * v30 + v15;
    sub_1415247d0(v3, v32, local_88);
    return;
}
