/* sub_14102d8d0 @ 0x14102d8d0
 * 120 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d8e8 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518a60 g_142518a60 write 4
 *   0x142518a88 g_142518a88 write 8
 *   0x142518a90 g_142518a90 write 8
 *   0x142518a98 g_142518a98 read|write 4
 * interface:
 *   signature: i32@rax sub_14102d8d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14102d8d0 sub_14102d8d0 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14102d8d0(void)
{
    void *v1, *v3;
    uint32_t v2, v4;

    *(uint32_u *)&g_142518a60 = 0;
    v1 = (void *)AK__MemoryMgr__Malloc(5, 0x3000) /* likely */;
    *(ptr_u *)&g_142518a90 = v1;
    if (v1 == NULL) {
        return 52;
    }
    *(uint32_u *)&g_142518a98 = 512;
    *(ptr_u *)&g_142518a88 = v1;
    v2 = 0;
    for (;;) {
        v3 = v1 + 24;
        v4 = v2 + 1;
        *(ptr_u *)v1 = v3;
        if (v4 < *(uint32_u *)&g_142518a98) {
            v1 = v3;
            v2 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)v1 = 0;
    return 1;
}
