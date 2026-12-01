/* void AK::StreamMgr::FlushAllCaches(void) @ 0x1410a4550
 * name: ?FlushAllCaches@StreamMgr@AK@@YAXXZ (symbol); C name AK__StreamMgr__FlushAllCaches
 * 71 bytes, 6 blocks, 20 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410a4580 sub_1410a6640
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c50 g_142519c50 read 8
 *   0x142519c58 g_142519c58 read 4
 * interface:
 *   signature: void AK__StreamMgr__FlushAllCaches()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a4550 AK__StreamMgr__FlushAllCaches (71 bytes)
// likely: that there is no result (heuristic)
void AK__StreamMgr__FlushAllCaches(void)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_142519c58;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)&g_142519c50 + (v2 << 3));
        if (v4 != NULL) {
            sub_1410a6640(v4);
            v3 = *(uint32_u *)&g_142519c58;
        }
        v5 = (uint32_t)v2 + 1;
        v2 = v5;
    } while (v5 < v3);
    return;
}
