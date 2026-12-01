/* sub_141804da0 @ 0x141804da0
 * 86 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804dbe sub_141807f90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141804da0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141804da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141804da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804da0_0) == 176, "");

struct s_141804da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141804da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804da0_32) == 192, "");

struct s_141804da0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804da0_33) == 28, "");

// 0x141804da0 sub_141804da0 (86 bytes)
// likely: the result (heuristic)
uint64_t sub_141804da0(struct s_141804da0_0 *a1)
{
    struct s_141804da0_32 *v1;
    struct s_141804da0_33 *v2;

    v1 = (struct s_141804da0_32 *)a1->f0xa8_64;
    if (v1->f0xb8_64 == 0) {
        sub_141807f90((void *)v1 + 160);
    }
    v2 = (struct s_141804da0_33 *)v1->f0xb8_64;
    v1->f0xb8_64 = v2->f0x0_64;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_32 = 0xffffffff;
    }
    return (uint64_t)v2;
}
