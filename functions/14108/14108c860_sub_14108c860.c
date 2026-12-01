/* sub_14108c860 @ 0x14108c860
 * 200 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108c8df (indirect)
 *   0x14108c8f9 sub_141092970
 *   0x14108c908 sub_14108efa0
 * tail calls:
 *   sub_140fb69a0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c30 g_142517c30 read 8
 *   0x142519b58 g_142519b58 read|write 1
 *   0x142519b59 g_142519b59 read|write 1
 *   0x142519b68 g_142519b68 read 8
 *   0x142519b70 g_142519b70 arg
 * interface:
 *   signature: void sub_14108c860()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x68_64, f0x78_64 */

struct s_14108c860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108c860_32) == 48, "");

struct s_140fb69a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108c860 sub_14108c860 (200 bytes)
// likely: that there is no result (heuristic)
void sub_14108c860(void)
{
    struct class_141f21da8 *v1;
    void *v2;
    uint8_t v3;
    struct class_141f21da8 *v4, *v5;
    struct s_14108c860_32 *v6;
    uint8_t local_38[48];

    if (*(uint8_t *)&g_142519b58 != 0) {
        v1 = *(ptr_u *)&g_142519b68;
        while (v1 != NULL) {
            v2 = (void *)v1->f0x68_64;
            v3 = *(uint8_t *)&g_142519b59;
            *(uint8_t *)(v2 + 88) = 0;
            *(uint8_t *)(v2 + 89) = v3;
            v1 = (struct class_141f21da8 *)v1->f0x78_64;
        }
        *(uint8_t *)&g_142519b58 = 0;
        *(uint8_t *)&g_142519b59 = 0;
    }
    v4 = *(ptr_u *)&g_142519b68;
    if (v4 == NULL) {
        sub_140fb69a0(*(uint64_u *)&g_142517c30); return;
    }
    do {
        v5 = (struct class_141f21da8 *)v4->f0x78_64;
        v6 = (struct s_14108c860_32 *)v4->f0x68_64;
        if ((v4->f0x20_32 & 0x200000) == 0) goto continue_b10;
        if ((uint32_t)v4->vt->vf29(v4, local_38) /* likely */ == 1) {
            sub_141092970(&g_142519b70, v6->f0x2c_32, local_38);
        }
    continue_b10:
        sub_14108efa0(v6, *(uint16_u *)&g_14238fe7c);
        v4 = v5;
    } while (v4 != NULL);
    sub_140fb69a0(*(uint64_u *)&g_142517c30); return;
}
