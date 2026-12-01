/* sub_141209d40 @ 0x141209d40
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141209d45 __chkstk
 *   0x141209d59 sub_1411ec540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a188 g_14251a188 read 8
 * interface:
 *   signature: i32@rax sub_141209d40()  [parameters proven; result likely]
 *   summary: reads {r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141209d40 sub_141209d40 (48 bytes)
// likely: the result (heuristic)
int32_t sub_141209d40(void)
{
    void *v1;
    uint32_t v2;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a188;
    if (v1 == NULL) {
        return 16;
    }
    v2 = (uint32_t)sub_1411ec540(v1) + 16;
    return v2;
}
