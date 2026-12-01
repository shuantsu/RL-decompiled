/* sub_140fd4b50 @ 0x140fd4b50
 * 304 bytes, 9 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd4b80 sub_140da41a0
 *   0x140fd4b88 wcslen (import)
 *   0x140fd4ba8 sub_140da4130
 *   0x140fd4baf sub_140fb8ee0
 *   0x140fd4bbc sub_140fb8ee0
 *   0x140fd4bca sub_140da41a0
 *   0x140fd4bd7 wcslen (import)
 *   0x140fd4bf9 wcsncat_s (import)
 *   0x140fd4c02 wcslen (import)
 *   0x140fd4c10 wcslen (import)
 *   0x140fd4c1c wcslen (import)
 *   0x140fd4c2f wcsncat_s (import)
 *   0x140fd4c38 wcslen (import)
 *   0x140fd4c5c wcsncat_s (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a4a0 u".dll"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x141a682c4 g_141a682c4 arg
 * interface:
 *   signature: void sub_140fd4b50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd4b50 sub_140fd4b50 (304 bytes)
// likely: that there is no result (heuristic)
void sub_140fd4b50(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v7;
    uint32_t v3;
    int32_t v4, v5, v6, v8;

    if (a4 == 0) {
        if (sub_140fb8ee0() != 0) {
            sub_140da41a0(a1, sub_140fb8ee0(), (uint32_t)a2 - 1);
        }
    } else {
        v1 = (uint32_t)(a2 - 1);
        sub_140da41a0(a1, a4, v1);
        v2 = wcslen(a1) /* likely */;
        if (v2 != 0 && *(uint16_u *)(a1 + (v2 << 1) - 2) != 92) {
            sub_140da4130(a1, &g_141a682c4, v1);
        }
    }
    v3 = (uint32_t)a2 - 1;
    v4 = v3 - (uint32_t)wcslen() /* likely */ - 1;
    wcsncat_s(a1, v3, &g_141a682c0, (int64_t)(v4 > -1 ? 0 : v4)) /* likely */;
    v5 = v3 - (uint32_t)wcslen(a1) /* likely */ - 1;
    if (v5 < (int32_t)wcslen(a3) /* likely */) {
        v6 = v5;
    } else {
        wcslen(a3, /*out rax*/ &v7) /* likely */;
        v6 = v7;
    }
    wcsncat_s(a1, v3, a3, (int64_t)v6) /* likely */;
    v8 = v3 - (uint32_t)wcslen(a1) /* likely */ - 1;
    wcsncat_s(a1, v3, u".dll", (int64_t)(v8 < 4 ? v8 : 4)) /* likely */;
    *(uint16_u *)(a1 + ((uint64_t)v3 << 1)) = 0;
    return;
}
