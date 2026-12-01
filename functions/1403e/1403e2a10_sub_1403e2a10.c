/* sub_1403e2a10 @ 0x1403e2a10
 * 269 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e2a19 GetActiveWindow (import)
 *   0x1403e2a22 OpenClipboard (import)
 *   0x1403e2a30 EmptyClipboard (import)
 *   0x1403e2a3b sub_1402dd070
 *   0x1403e2a57 GlobalAlloc (import)
 *   0x1403e2a67 GlobalLock (import)
 *   0x1403e2a87 sub_140324db0
 *   0x1403e2a91 GlobalUnlock (import)
 *   0x1403e2aa2 SetClipboardData (import)
 *   0x1403e2ab3 GetLastError (import)
 *   0x1403e2ad8 sub_14039de00
 *   0x1403e2aef GetLastError (import)
 *   0x1403e2b0c sub_14032ab20
 *   0x1403e2b12 CloseClipboard (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141b7ad90 u"SetClipboardData failed with error code %i"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1403e2a10(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e2a10 sub_1403e2a10 (269 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_1403e2a10(uint64_t a1)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = GetActiveWindow(a1) /* likely */;
    if ((uint32_t)OpenClipboard(v1) /* likely */ != 0) {
        EmptyClipboard() /* likely */;
        v2 = (uint32_t)wcslen(a1) /* likely */;
        local_28 = v2;
        v3 = (int32_t)(v2 + 1);
        v4 = GlobalAlloc(2, v3 << 1) /* likely */;
        local_18 = v4;
        v5 = GlobalLock(v4) /* likely */;
        local_10 = v5;
        sub_140324db0(v5, v3, a1) /* likely */;
        GlobalUnlock(v4) /* likely */;
        if (SetClipboardData(13, v4) /* likely */ == 0) {
            local_24 = 1;
            local_20 = (uint32_t)GetLastError() /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1423b8e68);
        }
        CloseClipboard() /* likely */;
    }
    return;
}
