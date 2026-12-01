/* enum AKRESULT AK::StreamMgr::AddLanguageChangeObserver(void (*)(wchar_t const* const, void*), void*) @ 0x1410a3cf0
 * name: ?AddLanguageChangeObserver@StreamMgr@AK@@YA?AW4AKRESULT@@P6AXQEB_WPEAX@Z1@Z (symbol); C name AK__StreamMgr__AddLanguageChangeObserver
 * 137 bytes, 7 blocks, 36 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410a3d1a sub_1410a4b90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c60 g_142519c60 read|arg 8
 *   0x142519c68 g_142519c68 read|write 4
 *   0x142519c6c g_142519c6c read 4
 * interface:
 *   signature: i32@rax AK__StreamMgr__AddLanguageChangeObserver(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a3cf0 AK__StreamMgr__AddLanguageChangeObserver (137 bytes)
// likely: the result (heuristic)
int32_t AK__StreamMgr__AddLanguageChangeObserver(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_142519c68;
    if (v1 < *(uint32_u *)&g_142519c6c) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_1410a4b90(&g_142519c60) == 0 || v1 >= *(uint32_u *)&g_142519c6c) {
            return 2;
        }
        v2 = *(uint32_u *)&g_142519c68;
    }
    v3 = ((uint64_t)v2 << 4) + *(uint64_u *)&g_142519c60;
    *(uint32_u *)&g_142519c68 = v2 + 1;
    if (v3 == 0) {
        return 2;
    }
    *(uint64_u *)v3 = a1;
    *(uint64_u *)(v3 + 8) = a2;
    return 1;
}
