/* sub_141645660 @ 0x141645660
 * 94 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645699 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141645660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_141645660_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645660_0) == 152, "");

// 0x141645660 sub_141645660 (94 bytes)
// likely: the result (heuristic)
int8_t sub_141645660(struct s_141645660_0 *a1, void *a2)
{
    if (a2 == a1) {
        return 1;
    }
    if (a1 == NULL) {
        return 0;
    }
    do {
        if ((uint8_t)VCALL(a1, 14)(a1) /* likely */ != 0) {
            return 1;
        }
        a1 = (struct s_141645660_0 *)a1->f0x90_64;
        if (a1 == a2) {
            return 1;
        }
    } while (a1 != NULL);
    return 0;
}
