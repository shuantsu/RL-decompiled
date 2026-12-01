/* sub_14102d780 @ 0x14102d780
 * 115 bytes, 11 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d7d5 sub_140fd4cb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a68 g_142518a68 read|write 8
 *   0x142518a70 g_142518a70 read|write 8
 * interface:
 *   signature: void sub_14102d780()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102d780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14102d780_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d780_32) == 120, "");

// 0x14102d780 sub_14102d780 (115 bytes)
// likely: that there is no result (heuristic)
void sub_14102d780(void)
{
    struct s_14102d780_32 *v1, *v2, *v3;

    v1 = *(ptr_u *)&g_142518a70;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_14102d780_32 *)v1->f0x70_64;
        if (v1 != v2) {
            *(ptr_u *)112 = v3;
        } else {
            *(ptr_u *)&g_142518a70 = v3;
        }
        if ((uint64_t)v1 == *(uint64_u *)&g_142518a68) {
            *(uint64_u *)&g_142518a68 = 0;
        }
        sub_140fd4cb0(v1, 0) /* likely */;
        if (v3 == NULL) break;
        v1 = v3;
        v2 = *(ptr_u *)&g_142518a70;
    }
    return;
}
