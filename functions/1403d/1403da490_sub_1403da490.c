/* sub_1403da490 @ 0x1403da490
 * 116 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403da49f sub_140393c60
 *   0x1403da4e2 sub_1403ac8d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b72e80 u"*INVALID*"
 *   0x141b72e98 u"*UNINITIALIZED*"
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f1f20 g_1424f1f20 read 4
 * interface:
 *   signature: i64@rax sub_1403da490(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403da490 sub_1403da490 (116 bytes)
// likely: the result (heuristic)
void *sub_1403da490(int32_t a1, uint32_t a2)
{
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    if (*(uint32_u *)sub_140393c60() == 0) {
        return (void *)u"*UNINITIALIZED*";
    }
    if (a1 < 0 || a1 >= *(int32_u *)&g_1424f1f20 || *(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a1 << 3)) == 0) {
        return (void *)u"*INVALID*";
    }
    shadow_2 = a1;
    shadow_2_4 = a2;
    return (void *)sub_1403ac8d0(&shadow_2);
}
