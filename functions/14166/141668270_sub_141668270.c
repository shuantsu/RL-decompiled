/* sub_141668270 @ 0x141668270
 * 245 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668298 sub_141641260
 *   0x141668324 sub_141577e30
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141668270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141668270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141668270_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_0) == 88, "");

struct s_141668270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141668270_33 * */
    uint64_t f0x28_64; /* struct s_141668270_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_32) == 48, "");

struct s_141668270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141668270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_33) == 48, "");

struct s_141668270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141668270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_34) == 48, "");

struct s_141668270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141668270_36 * */
    uint64_t f0x200_64; /* struct s_141668270_39 * */
    uint64_t f0x208_64; /* struct s_141668270_37 * */
    uint64_t f0x210_64; /* struct s_141668270_38 * */
    uint8_t _pad_0x218[88];
    uint64_t f0x270_64;
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_35) == 640, "");

struct s_141668270_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_36) == 208, "");

struct s_141668270_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_37) == 208, "");

struct s_141668270_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_38) == 208, "");

struct s_141668270_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_39) == 208, "");

struct s_141668270_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_40) == 16, "");

struct s_141668270_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668270_41) == 16, "");

// 0x141668270 sub_141668270 (245 bytes)
// likely: that there is no result (heuristic)
void sub_141668270(struct s_141668270_0 *a1)
{
    struct s_141668270_32 *v1;
    uint64_t v2, v5, v6, v8;
    struct s_141668270_35 *v3;
    struct s_141668270_40 *v4;
    struct s_141668270_41 *v7;

    v1 = (struct s_141668270_32 *)a1->f0x0_64;
    v2 = sub_141641260(a1, (a1->f0x40_64 << 5) + (a1->f0x38_64 - 32));
    v3 = *(ptr_u *)(*(uint64_u *)(v1->f0x20_64 + 40) + 40);
    if (v2 == *(uint64_u *)(v3->f0x1f8_64 + 200) || v2 == v3->f0x278_64 || v2 == v3->f0x270_64 || v2 == *(uint64_u *)(v3->f0x208_64 + 200) || v2 == *(uint64_u *)(v3->f0x210_64 + 200) || v2 == *(uint64_u *)(v3->f0x200_64 + 200)) {
        v4 = (struct s_141668270_40 *)v1->f0x28_64;
        *(uint64_u *)(v4->f0x0_64 + (v4->f0x8_64 << 3) - 8) = 107;
    }
    v5 = a1->f0x40_64;
    v6 = v5 - 1;
    sub_141577e30((void *)a1 + 56, a1->f0x50_64, v6);
    if (v6 <= v5) {
        return;
    }
    v7 = (struct s_141668270_41 *)((v5 << 5) + a1->f0x38_64);
    if (v6 == v5) {
        return;
    }
    v8 = 0xffffffffffffffff;
    do {
        if (v7 != NULL) {
            v7->f0x0_32 = 0;
            v7->f0x8_64 = 0;
        }
        v7 = (void *)v7 + 32;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
