/* contains @ 0x1414b7740
 * name: contains (registration table, likely)
 * registered (likely) as "contains" in the table at 0x142017dd0 (7 entries)
 * 592 bytes, 31 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b77a5 sub_1414d64f0
 *   0x1414b77fb sub_1414d64f0
 *   0x1414b7810 (indirect)
 *   0x1414b7844 sub_1414fd480
 *   0x1414b7852 sub_141532de0
 *   0x1414b7863 sub_141532de0
 *   0x1414b78c5 sub_1414e77a0
 *   0x1414b7934 sub_14150d4a0
 *   0x1414b7945 sub_1414e77a0
 *   0x1414b7956 sub_1414e77a0
 *   0x1414b797b sub_1414e77a0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void contains(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b7740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b7740_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b7740_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7740_0) == 64, "");

struct s_1414b7740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7740_32) == 52, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b7740_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7740_33) == 9, "");

// 0x1414b7740 contains (592 bytes)
// likely: that there is no result (heuristic)
void contains(struct s_1414b7740_0 *a1)
{
    struct s_1414b7740_33 *v1, *v19;
    struct s_1414b7740_32 *v2, *v5, *v10;
    uint32_t v3, v6;
    struct s_1414d64f0_1 *v4;
    struct s_1414d64f0_1 *v7;
    void *v8, *v9;
    uint128_t v11, v12, v15;
    uint64_t v13, v14;
    double v16, v17;
    uint8_t v18;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x38_32 < 2) {
        v1 = (struct s_1414b7740_33 *)a1->f0x8_64;
        sub_1414e77a0(v1);
        v1->f0x0_8 = 2;
        v1->f0x8_8 = 0;
        return;
    }
    v2 = (struct s_1414b7740_32 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414d64f0_1 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    sub_1414d64f0(&local_38, v4);
    v5 = (struct s_1414b7740_32 *)a1->f0x30_64;
    v6 = a1->f0x3c_32 - 1;
    if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
        v7 = NULL;
    } else {
        v7 = (struct s_1414d64f0_1 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
    }
    sub_1414d64f0(&local_58, v7);
    v8 = (void *)a1->f0x10_64;
    if (v8 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    } else if ((uint32_t)VCALL(v8, 2)(v8) /* likely */ != 17) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    } else {
        v9 = (void *)a1->f0x10_64;
        v10 = (struct s_1414b7740_32 *)a1->f0x30_64;
        *(uint128_u *)local_78 = 0;
        local_68 = 0;
        sub_1414fd480(v9 == NULL ? 0 : (uint64_t)v9 - 32, v10, local_78);
        sub_141532de0(&local_38, a1->f0x30_64, /*out xmm0*/ &v11);
        sub_141532de0(&local_58, a1->f0x30_64, /*out xmm0*/ &v12);
        shadow_0 = v11;
        v13 = shadow_0;
        if ((v13 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v13 & 0xfffffffffffff) == 0) {
            shadow_0 = v12;
            v14 = shadow_0;
            if ((v14 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v14 & 0xfffffffffffff) == 0) {
                v15 = local_68;
                if (f64_unordered(as_f64((uint64_t)v11), as_f64((uint64_t)v15)) || f64_lessgreater(as_f64((uint64_t)v11), as_f64((uint64_t)v15))) {
                    v16 = as_f64((uint64_t)v11);
                } else {
                    v16 = as_f64((uint64_t)v11) + 1.0;
                }
                v17 = as_f64((uint64_t)v_shuffle64x2(v15, v15, 1, 3));
                if (!f64_unordered(as_f64((uint64_t)v12), v17) && !f64_lessgreater(as_f64((uint64_t)v12), v17)) {
                    v12 = insert128(v12, as_u64(as_f64((uint64_t)v12) + 1.0), 0, 64);
                }
                if (!(as_f64((uint64_t)v15) >= v16) || !(v16 >= *(double_u *)local_78)) {
                    v18 = 0;
                } else if (!(v17 >= as_f64((uint64_t)v12)) || !(as_f64((uint64_t)v12) >= *(double_u *)&local_78[8])) {
                    v18 = 0;
                } else {
                    v18 = 1;
                }
            } else {
                v18 = 0;
            }
        } else {
            v18 = 0;
        }
        v19 = (struct s_1414b7740_33 *)a1->f0x8_64;
        sub_1414e77a0(v19);
        v19->f0x0_8 = 2;
        v19->f0x8_8 = v18;
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
