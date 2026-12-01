/* sub_140fad3e0 @ 0x140fad3e0
 * 118 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fad40f void AK::MemoryMgr::Free(int, void*)
 *   0x140fad435 (indirect)
 *   0x140fad43f void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518370 g_142518370 addr
 *   0x142518380 g_142518380 read|write 8
 *   0x142518388 g_142518388 write 4
 *   0x14251838c g_14251838c write 4
 *   0x142518a38 g_142518a38 read|write 8
 * interface:
 *   signature: void sub_140fad3e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17258; /* likely: a class, its layout is in types.h */

// 0x140fad3e0 sub_140fad3e0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140fad3e0(void)
{
    uint64_t v1;
    struct class_141f17258 *v2;

    v1 = *(uint64_u *)&g_142518380;
    if (v1 != 0) {
        *(uint32_u *)&g_142518388 = 0;
        if (v1 != (uint64_t)&g_142518370) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        *(uint64_u *)&g_142518380 = 0;
        *(uint32_u *)&g_14251838c = 0;
    }
    v2 = *(ptr_u *)&g_142518a38;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
        *(uint64_u *)&g_142518a38 = 0;
    }
    return;
}
