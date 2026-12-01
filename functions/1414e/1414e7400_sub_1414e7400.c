/* sub_1414e7400 @ 0x1414e7400
 * 371 bytes, 12 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e7476 sub_141532de0
 *   0x1414e74c4 sub_141533e10
 *   0x1414e7530 sub_1413cda30
 * tail calls:
 *   sub_141390190
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e7400(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e7400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414e7400_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7400_0) == 64, "");

struct s_1414e7400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414e7400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7400_32) == 232, "");

struct s_1414e7400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e7400_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7400_33) == 40, "");

struct s_1414e7400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141390190_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7400_34) == 24, "");

struct s_141390190_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e7400_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7400_35) == 16, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e7400_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7400_36) == 107, "");

// 0x1414e7400 sub_1414e7400 (371 bytes)
// likely: that there is no result (heuristic)
void sub_1414e7400(struct s_1414e7400_0 *a1)
{
    struct s_1414e7400_32 *v1, *v6, *v10;
    struct s_141390190_0 *v2;
    uint32_t v3, v7, v11;
    struct s_141532de0_0 *v4;
    uint128_t v5;
    struct s_141533e10_0 *v8;
    uint64_t v9;
    struct s_1414e7400_35 *v12;
    struct s_1414e7400_36 *v13, *v15;
    struct s_1413cda30_0 *v14;

    v1 = (struct s_1414e7400_32 *)a1->f0x30_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16);
    v3 = a1->f0x3c_32 - 1;
    if (v3 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141532de0_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    sub_141532de0(v4, v1, /*out xmm0*/ &v5);
    v6 = (struct s_1414e7400_32 *)a1->f0x30_64;
    v7 = a1->f0x3c_32 - 2;
    if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
        v8 = NULL;
    } else {
        v8 = (struct s_141533e10_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
    }
    v9 = sub_141533e10(v8, v6);
    v10 = (struct s_1414e7400_32 *)a1->f0x30_64;
    v11 = a1->f0x3c_32;
    if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
        v12 = NULL;
    } else {
        v12 = (struct s_1414e7400_35 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
    }
    if (v12->f0x0_8 != 7 || v10 == NULL) {
        v13 = NULL;
    } else {
        v14 = (struct s_1413cda30_0 *)v12->f0x8_64;
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = (struct s_1414e7400_36 *)sub_1413cda30(v14, *(uint64_u *)(*(uint64_u *)(v10->f0xe0_64 + 32) + 16));
            if (v15 == NULL) {
                v13 = NULL;
            } else {
                v13 = v15->f0x6a_8 >> 7 != 0 ? v15 : NULL;
            }
        }
    }
    sub_141390190(v2, v13, (uint32_t)v9, f64_to_i32_trunc(as_f64((uint64_t)v5))); return;
}
