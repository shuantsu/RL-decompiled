/* sub_1418b8e60 @ 0x1418b8e60
 * 130 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b8e78 sub_1417bd820
 *   0x1418b8eba sub_1417bd820
 *   0x1418b8ecd sub_1418b8d10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418b8e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b8d10_3; /* likely: accessed elsewhere (types.h) */

struct s_1418b8e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418b8e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8e60_1) == 480, "");

struct s_1418b8e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8e60_0) == 476, "");

struct s_1418b8e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8e60_32) == 48, "");

struct s_1418b8e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1419291a0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8e60_33) == 88, "");

struct s_1419291a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418b8d10_2; /* likely: accessed elsewhere (types.h) */

// 0x1418b8e60 sub_1418b8e60 (130 bytes)
// likely: that there is no result (heuristic)
void sub_1418b8e60(struct s_1418b8e60_0 *a1, struct s_1418b8e60_1 *a2, uint64_t a3, struct s_1418b8d10_3 *a4)
{
    struct s_1418b8e60_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1418b8e60_33 *v4;
    struct s_1419291a0_3 *v6;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_1418b8e60_32 *)sub_1417bd820(a1);
    v2 = v1->f0x28_32;
    local_18 = v1->f0x24_32;
    v3 = v1->f0x2c_32;
    v4 = (struct s_1418b8e60_33 *)a2->f0x1d8_64;
    local_14 = v2;
    v5 = a1->f0x1d8_32;
    local_10 = v3;
    v6 = (struct s_1419291a0_3 *)v4->f0x50_64;
    local_c = v5;
    sub_1418b8d10(&local_18, v6, sub_1417bd820(a2), a4);
    return;
}
