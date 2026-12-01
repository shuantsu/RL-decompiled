/* split @ 0x1414bef90
 * name: split (registration table, likely)
 * registered (likely) as "split" in the table at 0x142017090 (7 entries)
 * 471 bytes, 23 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414befa9 (indirect)
 *   0x1414bf044 sub_141533860
 *   0x1414bf05a sub_1413c5580
 *   0x1414bf06b sub_1413c5580
 *   0x1414bf0c2 sub_141532de0
 *   0x1414bf0f1 sub_141532050
 *   0x1414bf102 sub_141522040
 *   0x1414bf128 sub_14151f780
 *   0x1414bf13b sub_1413c5580
 * tail calls:
 *   sub_14150d4a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void split(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bef90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bef90_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bef90_0) == 64, "");

struct s_1414bef90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414bef90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bef90_32) == 240, "");

struct s_1414bef90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414bef90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bef90_33) == 48, "");

struct s_1414bef90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414bef90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bef90_34) == 32, "");

struct s_1414bef90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414bef90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bef90_35) == 320, "");

struct s_1414bef90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bef90_36) == 28, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bef90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bef90_37) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bef90 split (471 bytes)
// likely: that there is no result (heuristic)
void split(struct s_1414bef90_0 *a1)
{
    void *v1, *v2, *v4;
    struct s_1414bef90_36 *v3, *v8;
    struct s_1414bef90_32 *v5, *v12;
    uint32_t v6, v9, v10, v11, v13, v18, v19;
    struct s_141533860_0 *v7;
    struct s_141532de0_0 *v14;
    uint128_t v15;
    int32_t v16;
    struct s_1414bef90_37 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 8) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 312);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = NULL;
    } else {
        v5 = (struct s_1414bef90_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141533860_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_141533860(v7, &shadow_0, v5, 0xffffffff, 0);
        v8 = (struct s_1414bef90_36 *)shadow_0;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = v3->f0x18_32;
        v3->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v3);
        }
        v10 = v8->f0x18_32;
        v8->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v8);
        }
        v4 = (void *)v8->f0x0_64;
        v3 = v8;
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v11 = 0x3fffffff;
    } else {
        v12 = (struct s_1414bef90_32 *)a1->f0x30_64;
        v13 = a1->f0x3c_32 - 1;
        if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
            v14 = NULL;
        } else {
            v14 = (struct s_141532de0_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
        }
        sub_141532de0(v14, v12, /*out xmm0*/ &v15);
        v16 = f64_to_i32_trunc(as_f64((uint64_t)v15));
        v11 = v16 < 0 ? 0 : v16;
    }
    sub_141532050(&shadow_0, a1->f0x30_64, v2 == NULL ? 104 : (uint64_t)v2 + 72, v4, v11);
    v17 = (struct s_1414bef90_37 *)shadow_0;
    sub_141522040(a1->f0x8_64, v17);
    if (v17 != NULL) {
        v18 = v17->f0x18_32;
        if ((v18 & 0x3ffffff) != 0) {
            v17->f0x18_32 = v18 - 1;
            sub_14151f780(v17);
        }
    }
    v19 = v3->f0x18_32;
    v3->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
