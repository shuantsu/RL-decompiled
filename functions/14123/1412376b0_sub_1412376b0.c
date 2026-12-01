/* sub_1412376b0 @ 0x1412376b0
 * 47 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412376b5 __chkstk
 * tail calls:
 *   memcmp
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412376b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412376b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412376b0_0) == 32, "");

struct s_1412376b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412376b0_1) == 32, "");

// 0x1412376b0 sub_1412376b0 (47 bytes)
// likely: the result (heuristic)
uint64_t sub_1412376b0(struct s_1412376b0_0 *a1, struct s_1412376b0_1 *a2)
{
    int32_t v1;
    uint32_t v2;

    __chkstk();
    v1 = a1->f0x14_32;
    v2 = a2->f0x14_32;
    if ((uint32_t)v1 != v2) {
        return v1 - v2;
    }
    return memcmp(a1->f0x18_64, a2->f0x18_64, (int64_t)v1) /* likely */;
}
