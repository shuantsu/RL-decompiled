/* containsPoint @ 0x1414b7990
 * name: containsPoint (registration table, likely)
 * registered (likely) as "containsPoint" in the table at 0x142017d40 (15 entries)
 * 756 bytes, 43 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b79f4 sub_141533150
 *   0x1414b7a15 (indirect)
 *   0x1414b7a96 sub_1414fd480
 *   0x1414b7ac9 (indirect)
 *   0x1414b7af7 (indirect)
 *   0x1414b7b03 (indirect)
 *   0x1414b7b49 sub_1414fd200
 *   0x1414b7b57 sub_1413cd0a0
 *   0x1414b7b6d sub_1413cd0a0
 *   0x1414b7bcf sub_1414e77a0
 *   0x1414b7bf2 sub_1414e77a0
 *   0x1414b7c3c sub_1414e77a0
 *   0x1414b7c5f sub_1414e77a0
 *   0x1414b7c7d sub_14150d4a0
 * structure: 19 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value; P5 1 loads from read-only memory folded
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void containsPoint(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b7990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b7990_36 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b7990_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7990_0) == 64, "");

struct s_1414b7990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b7990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7990_32) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b7990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7990_33) == 40, "");

struct s_1414b7990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b7990_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7990_34) == 48, "");

struct s_1414b7990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7990_35) == 32, "");

struct s_1414b7990_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7990_36) == 9, "");

// 0x1414b7990 containsPoint (756 bytes)
// likely: that there is no result (heuristic)
void containsPoint(struct s_1414b7990_0 *a1)
{
    uint128_t xmm7; // = xmm7 at entry
    struct s_1414b7990_32 *v1, *v9;
    uint32_t v2;
    struct s_141533150_0 *v3;
    struct s_1414b7990_33 *v4;
    void *v5, *v6, *v10;
    uint64_t v7, v8, v19, v20, v22, v23;
    uint8_t v11, v12, v17;
    double v13, v14, v16;
    uint128_t v15;
    struct s_1414b7990_36 *v18, *v21;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78;
    uint8_t local_58;
    uint128_t local_38;

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414b7990_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533150_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = (struct s_1414b7990_33 *)sub_141533150(v3, v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)a1->f0x10_64;
    if (v5 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v5, 2)(v5) /* likely */ != 17) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
        return;
    }
    v6 = (void *)a1->f0x10_64;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    v7 = (uint64_t)&local_78;
    v8 = 2;
    do {
        *(uint8_t *)v7 = 0;
        v7 = v7 + 32;
        v8 = v8 - 1;
    } while (v8 != 0);
    v9 = (struct s_1414b7990_32 *)a1->f0x30_64;
    local_38 = xmm7;
    sub_1414fd480(v6 == NULL ? 0 : (uint64_t)v6 - 32, v9, local_98);
    v10 = (void *)(a1->f0x30_64 + 232);
    VCALL(&v4->f0x20_64, 11)((void *)v4 + 32, v10, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v10 + 40) + 24) + 1344, &local_78) /* likely */;
    VCALL(&v4->f0x20_64, 11)((void *)v4 + 32, v10, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v10 + 40) + 24) + 1352, &local_58) /* likely */;
    if ((uint32_t)VCALL(&v4->f0x20_64, 2)((void *)v4 + 32) /* likely */ != 16) {
        v11 = local_78;
        if (v11 == 0) goto L_b34;
        if (v11 == 10) goto L_b34;
        v12 = local_58;
        if (v12 == 0 || v12 == 10) goto L_b34;
    }
    sub_1414fd200(v4, a1->f0x30_64, &local_a8);
    v13 = as_f64(local_a8);
    if ((uint8_t)sub_1413cd0a0(v13) == 0) {
        v14 = as_f64(local_a0);
        if ((uint8_t)sub_1413cd0a0(v14) == 0) {
            v15 = local_88;
            if (!f64_unordered(v13, as_f64((uint64_t)v15)) && !f64_lessgreater(v13, as_f64((uint64_t)v15))) {
                v13 = v13 + 1.0;
            }
            v16 = as_f64((uint64_t)v_shuffle64x2(v15, v15, 1, 3));
            if (!f64_unordered(v14, v16) && !f64_lessgreater(v14, v16)) {
                v14 = v14 + 1.0;
            }
            if (!(as_f64((uint64_t)v15) >= v13) || !(v13 >= *(double_u *)local_98) || !(v16 >= v14) || !(v14 >= *(double_u *)&local_98[8])) {
                v17 = 0;
            } else {
                v17 = 1;
            }
            v18 = (struct s_1414b7990_36 *)a1->f0x8_64;
            sub_1414e77a0(v18);
            v18->f0x0_8 = 2;
            v18->f0x8_8 = v17;
            v19 = (uint64_t)&local_38;
            v20 = 2;
            for (;;) {
                v19 = v19 - 32;
                if (*(uint8_t *)v19 >= 5) {
                    sub_1414e77a0(v19);
                }
                if (v20 == 1) {
                    return;
                }
                v20 = v20 - 1;
            }
        }
    }
    v21 = (struct s_1414b7990_36 *)a1->f0x8_64;
    sub_1414e77a0(v21);
    v21->f0x0_8 = 2;
    v21->f0x8_8 = 0;
L_b34:
    v22 = (uint64_t)&local_38;
    v23 = 2;
    do {
        v22 = v22 - 32;
        if (*(uint8_t *)v22 >= 5) {
            sub_1414e77a0(v22);
        }
        v23 = v23 - 1;
    } while (v23 != 0);
    return;
}
