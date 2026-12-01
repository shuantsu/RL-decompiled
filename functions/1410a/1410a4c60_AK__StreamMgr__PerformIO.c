/* enum AKRESULT AK::StreamMgr::PerformIO(void) @ 0x1410a4c60
 * name: ?PerformIO@StreamMgr@AK@@YA?AW4AKRESULT@@XZ (symbol); C name AK__StreamMgr__PerformIO
 * 97 bytes, 8 blocks, 26 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410a4ca3 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142390490 g_142390490 read 1
 *   0x142519c50 g_142519c50 read 8
 *   0x142519c58 g_142519c58 read 4
 * interface:
 *   signature: i32@rax AK__StreamMgr__PerformIO()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a4c60 AK__StreamMgr__PerformIO (97 bytes)
// likely: the result (heuristic)
int32_t AK__StreamMgr__PerformIO(void)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;

    if (*(uint8_t *)&g_142390490 != 0) {
        return 109;
    }
    v1 = *(uint32_u *)&g_142519c58;
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)&g_142519c50 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 1)(v4, v3) /* likely */;
            v3 = *(uint32_u *)&g_142519c58;
        }
        v5 = (uint32_t)v2 + 1;
        v2 = v5;
    } while (v5 < (uint32_t)v3);
    return 1;
}
