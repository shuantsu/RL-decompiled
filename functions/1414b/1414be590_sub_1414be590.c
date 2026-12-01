/* sub_1414be590 @ 0x1414be590
 * registered (likely) as "concat" in the table at 0x142017000 (11 entries)
 * 425 bytes, 17 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414be5a9 (indirect)
 *   0x1414be5f2 sub_141374270
 *   0x1414be660 sub_141533860
 *   0x1414be676 sub_141374e20
 *   0x1414be684 sub_1413c5580
 *   0x1414be6c2 sub_1413c4fb0
 *   0x1414be6e1 sub_1414e77a0
 *   0x1414be702 sub_1413c5580
 *   0x1414be70c sub_1413743b0
 *   0x1414be72e sub_14150d4a0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414be590(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414be590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414be590_39 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414be590_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_0) == 64, "");

struct s_1414be590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_32) == 36, "");

struct s_1414be590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414be590_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_33) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414be590_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_34) == 28, "");

struct s_1414be590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414be590_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_35) == 48, "");

struct s_1414be590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414be590_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_36) == 32, "");

struct s_1414be590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414be590_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_38) == 28, "");

struct s_1414be590_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414be590_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be590_39) == 16, "");

// 0x1414be590 sub_1414be590 (425 bytes)
// likely: that there is no result (heuristic)
void sub_1414be590(struct s_1414be590_0 *a1)
{
    void *v1, *v2;
    struct s_1414be590_32 *v3;
    int32_t v4, v10;
    struct s_1414be590_33 *v5;
    uint32_t v6, v9, v14;
    struct s_141533860_0 *v7;
    struct s_1414be590_34 *v8;
    uint64_t v11;
    struct s_1414be590_38 *v12;
    struct s_1414be590_39 *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 8) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = *(ptr_u *)((v2 == NULL ? 0 : (uint64_t)v2 - 32) + 104);
    sub_141374270(&local_38, v3->f0x0_64, v3->f0x20_32, *(uint64_u *)&g_14251f348);
    if ((int32_t)a1->f0x38_32 >= 1) {
        v4 = 0;
        do {
            v5 = (struct s_1414be590_33 *)a1->f0x30_64;
            v6 = a1->f0x3c_32 - v4;
            if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
                v7 = NULL;
            } else {
                v7 = (struct s_141533860_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
            }
            sub_141533860(v7, &shadow_0, v5, 0xffffffff, 0);
            v8 = (struct s_1414be590_34 *)shadow_0;
            sub_141374e20(&local_38, v8->f0x0_64, 0xffffffffffffffff);
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_1413c5580(v8);
            }
            v10 = v4 + 1;
            v4 = v10;
        } while (v4 < (int32_t)a1->f0x38_32);
    }
    v11 = local_38;
    v12 = (struct s_1414be590_38 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v11 != 0 ? v11 : (uint64_t)&g_141f45ceb, local_30);
    v12->f0x18_32 = v12->f0x18_32 + 1;
    v13 = (struct s_1414be590_39 *)a1->f0x8_64;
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
    sub_1413743b0(&local_38);
    return;
}
