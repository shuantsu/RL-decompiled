/* void AK::StreamMgr::RemoveLanguageChangeObserver(void*) @ 0x1410a4f50
 * name: ?RemoveLanguageChangeObserver@StreamMgr@AK@@YAXPEAX@Z (symbol); C name AK__StreamMgr__RemoveLanguageChangeObserver
 * 142 bytes, 9 blocks, 41 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410a4fa5 memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c60 g_142519c60 read 8
 *   0x142519c68 g_142519c68 read|write 4
 * interface:
 *   signature: void AK__StreamMgr__RemoveLanguageChangeObserver(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a4f50 AK__StreamMgr__RemoveLanguageChangeObserver (142 bytes)
// likely: that there is no result (heuristic)
void AK__StreamMgr__RemoveLanguageChangeObserver(uint64_t a1)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_142519c60;
    v2 = *(uint32_u *)&g_142519c68;
    if ((uint64_t)v1 == (v2 << 4) + (uint64_t)v1) {
        return;
    }
    v3 = v1;
    do {
        if (*(uint64_u *)(v1 + 8) != a1) {
            v1 = v1 + 16;
        } else {
            v4 = ((uint64_t)(uint32_t)(v2 - 1) << 4) + (uint64_t)v3;
            if ((uint64_t)v1 < v4) {
                memmove(v1, v1 + 16, (uint32_t)(v4 - (uint64_t)v1) & 0xfffffff0) /* likely */;
                v2 = *(uint32_u *)&g_142519c68;
                v3 = *(ptr_u *)&g_142519c60;
            }
            v5 = (uint32_t)v2 - 1;
            *(uint32_u *)&g_142519c68 = v5;
            v2 = v5;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v2 << 4) + (uint64_t)v3);
    return;
}
