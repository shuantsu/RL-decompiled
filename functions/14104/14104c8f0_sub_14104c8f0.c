/* sub_14104c8f0 @ 0x14104c8f0
 * 224 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104c94b sub_14104b360
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518cf8 g_142518cf8 read|write 8
 * interface:
 *   signature: void sub_14104c8f0()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14104c8f0_32 * */
    uint8_t _pad_0x78[392];
    uint64_t f0x200_64; /* struct s_14104b360_0 * */
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c8f0_32) == 528, "");

struct s_14104b360_0; /* likely: accessed elsewhere (types.h) */

// 0x14104c8f0 sub_14104c8f0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_14104c8f0(void)
{
    struct s_14104c8f0_32 *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = *(ptr_u *)&g_142518cf8;
    while (v1 != NULL) {
        v2 = v1;
        v3 = NULL;
        do {
            if ((uint8_t)sub_14104b360(v2->f0x200_64) != 0) {
                v3 = v2;
                v2 = (struct s_14104c8f0_32 *)v2->f0x70_64;
            } else {
                v4 = (struct s_14104c8f0_32 *)v2->f0x70_64;
                if (v4 != NULL) {
                    v4->f0x208_64 = v2->f0x208_64;
                }
                v5 = (struct s_14104c8f0_32 *)v2->f0x70_64;
                if ((uint64_t)v2 != *(uint64_u *)&g_142518cf8) {
                    v3->f0x70_64 = (uint64_t)v5;
                    v2->f0x208_64 = 0;
                    v2->f0x70_64 = 0;
                    v2 = v5;
                } else {
                    *(ptr_u *)&g_142518cf8 = v5;
                    v2->f0x208_64 = 0;
                    v2->f0x70_64 = 0;
                    v2 = v5;
                }
            }
        } while (v2 != NULL);
        v6 = *(ptr_u *)&g_142518cf8;
        if (v1 == v6) break;
        v1 = v6;
    }
    return;
}
