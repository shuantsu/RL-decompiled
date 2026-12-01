/* sub_1417e9ba0 @ 0x1417e9ba0
 * 85 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e9bd9 sub_141753c30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417e9ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e9ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9ba0_1) == 776, "");

struct s_1417e9ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint64_t f0x470_64;
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9ba0_0) == 1152, "");

// 0x1417e9ba0 sub_1417e9ba0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1417e9ba0(struct s_1417e9ba0_0 *a1, struct s_1417e9ba0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x300_64;
    if (v1 != 0) {
        v2 = a1->f0x470_64;
        if (a1->f0x478_64 <= v2) {
            sub_141753c30((void *)a1 + 1128, (uint32_t)(((int64_t)(v2 - a1->f0x468_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)a1->f0x470_64 = v1;
        a1->f0x470_64 = a1->f0x470_64 + 8;
    }
    return;
}
