/* sub_14149a830 @ 0x14149a830
 * 181 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a884 (indirect)
 *   0x14149a8a9 memmove (import)
 *   0x14149a8bd sub_141368210
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14149a830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a830_0) == 128, "");

// 0x14149a830 sub_14149a830 (181 bytes)
// likely: the result (heuristic)
int8_t sub_14149a830(struct s_14149a830_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;

    if (a1->f0x70_64 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = (void *)a1->f0x68_64;
        v3 = v2 + (v1 << 3);
        if (*(uint64_u *)v3 != (uint64_t)a2) goto continue_b10;
        v4 = a1->f0x70_64;
        if (v4 != 1) {
            memmove(v3, v3 + 8, ((v4 - v1) << 3) - 8) /* likely */;
            a1->f0x70_64 = a1->f0x70_64 - 1;
        } else {
            if ((a1->f0x78_64 & 0xfffffffffffffffe) != 0) {
                if (v2 != NULL) {
                    v5 = *(ptr_u *)&g_14251f348;
                    VCALL(v5, 12)(v5, v2, v4) /* likely */;
                    a1->f0x68_64 = 0;
                }
                a1->f0x78_64 = 0;
            }
            a1->f0x70_64 = 0;
        }
        sub_141368210(a1, (uint32_t)v1, 1);
        v1 = v1 - 1;
    continue_b10:
        v1 = v1 + 1;
    } while (v1 < a1->f0x70_64);
    return 0;
}
