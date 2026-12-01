/* sub_1418bc840 @ 0x1418bc840
 * 112 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bc869 sub_1417bd9d0
 *   0x1418bc883 sub_1417bd820
 *   0x1418bc896 sub_1418bc6e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418bc840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bc840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bc840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc840_1) == 480, "");

struct s_1418bc6e0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bc840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc840_0) == 476, "");

struct s_1418bc840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14192d400_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bc840_32) == 88, "");

struct s_14192d400_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bc6e0_2; /* likely: accessed elsewhere (types.h) */

// 0x1418bc840 sub_1418bc840 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1418bc840(struct s_1418bc840_0 *a1, struct s_1418bc840_1 *a2, uint64_t a3, struct s_1418bc6e0_3 *a4)
{
    struct s_1418bc840_32 *v1;
    struct s_14192d400_3 *v2;
    uint8_t local_28[24];
    uint32_t local_10;

    v1 = (struct s_1418bc840_32 *)a2->f0x1d8_64;
    sub_1417bd9d0(a1, local_28);
    v2 = (struct s_14192d400_3 *)v1->f0x50_64;
    local_10 = a1->f0x1d8_32;
    sub_1418bc6e0(local_28, v2, sub_1417bd820(a2), a4);
    return;
}
