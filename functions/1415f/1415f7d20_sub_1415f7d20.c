/* sub_1415f7d20 @ 0x1415f7d20
 * 49 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f7d3f sub_1413887c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415f7d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f7d20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7d20_0) == 48, "");

struct s_1415f7d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f7d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7d20_32) == 136, "");

struct s_1415f7d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415f7d20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7d20_33) == 736, "");

struct s_1415f7d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413887c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7d20_34) == 24, "");

struct s_1413887c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f7d20 sub_1415f7d20 (49 bytes)
// likely: the result (heuristic)
int8_t sub_1415f7d20(struct s_1415f7d20_0 *a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1413887c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16)) != 0;
    *(uint8_t *)a2 = v1;
    return v1;
}
