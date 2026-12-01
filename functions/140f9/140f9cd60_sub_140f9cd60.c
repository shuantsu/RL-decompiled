/* sub_140f9cd60 @ 0x140f9cd60
 * 113 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9cd75 strcmp (import)
 *   0x140f9cd91 strlen (import)
 *   0x140f9cd9f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9cdc1 strcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517be8 g_142517be8 read|write 8
 * interface:
 *   signature: i32@rax sub_140f9cd60(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9cd60 sub_140f9cd60 (113 bytes)
// likely: the result; parameter a1 (heuristic)
int32_t sub_140f9cd60(uint64_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = *(uint64_u *)&g_142517be8;
    if (v1 != 0) {
        v2 = (uint32_t)strcmp(a1, v1) /* likely */ != 0 ? (uint32_t)83 : 1;
        return v2;
    }
    v3 = AK__MemoryMgr__Malloc(16, strlen(a1, v1) /* likely */ + 1) /* likely */;
    *(uint64_u *)&g_142517be8 = v3;
    if (v3 != 0) {
        strcpy(v3, a1) /* likely */;
        return 1;
    }
    return 52;
}
