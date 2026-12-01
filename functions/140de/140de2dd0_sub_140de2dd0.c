/* sub_140de2dd0 @ 0x140de2dd0
 * 58 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de2de9 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e491ac u"PC"
 *   0x141e491b8 u"EOS"
 *   0x141e491c0 u"Steamworks"
 * globals:
 *   0x1423b8e2c g_1423b8e2c read 4
 * interface:
 *   signature: i64@rax sub_140de2dd0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140de2dd0 sub_140de2dd0 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_140de2dd0(void)
{
    if (*(uint32_u *)&g_1423b8e2c != 0) {
        return (uint32_t)AK__WriteBytesCount__Bytes() != 0 ? (uint64_t)u"EOS" : (uint64_t)u"Steamworks";
    }
    return (uint64_t)u"PC";
}
