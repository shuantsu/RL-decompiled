/* sub_140426a00 @ 0x140426a00
 * 120 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140426a3f sub_1403973a0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b839b8 u"COLLISION"
 * globals:
 *   0x1422b6160 g_1422b6160 read|write 4
 * interface:
 *   signature: void sub_140426a00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140426a00 sub_140426a00 (120 bytes)
// likely: that there is no result (heuristic)
void sub_140426a00(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_10 = 0x4001;
    local_18 = (uint64_t)u"COLLISION";
    v1 = (uint64_t)&local_10;
    v2 = 0;
    do {
        if ((uint32_t)sub_1403973a0(&shadow_1, *(uint64_u *)(v1 - 8), 1) /* likely */ == 0) goto continue_b6;
        v3 = *(uint32_u *)v1;
        v4 = *(uint32_u *)&g_1422b6160;
        if ((v4 & v3) == 0) {
            v5 = v4 | v3;
        } else {
            v5 = v4 & ~v3;
        }
        *(uint32_u *)&g_1422b6160 = v5;
    continue_b6:
        v1 = v1 + 16;
        v2 = v2 + 1;
    } while (v2 == 0);
    return;
}
