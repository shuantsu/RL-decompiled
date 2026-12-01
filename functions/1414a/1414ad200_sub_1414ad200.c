/* sub_1414ad200 @ 0x1414ad200
 * registered (likely) as "equals" in the table at 0x1420177e0 (28 entries)
 * 306 bytes, 16 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ad266 sub_141533150
 *   0x1414ad27b (indirect)
 *   0x1414ad293 (indirect)
 *   0x1414ad2b3 sub_1414fd200
 *   0x1414ad2c4 sub_1414f3690
 *   0x1414ad2f3 sub_1414e77a0
 *   0x1414ad32b sub_14150d4a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019908 "Point"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414ad200(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ad200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ad200_34 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ad200_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad200_0) == 64, "");

struct s_1414ad200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad200_32) == 52, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ad200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad200_33) == 40, "");

struct s_1414ad200_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad200_34) == 9, "");

// 0x1414ad200 sub_1414ad200 (306 bytes)
// likely: that there is no result (heuristic)
void sub_1414ad200(struct s_1414ad200_0 *a1)
{
    uint8_t v1;
    struct s_1414ad200_32 *v2;
    uint32_t v3;
    struct s_141533150_0 *v4;
    struct s_1414ad200_33 *v5;
    void *v6, *v7;
    double v8, v9, v10, v11;
    struct s_1414ad200_34 *v12;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = 0;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v2 = (struct s_1414ad200_32 *)a1->f0x30_64;
        v3 = a1->f0x3c_32;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v4 = NULL;
        } else {
            v4 = (struct s_141533150_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        v5 = (struct s_1414ad200_33 *)sub_141533150(v4, v2);
        if (v5 != NULL) {
            if ((uint32_t)VCALL(&v5->f0x20_64, 2)((void *)v5 + 32) /* likely */ == 16) {
                v6 = (void *)a1->f0x10_64;
                if (v6 == NULL) {
                    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
                    return;
                }
                if ((uint32_t)VCALL(v6, 2)(v6) /* likely */ != 16) {
                    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Point") /* likely */;
                    return;
                }
                v7 = (void *)a1->f0x10_64;
                sub_1414fd200(v7 == NULL ? 0 : (uint64_t)v7 - 32, a1->f0x30_64, &local_28);
                sub_1414f3690(a1->f0x30_64, v5, &local_18);
                v8 = as_f64(local_28);
                v9 = as_f64(local_18);
                if (!f64_unordered(v8, v9)) {
                    if (!f64_lessgreater(v8, v9)) {
                        v10 = as_f64(local_20);
                        v11 = as_f64(local_10);
                        if (!f64_unordered(v10, v11)) {
                            if (!f64_lessgreater(v10, v11)) {
                                v1 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_1414ad200_34 *)a1->f0x8_64;
    sub_1414e77a0(v12);
    v12->f0x0_8 = 2;
    v12->f0x8_8 = v1;
    return;
}
