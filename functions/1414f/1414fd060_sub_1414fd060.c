/* sub_1414fd060 @ 0x1414fd060
 * 413 bytes, 14 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fd07f sub_1414e77a0
 *   0x1414fd0e5 sub_141532de0
 *   0x1414fd0f4 (indirect)
 *   0x1414fd14f (indirect)
 *   0x1414fd15e class_14201a758::class_14201a758 (8)
 *   0x1414fd171 floor (import)
 *   0x1414fd190 floor (import)
 *   0x1414fd1af sub_14152bf30
 *   0x1414fd1bb sub_141522040
 *   0x1414fd1e2 sub_14151f780
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1414fd060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fd060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414fd060_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414fd060_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_0) == 64, "");

struct s_1414fd060_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_32) == 1, "");

struct s_1414fd060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414fd060_34 * */
    uint64_t f0xe8_64; /* struct s_1414fd060_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_33) == 240, "");

struct s_1414fd060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414fd060_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_34) == 40, "");

struct s_1414fd060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_35) == 24, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fd060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_36) == 64, "");

struct s_1414fd060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_37) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414fd060_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fd060_38) == 28, "");

// 0x1414fd060 sub_1414fd060 (413 bytes)
// likely: that there is no result (heuristic)
void sub_1414fd060(struct s_1414fd060_0 *a1)
{
    struct s_1414fd060_32 *v1;
    struct s_1414fd060_33 *v2, *v17;
    void *v3, *v11;
    uint32_t v4, v5, v9, v10, v18;
    struct s_141532de0_0 *v6;
    uint128_t v7, v14, v15, v16;
    struct s_1414fd060_36 *v8;
    struct class_14201a758 *v12;
    struct s_1414fd060_38 *v13;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1414fd060_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414fd060_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x3c_32;
        if (v5 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141532de0(v6, v2, /*out xmm0*/ &v7);
        v4 = f64_to_i32_trunc(as_f64((uint64_t)v7));
    }
    if (v4 >= (uint32_t)VCALL(v3, 45)(v3) /* likely */) {
        return;
    }
    if (v4 < 6) {
        v8 = v3 + 4712 + (uint64_t)v4 * 80;
    } else {
        v8 = NULL;
    }
    v9 = v8->f0x38_32;
    v10 = v8->f0x3c_32;
    v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v12 = (struct class_14201a758 *)VCALL(v11, 10)(v11, 104, 0) /* likely */;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_1414fd060_38 *)class_14201a758__ctor_8(v12, a1->f0x30_64);
    }
    v14 = v_fconvert32to64x2((uint64_t)v9);
    local_38 = as_u64(as_f64((uint64_t)floor(insert128(v14, as_u64(as_f64((uint64_t)v14) + 0.5), 0, 64)) /* likely */) * 0.05);
    v15 = v_fconvert32to64x2((uint64_t)v10);
    v16 = floor(insert128(v15, as_u64(as_f64((uint64_t)v15) + 0.5), 0, 64)) /* likely */;
    v17 = (struct s_1414fd060_33 *)a1->f0x30_64;
    local_30 = as_u64(as_f64((uint64_t)v16) * 0.05);
    sub_14152bf30(v13, v17, &local_38);
    sub_141522040(a1->f0x8_64, v13);
    if (v13 != NULL) {
        v18 = v13->f0x18_32;
        if ((v18 & 0x3ffffff) != 0) {
            v13->f0x18_32 = v18 - 1;
            sub_14151f780(v13);
        }
    }
    return;
}
