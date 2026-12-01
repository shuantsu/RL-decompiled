/* sub_140cf75f0 @ 0x140cf75f0
 * 78 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf75fd sub_140cddf30
 *   0x140cf761d (indirect)
 * tail calls:
 *   sub_140ce8740
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfcd68 g_141dfcd68 arg
 *   0x14250ba40 g_14250ba40 read 8
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: void sub_140cf75f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdc710_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf75f0 sub_140cf75f0 (78 bytes)
// likely: that there is no result (heuristic)
void sub_140cf75f0(void *a1, struct s_140cdc710_1 *a2)
{
    void *v1;

    sub_140cddf30(a1 + 120, a2);
    if (*(uint64_u *)&g_14250ba40 != 0) {
        v1 = *(ptr_u *)&g_142511828;
        if ((uint32_t)VCALL(v1, 8)(v1, &g_141dfcd68) /* likely */ != 0) {
            sub_140ce8740(*(uint64_u *)&g_142511828, a2); return;
        }
    }
    return;
}
