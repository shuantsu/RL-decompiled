/* getLineText @ 0x1414b56e0
 * name: getLineText (registration table, likely)
 * registered (likely) as "getLineText" in the table at 0x142017fd0 (9 entries)
 * 508 bytes, 23 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b56f9 (indirect)
 *   0x1414b5714 (indirect)
 *   0x1414b5772 sub_141532de0
 *   0x1414b5786 sub_1414e77a0
 *   0x1414b57ae sub_1414921a0
 *   0x1414b57c4 sub_1413741b0
 *   0x1414b57d6 sub_141374d20
 *   0x1414b5812 sub_1413c4fb0
 *   0x1414b5829 sub_1414e77a0
 *   0x1414b5842 sub_1413c5580
 *   0x1414b5867 (indirect)
 *   0x1414b589c sub_1413c4ca0
 *   0x1414b58b3 sub_1414e77a0
 *   0x1414b58cc sub_1413c5580
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getLineText(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b56e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b56e0_35 * */
    uint64_t f0x10_64; /* struct s_1414b56e0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b56e0_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_0) == 64, "");

struct s_1414b56e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b56e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_32) == 32, "");

struct s_1414b56e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414921a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_33) == 232, "");

struct s_1414b56e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b56e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_34) == 240, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b56e0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b56e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_35) == 16, "");

struct s_1414921a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b56e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b56e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_36) == 48, "");

struct s_1414b56e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b56e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_37) == 32, "");

struct s_1414b56e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b56e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b56e0_39) == 28, "");

// 0x1414b56e0 getLineText (508 bytes)
// likely: that there is no result (heuristic)
void getLineText(struct s_1414b56e0_0 *a1)
{
    struct s_1414b56e0_32 *v1, *v2;
    struct s_1414b56e0_33 *v3;
    struct s_1414b56e0_34 *v4;
    uint32_t v5, v14, v18, v21;
    struct s_141532de0_0 *v6;
    uint128_t v7;
    int32_t v8;
    struct s_1414b56e0_35 *v9, *v13, *v17;
    struct s_1414921a0_0 *v10;
    void *v11, *v19, *v20, *v22;
    struct s_1414b56e0_39 *v12, *v16;
    uint64_t v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414b56e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b56e0_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b56e0_33 *)v2->f0x18_64;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414b56e0_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = f64_to_i32_trunc(as_f64((uint64_t)v7));
    if (v8 <= -1) {
        v9 = (struct s_1414b56e0_35 *)a1->f0x8_64;
        sub_1414e77a0(v9);
        v9->f0x0_8 = 0;
        return;
    }
    v10 = (struct s_1414921a0_0 *)v3->f0xe0_64;
    shadow_1 = 0;
    v11 = (void *)sub_1414921a0(v10, (uint32_t)v8, &shadow_1);
    if (v11 == NULL) {
        v12 = (struct s_1414b56e0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), &g_141f45ceb, 0, 0);
        v12->f0x18_32 = v12->f0x18_32 + 1;
        v13 = (struct s_1414b56e0_35 *)a1->f0x8_64;
        if (v13->f0x0_8 >= 5) {
            sub_1414e77a0(v13);
        }
        v13->f0x0_8 = 5;
        v13->f0x8_64 = (uint64_t)v12;
        v14 = v12->f0x18_32;
        v12->f0x18_32 = v14;
        if (v14 == 0) {
            sub_1413c5580(v12);
        }
    } else {
        sub_1413741b0(&shadow_0);
        sub_141374d20(&shadow_0, v11, shadow_1);
        v15 = shadow_0 & 0xfffffffffffffffc;
        v16 = (struct s_1414b56e0_39 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v15 + 12, *(uint64_u *)v15 & 0x7fffffffffffffff);
        v16->f0x18_32 = v16->f0x18_32 + 1;
        v17 = (struct s_1414b56e0_35 *)a1->f0x8_64;
        if (v17->f0x0_8 >= 5) {
            sub_1414e77a0(v17);
        }
        v17->f0x0_8 = 5;
        v17->f0x8_64 = (uint64_t)v16;
        v18 = v16->f0x18_32;
        v16->f0x18_32 = v18;
        if (v18 == 0) {
            sub_1413c5580(v16);
        }
        v19 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v20 = v19 + 8;
        v21 = *(uint32_u *)v20;
        *(uint32_u *)v20 = v21 - 1;
        if (v21 == 1) {
            v22 = *(ptr_u *)&g_14251f348;
            VCALL(v22, 12)(v22, v19) /* likely */;
            return;
        }
    }
    return;
}
