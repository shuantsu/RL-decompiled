/* sub_1418737a0 @ 0x1418737a0
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418737ba sub_141804e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418737a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802690_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418737a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418737a0_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418737a0_0) == 40, "");

struct s_1418737a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_1418737a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418737a0_32) == 176, "");

struct s_1418737a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418737a0_33) == 648, "");

struct s_141804e30_0; /* likely: accessed elsewhere (types.h) */

// 0x1418737a0 sub_1418737a0 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_1418737a0(struct s_1418737a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_141804e30(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 640));
    a1->f0x20_64 = v1;
    return v1;
}
