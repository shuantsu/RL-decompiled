/* sub_1417d4510 @ 0x1417d4510
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d453a sub_141819710
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417d4510(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d4510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint64_t f0x560_64; /* pointer */
    uint64_t f0x568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4510_0) == 1392, "");

struct s_141819710_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d4510 sub_1417d4510 (63 bytes)
// likely: that there is no result (heuristic)
void sub_1417d4510(struct s_1417d4510_0 *a1)
{
    void *v1;
    int64_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x560_64;
    v2 = a1->f0x568_64 - (uint64_t)v1;
    if ((uint32_t)((uint64_t)v2 >> 3) != 0) {
        v3 = v2 >> 3;
        do {
            sub_141819710(*(uint64_u *)v1);
            v1 = v1 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
