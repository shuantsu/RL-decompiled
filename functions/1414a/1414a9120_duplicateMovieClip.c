/* duplicateMovieClip @ 0x1414a9120
 * name: duplicateMovieClip (registration table, likely)
 * registered (likely) as "duplicateMovieClip" in the table at 0x142017830 (20 entries)
 * 475 bytes, 25 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a9133 sub_1414e77a0
 *   0x1414a9159 (indirect)
 *   0x1414a91d3 sub_141533300
 *   0x1414a9267 sub_141533860
 *   0x1414a9279 (indirect)
 *   0x1414a9286 sub_141532de0
 *   0x1414a92a2 sub_1414e3030
 *   0x1414a92c7 sub_1413c5580
 *   0x1414a92cf sub_1413cc670
 *   0x1414a92e0 sub_141521f30
 *   0x1414a92ed sub_14135f720
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void duplicateMovieClip(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a9120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a9120_32 * */
    uint64_t f0x10_64; /* struct s_1414a9120_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a9120_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9120_0) == 64, "");

struct s_1414a9120_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9120_32) == 1, "");

struct s_1414a9120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414a9120_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9120_33) == 32, "");

struct s_1414a9120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a9120_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9120_34) == 232, "");

struct s_1414a9120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9120_35) == 110, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e3030_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a9120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9120_36) == 12, "");

struct s_1414a9120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9120_37) == 28, "");

// 0x1414a9120 duplicateMovieClip (475 bytes)
// likely: that there is no result (heuristic)
void duplicateMovieClip(struct s_1414a9120_0 *a1)
{
    struct s_1414a9120_32 *v1;
    struct s_1414a9120_33 *v2;
    struct s_1414a9120_35 *v3;
    int32_t v4;
    uint64_t v5;
    struct s_1414a9120_34 *v6, *v9;
    uint32_t v7, v10, v11, v20;
    struct s_141533300_0 *v8;
    struct s_141532de0_0 *v12;
    struct s_141533860_0 *v13;
    void *v14;
    struct s_1414e3030_0 *v15;
    uint128_t v16;
    struct s_1414a9120_36 *v17;
    bool v18;
    struct s_1414a9120_37 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414a9120_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414a9120_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (struct s_1414a9120_35 *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x38_32;
    if (v4 < 2) {
        return;
    }
    if (v4 != 3) {
        v5 = 0;
    } else {
        v6 = (struct s_1414a9120_34 *)a1->f0x30_64;
        v7 = a1->f0x3c_32 - 2;
        if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141533300_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
        }
        v5 = sub_141533300(v8, v6);
    }
    v9 = (struct s_1414a9120_34 *)a1->f0x30_64;
    v10 = a1->f0x3c_32;
    v11 = v10 - 1;
    if (v11 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
        v12 = NULL;
    } else {
        v12 = (struct s_141532de0_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
    }
    if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
        v13 = NULL;
    } else {
        v13 = (struct s_141533860_0 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
    }
    sub_141533860(v13, &shadow_0, v9, 0xffffffff, 0);
    v14 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v15 = (struct s_1414e3030_0 *)VCALL(v14, 1)(v14) /* likely */;
    sub_141532de0(v12, a1->f0x30_64, /*out xmm0*/ &v16);
    v17 = (struct s_1414a9120_36 *)sub_1414e3030(v15, &shadow_0, f64_to_i32_trunc(as_f64((uint64_t)v16)) + 0x4000, v5);
    v18 = v17 == NULL;
    if (!v18) {
        v17->f0x8_32 = v17->f0x8_32 + 1;
    }
    v19 = (struct s_1414a9120_37 *)shadow_0;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    if ((uint32_t)sub_1413cc670(v3) >= 6) {
        sub_141521f30(a1->f0x8_64, v17);
    }
    if (!v18) {
        sub_14135f720(v17);
    }
    return;
}
