/* sub_14123d0e0 @ 0x14123d0e0
 * 166 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d0f0 __chkstk
 *   0x14123d114 sub_1412082d0
 *   0x14123d123 sub_14123d190
 *   0x14123d147 sub_1412082d0
 *   0x14123d15d sub_1412450c0
 *   0x14123d16c sub_1411e3130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f887a0 "%*sFull Name:\n"
 *   0x141f887b0 "%*sRelative Name:\n%*s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg|stored
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14123d0e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14123d0e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d0e0_1) == 16, "");

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14123d0e0 sub_14123d0e0 (166 bytes)
// likely: the result (heuristic)
int32_t sub_14123d0e0(struct s_1411e3130_0 *a1, struct s_14123d0e0_1 *a2, uint64_t a3)
{
    uint8_t local_38[48];

    __chkstk();
    if (a2->f0x0_32 != 0) {
        sub_1412082d0(a1, "%*sRelative Name:\n%*s", a3, &g_141d8c2b8, (uint32_t)(a3 + 2), &g_141d8c2b8, a2->f0x8_64) /* likely */;
        sub_1412450c0(a1, local_38, 0, 0x82031f);
        sub_1411e3130(a1, &g_141f4a3d8) /* likely */;
    } else {
        sub_1412082d0(a1, "%*sFull Name:\n", a3, &g_141d8c2b8) /* likely */;
        sub_14123d190(a1, a2->f0x8_64, (uint32_t)a3);
    }
    return 1;
}
