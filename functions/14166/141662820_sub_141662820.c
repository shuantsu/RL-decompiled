/* sub_141662820 @ 0x141662820
 * 317 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662848 sub_141641260
 *   0x1416628f3 sub_141576ad0
 *   0x141662926 sub_14170a484
 *   0x14166294a atexit
 *   0x141662956 sub_14170a418
 * tail calls:
 *   sub_141653d60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536028 g_142536028 write|arg 4
 *   0x142536030 g_142536030 write 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_141662820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141662820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141662820_33 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_0) == 72, "");

struct s_141662820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_32) == 96, "");

struct s_141662820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141662820_34 * */
    uint64_t f0x28_64; /* struct s_141662820_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_33) == 48, "");

struct s_141662820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662820_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_34) == 48, "");

struct s_141662820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662820_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_35) == 48, "");

struct s_141662820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141662820_37 * */
    uint64_t f0x200_64; /* struct s_141662820_40 * */
    uint64_t f0x208_64; /* struct s_141662820_38 * */
    uint64_t f0x210_64; /* struct s_141662820_39 * */
    uint8_t _pad_0x218[88];
    uint64_t f0x270_64;
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_36) == 640, "");

struct s_141662820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_37) == 208, "");

struct s_141662820_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_38) == 208, "");

struct s_141662820_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_39) == 208, "");

struct s_141662820_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_40) == 208, "");

struct s_141662820_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_41) == 16, "");

struct s_141662820_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662820_42) == 100, "");

// 0x141662820 sub_141662820 (317 bytes)
// likely: that there is no result (heuristic)
void sub_141662820(struct s_141662820_0 *a1)
{
    struct s_141662820_32 *gs_base; // = gs_base at entry
    struct s_141662820_33 *v1;
    uint64_t v2;
    struct s_141662820_36 *v3;
    struct s_141662820_41 *v4;

    v1 = (struct s_141662820_33 *)a1->f0x0_64;
    v2 = sub_141641260(a1, (a1->f0x40_64 << 5) + (a1->f0x38_64 - 32));
    v3 = *(ptr_u *)(*(uint64_u *)(v1->f0x20_64 + 40) + 40);
    if (v2 == *(uint64_u *)(v3->f0x1f8_64 + 200) || v2 == v3->f0x278_64 || v2 == v3->f0x270_64 || v2 == *(uint64_u *)(v3->f0x208_64 + 200) || v2 == *(uint64_u *)(v3->f0x210_64 + 200) || v2 == *(uint64_u *)(v3->f0x200_64 + 200)) {
        v4 = (struct s_141662820_41 *)v1->f0x28_64;
        *(uint64_u *)(v4->f0x0_64 + (v4->f0x8_64 << 3) - 8) = 105;
    }
    if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142536048);
        if (*(uint32_u *)&g_142536048 == -1) {
            *(uint32_u *)&g_142536028 = 0;
            *(uint64_u *)&g_142536030 = 0;
            atexit(sub_141a4aaf0);
            sub_14170a418(&g_142536048);
        }
    }
    sub_141576ad0((void *)a1 + 56, &g_142536028);
    sub_141653d60(a1, ((a1->f0x40_64 - 2) << 5) + a1->f0x38_64); return;
}
