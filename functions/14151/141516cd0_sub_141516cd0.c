/* sub_141516cd0 @ 0x141516cd0
 * 417 bytes, 18 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141516d1e sub_141513a60
 *   0x141516d34 sub_1414d6820
 *   0x141516d3f sub_141517050
 *   0x141516d83 sub_1413c4fb0
 *   0x141516d9f sub_1414d6820
 *   0x141516dc1 (indirect)
 *   0x141516dd2 sub_1413c5580
 *   0x141516de3 sub_1414e77a0
 *   0x141516e22 sub_141393760
 *   0x141516e56 sub_14151f780
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141516cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141516cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141516cd0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_0) == 57, "");

struct s_141516cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141516cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_32) == 240, "");

struct s_141516cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_33) == 40, "");

struct s_141516cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141516cd0_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_34) == 104, "");

struct s_141516cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141516cd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_35) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141516cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_36) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141516cd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141516cd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_38) == 28, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_141516cd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516cd0_39) == 28, "");

// 0x141516cd0 sub_141516cd0 (417 bytes)
// likely: that there is no result (heuristic)
void sub_141516cd0(struct s_141516cd0_0 *a1, void *a2)
{
    struct s_141516cd0_32 *v1, *v5;
    struct s_141516cd0_33 *v2;
    struct s_141516cd0_34 *v3;
    struct s_141516cd0_36 *v4;
    uint64_t v6, v7, v13, v14, v15, v16;
    struct s_141516cd0_38 *v8;
    void *v9, *v17;
    struct s_1414d6820_0 *v10;
    struct s_141516cd0_39 *v11;
    uint32_t v12, v18;
    uint8_t local_38;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141516cd0_32 *)a1->f0x10_64;
    v2 = *(ptr_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
    v3 = (struct s_141516cd0_34 *)v1->f0xe8_64;
    v4 = (struct s_141516cd0_36 *)sub_141513a60(v1, v3->f0x60_64, *(uint64_u *)(v3->f0x28_64 + 24) + 328, 0, 0xffffffff) /* likely */;
    if (a1->f0x38_8 == 0) {
        v5 = (struct s_141516cd0_32 *)a1->f0x10_64;
        v6 = *(uint64_u *)a2;
        shadow_0 = 0;
        v7 = v6 & 0xfffffffffffffffc;
        v8 = (struct s_141516cd0_38 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24) + 1560), v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff);
        shadow_2 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = (void *)v2->f0x20_64;
        v10 = (struct s_1414d6820_0 *)sub_1414d6820(&local_38, v4);
        VTCALL(v9, 3)((void *)v2 + 32, a1->f0x10_64, &shadow_2, v10, &shadow_0) /* likely */;
        v11 = (struct s_141516cd0_39 *)shadow_2;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
    } else {
        sub_141517050(v2, sub_1414d6820(&local_38, v4));
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    a1->f0x38_8 = 1;
    v13 = a1->f0x28_64 + 1;
    if (v13 >= a1->f0x28_64) {
        if (v13 > a1->f0x30_64) {
            v14 = (v13 >> 2) + v13;
            sub_141393760((void *)a1 + 32, (void *)a1 + 32, v14);
        }
    } else if (v13 < a1->f0x30_64 >> 1) {
        v15 = v13;
        sub_141393760((void *)a1 + 32, (void *)a1 + 32, v15);
    }
    v16 = a1->f0x20_64 - 8;
    a1->f0x28_64 = v13;
    v17 = (void *)(v16 + (v13 << 3));
    if (v17 != NULL) {
        *(ptr_u *)v17 = v4;
    }
    if (v4 != NULL) {
        v18 = v4->f0x18_32;
        if ((v18 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v18 - 1;
            sub_14151f780(v4);
        }
    }
    return;
}
