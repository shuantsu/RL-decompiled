/* sub_14123cb80 @ 0x14123cb80
 * 286 bytes, 20 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123cb90 __chkstk
 *   0x14123cbaf sub_14123d0e0
 *   0x14123cbce sub_1412082d0
 *   0x14123cbed sub_1412082d0
 *   0x14123cc0c sub_1412082d0
 *   0x14123cc27 sub_14123d230
 *   0x14123cc46 sub_1412082d0
 *   0x14123cc84 sub_1412082d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f887c8 "%*sOnly User Certificates\n"
 *   0x141f887e8 "%*sOnly CA Certificates\n"
 *   0x141f88808 "%*sIndirect CRL\n"
 *   0x141f88820 "Only Some Reasons"
 *   0x141f88838 "%*sOnly Attribute Certificates\n"
 *   0x141f88858 "%*s<EMPTY>\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14123cb80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123cb80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123d0e0_1 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141237f70_0 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123cb80_1) == 32, "");

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_14123d0e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141237f70_0; /* likely: accessed elsewhere (types.h) */

// 0x14123cb80 sub_14123cb80 (286 bytes)
// likely: the result (heuristic)
int32_t sub_14123cb80(uint64_t a1, struct s_14123cb80_1 *a2, struct s_1411e3130_0 *a3, uint32_t a4)
{
    struct s_14123d0e0_1 *v1;
    struct s_141237f70_0 *v2;

    __chkstk();
    v1 = (struct s_14123d0e0_1 *)a2->f0x0_64;
    if (v1 != NULL) {
        sub_14123d0e0(a3, v1, a4);
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        sub_1412082d0(a3, "%*sOnly User Certificates\n", a4, &g_141d8c2b8) /* likely */;
    }
    if ((int32_t)a2->f0xc_32 >= 1) {
        sub_1412082d0(a3, "%*sOnly CA Certificates\n", a4, &g_141d8c2b8) /* likely */;
    }
    if ((int32_t)a2->f0x18_32 >= 1) {
        sub_1412082d0(a3, "%*sIndirect CRL\n", a4, &g_141d8c2b8) /* likely */;
    }
    v2 = (struct s_141237f70_0 *)a2->f0x10_64;
    if (v2 != NULL) {
        sub_14123d230(a3, "Only Some Reasons", v2, a4);
    }
    if ((int32_t)a2->f0x1c_32 >= 1) {
        sub_1412082d0(a3, "%*sOnly Attribute Certificates\n", a4, &g_141d8c2b8) /* likely */;
    }
    if (a2->f0x0_64 != 0) {
        return 1;
    }
    if ((int32_t)a2->f0x8_32 <= 0 && (int32_t)a2->f0xc_32 <= 0 && (int32_t)a2->f0x18_32 <= 0 && a2->f0x10_64 == 0 && (int32_t)a2->f0x1c_32 <= 0) {
        sub_1412082d0(a3, "%*s<EMPTY>\n", a4, &g_141d8c2b8) /* likely */;
    }
    return 1;
}
