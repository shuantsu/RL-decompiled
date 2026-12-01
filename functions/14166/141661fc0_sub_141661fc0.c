/* sub_141661fc0 @ 0x141661fc0
 * 223 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141662038 sub_141622590
 *   0x141662074 sub_141650390
 *   0x141662083 sub_1416253e0
 * tail calls:
 *   (through a pointer)
 *   sub_141578b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141661fc0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141661fc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141661fc0_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661fc0_0) == 72, "");

struct s_141661fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141661fc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661fc0_32) == 40, "");

struct s_141661fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141661fc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661fc0_33) == 48, "");

struct s_141661fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141661fc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661fc0_34) == 48, "");

struct s_141661fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141661fc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661fc0_35) == 512, "");

struct s_141661fc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661fc0_36) == 208, "");

// 0x141661fc0 sub_141661fc0 (223 bytes)
// likely: that there is no result (heuristic)
void sub_141661fc0(struct s_141661fc0_0 *a1)
{
    void *v1, *v5, *v7, *v9;
    uint32_t v2, v6, v8;
    uint64_t v3;
    struct s_141661fc0_32 *v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)((a1->f0x40_64 << 5) + a1->f0x38_64 - 32);
    v2 = *(uint32_u *)v1 & 0x1f;
    if (v2 < 5 || v2 == 10) {
        v3 = sub_1416253e0(v1);
        sub_141578b40(v1, (uint8_t)v3); return;
    }
    v4 = (struct s_141661fc0_32 *)a1->f0x0_64;
    local_20 = 0;
    local_28 = 8;
    v5 = (void *)a1->f0x38_64;
    local_18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x20_64 + 40) + 40) + 504) + 200);
    sub_141622590(v5 - 32 + (a1->f0x40_64 << 5), &local_28);
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
        return;
    }
    v7 = (void *)local_20;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v7) /* likely */; return;
    }
    return;
}
