/* sub_141467e80 @ 0x141467e80
 * 82 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141467eab sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141467e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141467e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141467e80_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467e80_1) == 32, "");

struct s_141467e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467e80_0) == 32, "");

struct s_141467e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467e80_32) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141467e80 sub_141467e80 (82 bytes)
// likely: the result (heuristic)
struct s_141467e80_0 *sub_141467e80(struct s_141467e80_0 *a1, struct s_141467e80_1 *a2)
{
    struct s_141467e80_32 *v1;
    struct s_14135f720_0 *v2;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    v1 = (struct s_141467e80_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    v2 = (struct s_14135f720_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    return a1;
}
