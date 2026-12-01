/* enum AKRESULT AK::StreamMgr::SetCurrentLanguage(wchar_t const*) @ 0x1410a4fe0
 * name: ?SetCurrentLanguage@StreamMgr@AK@@YA?AW4AKRESULT@@PEB_W@Z (symbol); C name AK__StreamMgr__SetCurrentLanguage
 * 220 bytes, 14 blocks, 59 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410a4ff2 wcslen (import)
 *   0x1410a502c wcslen (import)
 *   0x1410a5044 wcslen (import)
 *   0x1410a5062 wcsncpy_s (import)
 *   0x1410a509a (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c60 g_142519c60 read 8
 *   0x142519c68 g_142519c68 read 4
 *   0x142519c70 g_142519c70 write|addr|arg|indexed 2
 * interface:
 *   signature: i32@rax AK__StreamMgr__SetCurrentLanguage(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410a4fe0 AK__StreamMgr__SetCurrentLanguage (220 bytes)
// likely: the result (heuristic)
int32_t AK__StreamMgr__SetCurrentLanguage(void *a1)
{
    uint64_t v1, v3, v6, v7;
    uint16_t v2;
    uint32_t v4, v5;

    if (a1 == NULL) {
        return 2;
    }
    v1 = wcslen() /* likely */;
    if (v1 > 31) {
        return 2;
    }
    if (v1 != 0) {
        v2 = *(uint16_u *)(a1 + (v1 << 1) - 2);
        if (v2 == 47 || v2 == 92) {
            return 2;
        }
    }
    if (wcslen(a1) /* likely */ + 1 < 32) {
        v3 = wcslen(a1) /* likely */ + 1;
    } else {
        v3 = 31;
    }
    wcsncpy_s(g_142519c70, 32, a1, v3) /* likely */;
    v4 = *(uint32_u *)&g_142519c68;
    *(uint16_u *)(g_142519c70 + (v3 << 1)) = 0;
    if (v4 != 0) {
        v5 = v4;
        for (;;) {
            v6 = v5 - 1;
            v7 = *(uint64_u *)&g_142519c60 + (v6 << 4);
            ((fn_t)*(uint64_u *)v7)(g_142519c70, *(uint64_u *)(v7 + 8)) /* likely */;
            if (v5 != 1) {
                v5 = v6;
            } else {
                break;
            }
        }
    }
    return 1;
}
