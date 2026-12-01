/* sub_141506b40 @ 0x141506b40
 * 244 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141506ba1 sub_1415245a0
 *   0x141506bb4 sub_1415226e0
 *   0x141506bc5 sub_1414e77a0
 *   0x141506bea sub_1414d6820
 *   0x141506c0a (indirect)
 *   0x141506c19 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141506b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141506b40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141506b40_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506b40_3) == 17, "");

struct s_1414d6820_1; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141506b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506b40_0) == 16, "");

struct s_141506b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506b40_32) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506b40_33) == 40, "");

struct s_141506b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141506b40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506b40_34) == 48, "");

struct s_141506b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506b40_35) == 32, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

// 0x141506b40 sub_141506b40 (244 bytes)
// likely: that there is no result (heuristic)
void sub_141506b40(struct s_141506b40_0 *a1, struct s_1414d6820_1 *a2, void *a3, struct s_141506b40_3 *a4)
{
    struct s_141506b40_32 *v1;
    struct s_1415245a0_1 *v2;
    struct s_141506b40_33 *v3;
    struct s_141506b40_34 *v4;
    void *v5;
    uint64_t v6;
    struct s_1414d6820_0 *v7;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141506b40_32 *)a4->f0x0_64;
    local_38 = 8;
    local_20 = 0;
    local_30 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_1415245a0_1 *)a4->f0x8_64;
    local_28 = 0;
    if (v2 != NULL) {
        sub_1415245a0(&local_30, v2, a4->f0x10_8 & 1);
    }
    sub_1415226e0(a1, a2, a3, &local_38);
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v3 = (struct s_141506b40_33 *)a1->f0x8_64;
    v4 = *(ptr_u *)a3;
    shadow_0 = 3;
    v5 = (void *)v3->f0x20_64;
    v6 = *(uint64_u *)(v4->f0x28_64 + 24);
    v7 = (struct s_1414d6820_0 *)sub_1414d6820(&local_38, a2);
    VTCALL(v5, 10)((void *)v3 + 32, a3, v6 + 928, v7, &shadow_0) /* likely */;
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
