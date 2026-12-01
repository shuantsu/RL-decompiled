/* sub_140fb90a0 @ 0x140fb90a0
 * 314 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb90cb wcslen (import)
 *   0x140fb90dc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fb911f wcslen (import)
 *   0x140fb9133 wcslen (import)
 *   0x140fb914c wcsncpy_s (import)
 *   0x140fb9174 wcslen (import)
 *   0x140fb9195 wcsncat_s (import)
 *   0x140fb91b5 sub_140fb91e0
 *   0x140fb91c6 sub_140fb9460
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c4 g_141a682c4 arg
 *   0x14238f4b8 g_14238f4b8 arg
 *   0x142517cc8 g_142517cc8 read|write 8
 *   0x142518398 g_pAKPluginList read 8
 *   0x1425183a0 g_1425183a0 write 1
 * interface:
 *   signature: i32@rax sub_140fb90a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb9460_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb90a0 sub_140fb90a0 (314 bytes)
// likely: the result (heuristic)
int32_t sub_140fb90a0(void)
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2;
    void *v3;
    int32_t v6;

    v1 = *(uint64_u *)&g_142517cc8;
    *(uint8_t *)&g_1425183a0 = 0;
    if (v1 != 0) {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 2);
        v3 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)v2 << 1) /* likely */;
        if (v3 == NULL) {
            *(ptr_u *)&g_142517cc8 = v3;
            return 52;
        }
        v4 = v2 - 1;
        v5 = v4 - 1;
        if (v5 >= wcslen(*(uint64_u *)&g_142517cc8) /* likely */ + 1) {
            v5 = wcslen(*(uint64_u *)&g_142517cc8) /* likely */ + 1;
        }
        wcsncpy_s(v3, v4, *(uint64_u *)&g_142517cc8, v5) /* likely */;
        *(uint16_u *)(v3 + (v5 << 1)) = 0;
        if (v2 >= 3 && *(uint16_u *)(v3 + ((uint64_t)(v2 - 3) << 1)) != 92) {
            v6 = v2 - (uint32_t)wcslen(v3) /* likely */ - 1;
            wcsncat_s(v3, v2, &g_141a682c4, (int64_t)(v6 > 0 ? 1 : v6)) /* likely */;
        }
        *(uint8_t *)&g_1425183a0 = 1;
        *(ptr_u *)&g_142517cc8 = v3;
    }
    v7 = sub_140fb91e0(0, 1, &g_14238f4b8);
    if ((uint32_t)v7 == 1) {
        v7 = sub_140fb9460(*(uint64_u *)&g_pAKPluginList);
    }
    return v7;
}
