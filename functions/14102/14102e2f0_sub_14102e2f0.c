/* sub_14102e2f0 @ 0x14102e2f0
 * 279 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102e372 void AK::MemoryMgr::Free(int, void*)
 *   0x14102e3b7 void AK::MemoryMgr::Free(int, void*)
 *   0x14102e3dd void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a68 g_142518a68 write 8
 *   0x142518a70 g_142518a70 write 8
 *   0x142518a78 g_142518a78 read|write 8,16
 *   0x142518a80 g_142518a80 read|write 8
 *   0x142518a88 g_142518a88 read|write 8
 *   0x142518a90 g_142518a90 read|write 8
 *   0x142518a98 g_142518a98 read|write 4
 *   0x142518a9c g_142518a9c read|write 4
 * interface:
 *   signature: f32@xmm0 sub_14102e2f0()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14102e2f0 sub_14102e2f0 (279 bytes)
// likely: the result (heuristic)
float sub_14102e2f0(void)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v6;

    v1 = *(uint64_u *)&g_142518a88;
    *(uint64_u *)&g_142518a70 = 0;
    *(uint64_u *)&g_142518a68 = 0;
    for (;;) {
        v2 = *(uint64_u *)&g_142518a78;
        if (v2 == 0) break;
        v3 = *(ptr_u *)&g_142518a80;
        *(uint64_u *)&g_142518a78 = *(uint64_u *)v2;
        if (v2 == (uint64_t)v3) {
            *(uint64_u *)&g_142518a80 = 0;
        }
        v4 = *(uint64_u *)&g_142518a90;
        if (v2 >= v4) {
            if (v2 < v4 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                *(uint64_u *)v2 = v1;
                *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                *(uint64_u *)&g_142518a88 = v2;
                v1 = v2;
                continue;
            }
        }
        AK__MemoryMgr__Free(5) /* likely */;
        v1 = *(uint64_u *)&g_142518a88;
        *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
    }
    v5 = *(uint64_u *)&g_142518a90;
    while (v1 != 0) {
        v6 = *(ptr_u *)v1;
        if (v1 >= v5) {
            if (v1 < v5 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) goto continue_b13;
        }
        AK__MemoryMgr__Free(5) /* likely */;
        v5 = *(uint64_u *)&g_142518a90;
    continue_b13:
        v1 = (uint64_t)v6;
    }
    if (v5 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        *(uint64_u *)&g_142518a90 = 0;
    }
    *(uint32_u *)&g_142518a98 = 0;
    *(uint128_u *)&g_142518a78 = 0;
    *(uint64_u *)&g_142518a88 = 0;
    return 0.0f;
}
