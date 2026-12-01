/* sub_1416d7610 @ 0x1416d7610
 * 204 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d768a sub_1416e33e0
 *   0x1416d76a0 sub_1416ebc20
 *   0x1416d76a9 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416d76cf sub_1416d7810
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 write 8
 *   0x1423a8758 g_1423a8758 write 8
 *   0x1423a8760 g_1423a8760 write 8
 *   0x1423a8768 g_1423a8768 write 8
 *   0x1423a8770 g_1423a8770 write 8
 *   0x1423a8778 g_1423a8778 write 8
 *   0x142536798 g_142536798 read|write 4
 *   0x14253679c g_14253679c write 4
 *   0x142536a08 g_142536a08 read|write 4
 * interface:
 *   signature: i32@rax sub_1416d7610(i32 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d7610 sub_1416d7610 (204 bytes)
// likely: the result (heuristic)
int32_t sub_1416d7610(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_142536798;
    *(uint32_u *)&g_142536798 = v1 + 1;
    if (v1 != 0) {
        return 0;
    }
    if (a2 != 0) {
        *(uint64_u *)&g_1423a8750 = *(uint64_u *)malloc;
        *(uint64_u *)&g_1423a8758 = *(uint64_u *)free;
        *(uint64_u *)&g_1423a8760 = *(uint64_u *)realloc;
        *(uint64_u *)&g_1423a8768 = *(uint64_u *)_strdup;
        *(uint64_u *)&g_1423a8770 = *(uint64_u *)calloc;
        *(uint64_u *)&g_1423a8778 = *(uint64_u *)_wcsdup;
    }
    if ((uint32_t)sub_1416e33e0() != 0) {
        if ((uint32_t)sub_1416ebc20((uint8_t)a1) == 0) {
            if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
                v2 = *(uint32_u *)&g_142536a08;
                *(uint32_u *)&g_14253679c = a1;
                *(uint32_u *)&g_142536a08 = ((uint8_t)a1 & 4) != 0 ? 1 : v2;
                sub_1416d7810();
                return 0;
            }
        }
    }
    return 2;
}
