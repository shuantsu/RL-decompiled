/* sub_141646030 @ 0x141646030
 * 258 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416460e1 sub_141622590
 *   0x141646122 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141646030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141646030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141646030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_0) == 40, "");

struct s_141646030_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_3) == 208, "");

struct s_141646030_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_1) == 4, "");

struct s_141646030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141646030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_32) == 48, "");

struct s_141646030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141646030_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_33) == 48, "");

struct s_141646030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141646030_38 * */
    uint64_t f0x200_64; /* struct s_141646030_37 * */
    uint64_t f0x208_64; /* struct s_141646030_35 * */
    uint64_t f0x210_64; /* struct s_141646030_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_34) == 536, "");

struct s_141646030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_35) == 208, "");

struct s_141646030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_36) == 208, "");

struct s_141646030_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_37) == 208, "");

struct s_141646030_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646030_38) == 208, "");

// 0x141646030 sub_141646030 (258 bytes)
// likely: that there is no result (heuristic)
void sub_141646030(struct s_141646030_0 *a1, struct s_141646030_1 *a2, void *a3, struct s_141646030_3 *a4)
{
    uint64_t v1;
    struct s_141646030_34 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v9;
    void *v8, *v10;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a4->f0xc8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
    if (v1 == *(uint64_u *)(v2->f0x208_64 + 200) || v1 == *(uint64_u *)(v2->f0x210_64 + 200) || v1 == *(uint64_u *)(v2->f0x200_64 + 200) || v1 == *(uint64_u *)(v2->f0x1f8_64 + 200)) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = v3 != 0 ? (uint32_t)0 : 2;
    if (v4 == 0) {
        v5 = v4;
    } else {
        v6 = (a2->f0x0_32 >> 5) & 3;
        v5 = v6 == ((*(uint32_u *)a3 >> 5) & 3) ? v6 : 2;
    }
    local_20 = 0;
    local_18 = (uint64_t)a4;
    local_28 = ((v5 & 0xfffffff7) << 5) | 9;
    sub_141622590(a2, &local_28);
    v7 = local_28;
    if ((uint8_t)(v7 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v7 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v8 = (void *)local_20;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14251f348;
            VCALL(v10, 12)(v10, v8) /* likely */; return;
        }
    }
    return;
}
