/* sub_14123ca50 @ 0x14123ca50
 * 239 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123ca66 __chkstk
 *   0x14123ca7c sub_1411ec540
 *   0x14123ca9e sub_1411e3130
 *   0x14123caa8 sub_1411ec790
 *   0x14123cabe sub_14123d0e0
 *   0x14123cad9 sub_14123d230
 *   0x14123caf9 sub_1412082d0
 *   0x14123cb08 sub_14123d190
 *   0x14123cb12 sub_1411ec540
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88868 "Reasons"
 *   0x141f88870 "%*sCRL Issuer:\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14123ca50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_14123ca50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123d0e0_1 * */
    uint64_t f0x8_64; /* struct s_141237f70_0 * */
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123ca50_32) == 24, "");

struct s_14123d0e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141237f70_0; /* likely: accessed elsewhere (types.h) */

// 0x14123ca50 sub_14123ca50 (239 bytes)
// likely: the result (heuristic)
int32_t sub_14123ca50(uint64_t a1, struct s_1411ec790_0 *a2, struct s_1411e3130_0 *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14123ca50_32 *v3;
    struct s_14123d0e0_1 *v4;
    struct s_141237f70_0 *v5;
    int32_t v6;

    __chkstk();
    v1 = a4;
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        if ((int32_t)v2 >= 1) {
            sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
        }
        v3 = (struct s_14123ca50_32 *)sub_1411ec790(a2, v2);
        v4 = (struct s_14123d0e0_1 *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_14123d0e0(a3, v4, v1);
        }
        v5 = (struct s_141237f70_0 *)v3->f0x8_64;
        if (v5 != NULL) {
            sub_14123d230(a3, "Reasons", v5, a4);
        }
        if (v3->f0x10_64 != 0) {
            sub_1412082d0(a3, "%*sCRL Issuer:\n", v1, &g_141d8c2b8) /* likely */;
            sub_14123d190(a3, v3->f0x10_64, v1);
        }
        v6 = v2 + 1;
        if (v6 < (int32_t)sub_1411ec540(a2)) {
            v2 = v6;
        } else {
            break;
        }
    }
    return 1;
}
