/* sub_1415600e0 @ 0x1415600e0
 * 220 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156010e sub_141576a50
 *   0x141560143 sub_1416208c0
 *   0x141560165 sub_14161e4b0
 *   0x1415601a2 sub_141572050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415600e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161d740_2; /* likely: accessed elsewhere (types.h) */

struct s_1415600e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415600e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415600e0_0) == 48, "");

struct s_1416208c0_3; /* likely: accessed elsewhere (types.h) */

struct s_1415600e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* struct s_1415600e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415600e0_32) == 136, "");

struct s_1415600e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415600e0_33) == 432, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141576a50_1; /* likely: accessed elsewhere (types.h) */

// 0x1415600e0 sub_1415600e0 (220 bytes)
// likely: the result (heuristic)
uint64_t sub_1415600e0(struct s_1415600e0_0 *a1, void *a2, struct s_14161d740_2 *a3, struct s_1416208c0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1415600e0_32 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)a6;
    sub_141576a50((void *)a1 + 176, a5);
    v2 = (struct s_1415600e0_32 *)a1->f0x28_64;
    v3 = v2->f0x60_64;
    v2->f0x60_64 = v3 + 1;
    sub_1416208c0(v2, a2, a3, a4, 1, v3, 0);
    sub_14161e4b0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424), a2, a3, a4) /* likely */;
    v4 = v2->f0x28_64 - 1 + v2->f0x40_64;
    *(uint64_u *)v1 = v4;
    if ((int64_t)v4 >= 0) {
        v5 = v2->f0x28_64;
        if (v4 >= v5) {
            return v2->f0x38_64 + 16 + ((uint32_t)v4 - v5) * 56;
        }
    }
    v6 = sub_141572050(v2->f0x30_64, v4);
    return v6;
}
