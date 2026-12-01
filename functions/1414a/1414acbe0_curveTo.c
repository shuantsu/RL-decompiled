/* curveTo @ 0x1414acbe0
 * name: curveTo (registration table, likely)
 * registered (likely) as "curveTo" in the table at 0x1420177e0 (28 entries)
 * 478 bytes, 18 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414acc10 (indirect)
 *   0x1414acc85 sub_141532de0
 *   0x1414accd7 sub_141532de0
 *   0x1414acd28 sub_141532de0
 *   0x1414acd75 sub_141532de0
 *   0x1414acd99 sub_1414e6410
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void curveTo(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414acbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414acbe0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414acbe0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414acbe0_0) == 64, "");

struct s_1414acbe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414acbe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414acbe0_32) == 32, "");

struct s_1414acbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414acbe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414acbe0_33) == 232, "");

struct s_1414acbe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414acbe0_34) == 110, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414acbe0 curveTo (478 bytes)
// likely: that there is no result (heuristic)
void curveTo(struct s_1414acbe0_0 *a1)
{
    struct s_1414acbe0_32 *v1;
    struct s_1414acbe0_34 *v2;
    struct s_1414acbe0_33 *v3, *v7, *v11, *v15;
    uint32_t v4, v8, v12, v16;
    struct s_141532de0_0 *v5;
    uint128_t v6, v10, v14, v18;
    struct s_141532de0_0 *v9;
    struct s_141532de0_0 *v13;
    struct s_141532de0_0 *v17;

    v1 = (struct s_1414acbe0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414acbe0_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL || (int32_t)a1->f0x38_32 < 4) {
        return;
    }
    v3 = (struct s_1414acbe0_33 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141532de0_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    sub_141532de0(v5, v3, /*out xmm0*/ &v6);
    v7 = (struct s_1414acbe0_33 *)a1->f0x30_64;
    v8 = a1->f0x3c_32 - 1;
    if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
        v9 = NULL;
    } else {
        v9 = (struct s_141532de0_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
    }
    sub_141532de0(v9, v7, /*out xmm0*/ &v10);
    v11 = (struct s_1414acbe0_33 *)a1->f0x30_64;
    v12 = a1->f0x3c_32 - 2;
    if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
        v13 = NULL;
    } else {
        v13 = (struct s_141532de0_0 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
    }
    sub_141532de0(v13, v11, /*out xmm0*/ &v14);
    v15 = (struct s_1414acbe0_33 *)a1->f0x30_64;
    v16 = a1->f0x3c_32 - 3;
    if (v16 > (v15->f0x30_32 << 5) - 32 + (uint32_t)((v15->f0x8_64 - v15->f0x10_64) >> 5)) {
        v17 = NULL;
    } else {
        v17 = (struct s_141532de0_0 *)(((uint64_t)(v16 & 0x1f) << 5) + *(uint64_u *)(v15->f0x28_64 + ((uint64_t)v16 >> 5 << 3)));
    }
    sub_141532de0(v17, v15, /*out xmm0*/ &v18);
    sub_1414e6410((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2), (float)as_f64((uint64_t)v6), (float)as_f64((uint64_t)v10), (float)as_f64((uint64_t)v14), (float)as_f64((uint64_t)v18));
    return;
}
