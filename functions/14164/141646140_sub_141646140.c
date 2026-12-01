/* sub_141646140 @ 0x141646140
 * 238 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416461e7 sub_141622590
 *   0x141646223 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141646140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141646140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141646140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_0) == 40, "");

struct s_141646140_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_1) == 4, "");

struct s_141646140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141646140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_32) == 48, "");

struct s_141646140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141646140_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_33) == 48, "");

struct s_141646140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141646140_38 * */
    uint64_t f0x200_64; /* struct s_141646140_37 * */
    uint64_t f0x208_64; /* struct s_141646140_35 * */
    uint64_t f0x210_64; /* struct s_141646140_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_34) == 536, "");

struct s_141646140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_35) == 208, "");

struct s_141646140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_36) == 208, "");

struct s_141646140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_37) == 208, "");

struct s_141646140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646140_38) == 208, "");

// 0x141646140 sub_141646140 (238 bytes)
// likely: that there is no result (heuristic)
void sub_141646140(struct s_141646140_0 *a1, struct s_141646140_1 *a2, void *a3, void *a4)
{
    struct s_141646140_34 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v8;
    void *v7, *v9;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40);
    if ((uint64_t)a4 == *(uint64_u *)(v1->f0x208_64 + 200) || (uint64_t)a4 == *(uint64_u *)(v1->f0x210_64 + 200) || (uint64_t)a4 == *(uint64_u *)(v1->f0x200_64 + 200) || (uint64_t)a4 == *(uint64_u *)(v1->f0x1f8_64 + 200)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = v2 != 0 ? (uint32_t)0 : 2;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = (a2->f0x0_32 >> 5) & 3;
        v4 = v5 == ((*(uint32_u *)a3 >> 5) & 3) ? v5 : 2;
    }
    local_20 = 0;
    local_18 = (uint64_t)a4;
    local_28 = ((v4 & 0xfffffff7) << 5) | 8;
    sub_141622590(a2, &local_28);
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v7 = (void *)local_20;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v7) /* likely */; return;
        }
    }
    return;
}
