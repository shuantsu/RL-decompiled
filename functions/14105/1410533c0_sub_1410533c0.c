/* sub_1410533c0 @ 0x1410533c0
 * 91 bytes, 10 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105340c sub_141055330
 * tail calls:
 *   sub_141054750
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410533c0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410533c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_1410533c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410533c0_0) == 48, "");

struct s_1410533c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410533c0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410533c0_32) == 12, "");

// 0x1410533c0 sub_1410533c0 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_1410533c0(struct s_1410533c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1410533c0_32 *v1;
    void *v2;

    if (a1->f0x10_32 == 0) {
        return 1;
    }
    v1 = (struct s_1410533c0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 1;
    }
    while (v1->f0x8_32 != a2) {
        v1 = (struct s_1410533c0_32 *)v1->f0x0_64;
        if (v1 == NULL) {
            return 1;
        }
    }
    v2 = (void *)v1 + 16;
    if (a3 != 0) {
        return sub_141054750(__noarg, v2);
    }
    sub_141055330(__noarg, v2);
    return 1;
}
