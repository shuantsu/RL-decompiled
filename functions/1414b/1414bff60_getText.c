/* getText @ 0x1414bff60
 * name: getText (registration table, likely)
 * registered (likely) as "getText" in the table at 0x142018420 (10 entries)
 * 556 bytes, 25 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bff79 (indirect)
 *   0x1414bfffe sub_141533e10
 *   0x1414c004e sub_141533e10
 *   0x1414c00a0 sub_141532a70
 *   0x1414c00c1 sub_1414095d0
 *   0x1414c00fd sub_1413c4fb0
 *   0x1414c011e sub_1414e77a0
 *   0x1414c0137 sub_1413c5580
 *   0x1414c015c (indirect)
 *   0x1414c0181 sub_14150d4a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getText(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bff60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bff60_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bff60_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bff60_0) == 64, "");

struct s_1414bff60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414bff60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bff60_32) == 240, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bff60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414bff60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bff60_33) == 48, "");

struct s_1414bff60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414bff60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bff60_34) == 32, "");

struct s_1414bff60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bff60_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bff60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bff60_36) == 28, "");

struct s_1414bff60_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414bff60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bff60_37) == 16, "");

// 0x1414bff60 getText (556 bytes)
// likely: that there is no result (heuristic)
void getText(struct s_1414bff60_0 *a1)
{
    void *v1, *v2, *v21, *v22, *v24;
    uint64_t v3, v7, v11, v15, v17;
    struct s_1414bff60_32 *v4, *v8, *v12;
    uint32_t v5, v9, v13, v16, v20, v23;
    struct s_141533e10_0 *v6;
    struct s_141533e10_0 *v10;
    struct s_141532a70_0 *v14;
    struct s_1414bff60_36 *v18;
    struct s_1414bff60_37 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v4 = (struct s_1414bff60_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = sub_141533e10(v6, v4);
    v8 = (struct s_1414bff60_32 *)a1->f0x30_64;
    v9 = a1->f0x3c_32 - 1;
    if (v9 > (v8->f0x30_32 << 5) - 32 + (uint32_t)((v8->f0x8_64 - v8->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141533e10_0 *)(((uint64_t)(v9 & 0x1f) << 5) + *(uint64_u *)(v8->f0x28_64 + ((uint64_t)v9 >> 5 << 3)));
    }
    v11 = sub_141533e10(v10, v8);
    if ((int32_t)a1->f0x38_32 > 2) {
        v12 = (struct s_1414bff60_32 *)a1->f0x30_64;
        v13 = a1->f0x3c_32 - 2;
        if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
            v14 = NULL;
        } else {
            v14 = (struct s_141532a70_0 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
        }
        v15 = sub_141532a70(v14, v12);
    } else {
        v15 = (v11 & 0xffffffffffffff00) | 0;
    }
    if ((uint32_t)v11 > (uint32_t)v7) {
        v16 = v11;
    } else {
        v16 = (uint32_t)v7 + 1;
    }
    sub_1414095d0(v3 + 104, &shadow_0, (uint32_t)v7, v16, (uint8_t)v15);
    v17 = shadow_0 & 0xfffffffffffffffc;
    v18 = (struct s_1414bff60_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v17 + 12, *(uint64_u *)v17 & 0x7fffffffffffffff);
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v19 = (struct s_1414bff60_37 *)a1->f0x8_64;
    if (v19->f0x0_8 >= 5) {
        sub_1414e77a0(v19);
    }
    v19->f0x0_8 = 5;
    v19->f0x8_64 = (uint64_t)v18;
    v20 = v18->f0x18_32;
    v18->f0x18_32 = v20;
    if (v20 == 0) {
        sub_1413c5580(v18);
    }
    v21 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    return;
}
