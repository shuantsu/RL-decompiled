/* sub_1409abe10 @ 0x1409abe10
 * 80 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409abe26 free (import)
 *   0x1409abe43 free (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409abe10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409abe10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409abe10_0) == 112, "");

// 0x1409abe10 sub_1409abe10 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1409abe10(struct s_1409abe10_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        free(v1) /* likely */;
    }
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        free(v2) /* likely */;
    }
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    return;
}
