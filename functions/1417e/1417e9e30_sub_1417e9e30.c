/* sub_1417e9e30 @ 0x1417e9e30
 * 98 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e9e6c sub_141753c30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417e9e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e9e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9e30_1) == 448, "");

struct s_1417e9e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1528];
    uint64_t f0x5f8_64;
    uint64_t f0x600_64;
    uint64_t f0x608_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9e30_0) == 1552, "");

// 0x1417e9e30 sub_1417e9e30 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1417e9e30(struct s_1417e9e30_0 *a1, struct s_1417e9e30_1 *a2)
{
    uint64_t v1;

    if ((a2->f0x1bc_32 & 0x8000) == 0) {
        v1 = a1->f0x600_64;
        if (a1->f0x608_64 <= v1) {
            sub_141753c30((void *)a1 + 1528, (uint32_t)(((int64_t)(v1 - a1->f0x5f8_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a1->f0x600_64 = a2;
        a1->f0x600_64 = a1->f0x600_64 + 8;
        a2->f0x1bc_32 = a2->f0x1bc_32 | 0x8000;
    }
    return;
}
