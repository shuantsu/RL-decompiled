/* sub_140fd5280 @ 0x140fd5280
 * 117 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd52be sub_14103eb00
 *   0x140fd52cf sub_14103ab40
 *   0x140fd52e2 sub_140fa1e80
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518590 g_142518590 read 1
 *   0x142518592 g_142518592 write 1
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: i64@rax sub_140fd5280(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14103ab40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd5280 sub_140fd5280 (117 bytes)
// likely: the result (heuristic)
struct s_140fa1e80_0 *sub_140fd5280(uint64_t a1, struct s_140fa1e80_0 *a2)
{
    int32_t v1;
    int64_t v2;
    struct s_14103ab40_0 *v3;

    v1 = *(uint32_u *)&g_1425185b0 - 1;
    *(uint8_t *)&g_142518592 = 0;
    if (v1 < 0) {
        sub_140fa1e80(a2);
        return a2;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1425185a8 + (v2 << 3));
        sub_14103eb00(v3);
        if (*(uint8_t *)&g_142518590 != 0) {
            sub_14103ab40(v3);
        }
        v2 = v2 - 1;
    } while (v2 > -1);
    sub_140fa1e80(a2);
    return a2;
}
