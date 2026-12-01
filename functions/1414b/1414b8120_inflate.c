/* inflate @ 0x1414b8120
 * name: inflate (registration table, likely)
 * registered (likely) as "inflate" in the table at 0x142017dd0 (7 entries)
 * 520 bytes, 18 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b8194 sub_1414d8df0
 *   0x1414b81e8 sub_1414d8df0
 *   0x1414b8202 (indirect)
 *   0x1414b8249 sub_1414fd480
 *   0x1414b8257 sub_141532de0
 *   0x1414b8268 sub_141532de0
 *   0x1414b82b9 sub_14152c090
 *   0x1414b82e2 sub_14150d4a0
 *   0x1414b830a sub_1414e77a0
 *   0x1414b831b sub_1414e77a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018dd0 "Rectangle"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void inflate(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b8120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b8120_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8120_0) == 64, "");

struct s_1414b8120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b8120_32) == 52, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414b8120 inflate (520 bytes)
// likely: that there is no result (heuristic)
void inflate(struct s_1414b8120_0 *a1)
{
    uint8_t v1;
    struct s_1414b8120_32 *v2, *v5, *v10, *v14;
    uint32_t v3, v6;
    struct s_1414d8df0_1 *v4;
    struct s_1414d8df0_1 *v7;
    void *v8, *v9, *v11;
    uint128_t v12, v13;
    double v15, v16, v17;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58;
    uint8_t local_38;

    v1 = 0;
    local_38 = 0;
    local_58 = 0;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v2 = (struct s_1414b8120_32 *)a1->f0x30_64;
        v3 = a1->f0x3c_32;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1414d8df0_1 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        sub_1414d8df0(&local_38, v4);
        if ((int32_t)a1->f0x38_32 >= 2) {
            v5 = (struct s_1414b8120_32 *)a1->f0x30_64;
            v6 = a1->f0x3c_32 - 1;
            if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
                v7 = NULL;
            } else {
                v7 = (struct s_1414d8df0_1 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
            }
            sub_1414d8df0(&local_58, v7);
            v1 = local_58;
        }
    }
    v8 = (void *)a1->f0x10_64;
    if (v8 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    } else if ((uint32_t)VCALL(v8, 2)(v8) /* likely */ != 17) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Rectangle") /* likely */;
    } else {
        v9 = (void *)a1->f0x10_64;
        v10 = (struct s_1414b8120_32 *)a1->f0x30_64;
        v11 = (void *)(v9 == NULL ? 0 : (uint64_t)v9 - 32);
        *(uint128_u *)local_78 = 0;
        *(uint128_u *)local_68 = 0;
        sub_1414fd480(v11, v10, local_78);
        sub_141532de0(&local_58, a1->f0x30_64, /*out xmm0*/ &v12);
        sub_141532de0(&local_38, a1->f0x30_64, /*out xmm0*/ &v13);
        v14 = (struct s_1414b8120_32 *)a1->f0x30_64;
        v15 = *(double_u *)local_68 + as_f64((uint64_t)v13);
        v16 = *(double_u *)&local_78[8] - as_f64((uint64_t)v12);
        *(double_u *)local_78 = *(double_u *)local_78 - as_f64((uint64_t)v13);
        v17 = *(double_u *)&local_68[8] + as_f64((uint64_t)v12);
        *(double_u *)local_68 = v15;
        *(double_u *)&local_78[8] = v16;
        *(double_u *)&local_68[8] = v17;
        sub_14152c090(v11, v14, local_78);
    }
    if (v1 >= 5) {
        sub_1414e77a0(&local_58);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
