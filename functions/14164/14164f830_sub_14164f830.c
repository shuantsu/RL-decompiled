/* sub_14164f830 @ 0x14164f830
 * 412 bytes, 25 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164f85c sub_14164b860
 *   0x14164f877 sub_141641260
 *   0x14164f8af sub_1416413a0
 *   0x14164f975 sub_141626bd0
 *   0x14164f9c1 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14164f830(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_14164f830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14164f830_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_0) == 72, "");

struct s_14164f830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14164f830_33 * */
    uint64_t f0x28_64; /* struct s_14164f830_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_32) == 48, "");

struct s_14164f830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164f830_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_33) == 48, "");

struct s_14164f830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164f830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_34) == 48, "");

struct s_14164f830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[16];
    uint64_t f0x1f8_64; /* struct s_14164f830_40 * */
    uint64_t f0x200_64; /* struct s_14164f830_39 * */
    uint64_t f0x208_64; /* struct s_14164f830_37 * */
    uint64_t f0x210_64; /* struct s_14164f830_38 * */
    uint8_t _pad_0x218[96];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_35) == 640, "");

struct s_14164f830_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_36) == 16, "");

struct s_14164f830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_37) == 208, "");

struct s_14164f830_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_38) == 208, "");

struct s_14164f830_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_39) == 208, "");

struct s_14164f830_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164f830_40) == 208, "");

// 0x14164f830 sub_14164f830 (412 bytes)
// likely: that there is no result (heuristic)
void sub_14164f830(struct s_14164f830_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v12;
    struct s_14164f830_32 *v3;
    struct s_14164f830_35 *v6, *v8;
    struct s_14164f830_36 *v7;
    uint8_t v9, v10;
    void *v11, *v13;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_14164b860((void *)a1 + 56, &local_28);
    v1 = sub_141641260(a1, a1->f0x38_64 - 32 + (a1->f0x40_64 << 5));
    v2 = local_28;
    if (v1 == a2) {
        v3 = (struct s_14164f830_32 *)a1->f0x0_64;
        v4 = v2 & 0x1f;
        if (v4 == 0) {
            v5 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x20_64 + 40) + 40) + 632);
        } else if (v4 == 8 || v4 == 9) {
            v5 = local_18;
        } else {
            v5 = sub_1416413a0(*(uint64_u *)(*(uint64_u *)(v3->f0x20_64 + 40) + 40), &local_28);
        }
        if (v5 != 0) {
            v6 = *(ptr_u *)(*(uint64_u *)(v3->f0x20_64 + 40) + 40);
            if (v5 == v6->f0x1d8_64) {
                v5 = v6->f0x1e0_64;
            }
        }
        if (v5 == a2) {
            v7 = (struct s_14164f830_36 *)v3->f0x28_64;
            *(uint64_u *)(v7->f0x0_64 + (v7->f0x8_64 << 3) - 8) = a3;
            goto L_b18;
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 40) + 40);
    if (a2 == *(uint64_u *)(v8->f0x208_64 + 200)) {
        v9 = 1;
        sub_141626bd0(a1, a2, v9 != 0 ? (uint32_t)0 : 2);
    } else {
        if (a2 == *(uint64_u *)(v8->f0x210_64 + 200)) {
            v10 = 1;
        } else if (a2 == *(uint64_u *)(v8->f0x200_64 + 200)) {
            v10 = 1;
        } else if (a2 != *(uint64_u *)(v8->f0x1f8_64 + 200)) {
            v10 = 0;
        } else {
            v10 = 1;
        }
        sub_141626bd0(a1, a2, v10 != 0 ? (uint32_t)0 : 2);
    }
L_b18:
    if ((uint8_t)(v2 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v11 = (void *)local_20;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */; return;
        }
    }
    return;
}
