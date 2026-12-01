/* sub_1416d7530 @ 0x1416d7530
 * 196 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d759f sub_1416e33e0
 *   0x1416d75ad sub_1416ebc20
 *   0x1416d75b6 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416d75c9 sub_1416d7810
 *   0x1416d75d3 sub_1416e4bb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8750 g_1423a8750 write 8
 *   0x1423a8758 g_1423a8758 write 8
 *   0x1423a8760 g_1423a8760 write 8
 *   0x1423a8768 g_1423a8768 write 8
 *   0x1423a8770 g_1423a8770 write 8
 *   0x1423a8778 g_1423a8778 write 8
 *   0x142536798 g_142536798 read|write 4
 *   0x14253679c g_14253679c write 4
 * interface:
 *   signature: i64@rax sub_1416d7530()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d7530 sub_1416d7530 (196 bytes)
// likely: the result (heuristic)
void *sub_1416d7530(void)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)&g_142536798 != 0) {
        v1 = sub_1416e4bb0(&shadow_0);
        return (void *)((uint32_t)v1 != 0 ? 0 : shadow_0);
    }
    *(uint64_u *)&g_1423a8750 = *(uint64_u *)malloc;
    *(uint64_u *)&g_1423a8758 = *(uint64_u *)free;
    *(uint64_u *)&g_1423a8760 = *(uint64_u *)realloc;
    *(uint64_u *)&g_1423a8768 = *(uint64_u *)_strdup;
    *(uint64_u *)&g_1423a8770 = *(uint64_u *)calloc;
    *(uint64_u *)&g_1423a8778 = *(uint64_u *)_wcsdup;
    *(uint32_u *)&g_142536798 = 1;
    if ((uint32_t)sub_1416e33e0() != 0) {
        if ((uint32_t)sub_1416ebc20(3) == 0) {
            if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                *(uint32_u *)&g_14253679c = 3;
                sub_1416d7810();
                v1 = sub_1416e4bb0(&shadow_0);
                return (void *)((uint32_t)v1 != 0 ? 0 : shadow_0);
            }
        }
    }
    return NULL;
}
