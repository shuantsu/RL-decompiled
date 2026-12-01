/* sub_140fcc700 @ 0x140fcc700
 * 482 bytes, 37 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcc716 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc730 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc74a void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc764 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc77e void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc798 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc7b2 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc7cc void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc7e6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc800 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc81a void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc834 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc84e void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc868 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc882 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc89c void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc8b6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc8d0 void AK::MemoryMgr::Free(int, void*)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518418 g_142518418 read|write 8
 *   0x142518420 g_142518420 read|write 8
 *   0x142518428 g_142518428 read|write 8
 *   0x142518430 g_142518430 read|write 8
 *   0x142518438 g_142518438 read|write 8
 *   0x142518440 g_142518440 read|write 8
 *   0x142518448 g_142518448 read|write 8
 *   0x142518450 g_142518450 read|write 8
 *   0x142518458 g_142518458 read|write 8
 *   0x142518460 g_142518460 read|write 8
 *   0x142518468 g_142518468 read|write 8
 *   0x142518470 g_142518470 read|write 8
 *   0x142518478 g_142518478 read|write 8
 *   0x142518480 g_142518480 read|write 8
 *   0x142518488 g_142518488 read|write 8
 *   0x142518490 g_142518490 read|write 8
 *   (2 more)
 * interface:
 *   signature: void sub_140fcc700()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fcc700 sub_140fcc700 (482 bytes)
// likely: that there is no result (heuristic)
void sub_140fcc700(void)
{
    if (*(uint64_u *)&g_142518418 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518418 = 0;
    }
    if (*(uint64_u *)&g_142518448 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518448 = 0;
    }
    if (*(uint64_u *)&g_142518478 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518478 = 0;
    }
    if (*(uint64_u *)&g_142518420 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518420 = 0;
    }
    if (*(uint64_u *)&g_142518450 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518450 = 0;
    }
    if (*(uint64_u *)&g_142518480 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518480 = 0;
    }
    if (*(uint64_u *)&g_142518428 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518428 = 0;
    }
    if (*(uint64_u *)&g_142518458 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518458 = 0;
    }
    if (*(uint64_u *)&g_142518488 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518488 = 0;
    }
    if (*(uint64_u *)&g_142518430 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518430 = 0;
    }
    if (*(uint64_u *)&g_142518460 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518460 = 0;
    }
    if (*(uint64_u *)&g_142518490 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518490 = 0;
    }
    if (*(uint64_u *)&g_142518438 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518438 = 0;
    }
    if (*(uint64_u *)&g_142518468 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518468 = 0;
    }
    if (*(uint64_u *)&g_142518498 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518498 = 0;
    }
    if (*(uint64_u *)&g_142518440 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518440 = 0;
    }
    if (*(uint64_u *)&g_142518470 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518470 = 0;
    }
    if (*(uint64_u *)&g_1425184a0 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_1425184a0 = 0;
    }
    return;
}
