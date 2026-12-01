/* sub_14119e980 @ 0x14119e980
 * 68 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e985 __chkstk
 * tail calls:
 *   memcmp
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14119e980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119e980_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[588];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e980_1) == 600, "");

struct s_14119e980_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[588];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e980_0) == 600, "");

// 0x14119e980 sub_14119e980 (68 bytes)
// likely: the result (heuristic)
uint64_t sub_14119e980(struct s_14119e980_0 *a1, struct s_14119e980_1 *a2)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x0_32 == a2->f0x0_32) {
        v1 = a1->f0x250_64;
        if (v1 == a2->f0x250_64) {
            return memcmp((void *)a1 + 600, (void *)a2 + 600, v1) /* likely */;
        }
    }
    return 1;
}
