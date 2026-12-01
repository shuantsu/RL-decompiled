/* sub_140da7c90 @ 0x140da7c90
 * 356 bytes, 21 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7cc9 sub_140324c10
 *   0x140da7cd7 enum AKRESULT AK::SoundEngine::WakeupFromSuspend(unsigned int)
 *   0x140da7cee sub_140d9d290
 *   0x140da7cf8 sub_140da79f0
 *   0x140da7d08 enum AKRESULT AK::SoundEngine::RenderAudio(bool)
 *   0x140da7d1b sub_1403b2ec0
 *   0x140da7d27 void AK::MusicEngine::Term(void)
 *   0x140da7d2c bool AK::SoundEngine::IsInitialized(void)
 *   0x140da7d35 void AK::SoundEngine::Term(void)
 *   0x140da7d58 void AK::MemoryMgr::Free(int, void*)
 *   0x140da7d6c class AK::StreamMgr::IAkFileLocationResolver* AK::StreamMgr::GetFileLocationResolver(void)
 *   0x140da7d7f void AK::StreamMgr::SetFileLocationResolver(class AK::StreamMgr::IAkFileLocationResolver*)
 *   0x140da7d8a enum AKRESULT AK::StreamMgr::DestroyDevice(unsigned int)
 *   0x140da7da0 void AK::MemoryMgr::Free(int, void*)
 *   0x140da7dcf (indirect)
 *   0x140da7de1 (indirect)
 *   0x140da7de4 void AK::MemoryMgr::Term(void)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142383e20 g_142383e20 addr
 *   0x142383e40 g_142383e40 read|write 8
 *   0x142383e50 g_142383e50 read 4
 *   0x142383e60 g_142383e60 read|write 8
 *   0x142383e68 g_142383e68 write 8
 *   0x142383e70 g_142383e70 write 4
 *   0x142383e78 g_142383e78 read 8
 *   0x1424f2850 g_1424f2850 read 8
 *   0x142510000 g_142510000 read|write 1
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: void sub_140da7c90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e39258; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64, f0x1e8_64, f0x1f0_32, f0x1f4_32 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x140da7c90 sub_140da7c90 (356 bytes)
// likely: that there is no result (heuristic)
void sub_140da7c90(struct class_141e39258 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    struct class_141f23b68 *v6;

    v1 = a1->f0x1f4_32;
    a1->f0x1f0_32 = 0;
    if (v1 <= -1) {
        a1->f0x1f4_32 = 0;
        v2 = a1->f0x1e8_64;
        if (v2 != 0) {
            a1->f0x1e8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    AK__SoundEngine__WakeupFromSuspend(0);
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    sub_140d9d290(a1, 0);
    sub_140da79f0(a1);
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__RenderAudio(1);
    }
    *(uint8_t *)&g_142510000 = 0;
    sub_1403b2ec0(a1->f0x1e0_64);
    a1->f0x1e0_64 = 0;
    AK__MusicEngine__Term();
    if ((uint8_t)AK__SoundEngine__IsInitialized() != 0) {
        AK__SoundEngine__Term();
    }
    v3 = *(ptr_u *)&g_142383e40;
    while (v3 != NULL) {
        v3 = *(ptr_u *)v3;
        AK__MemoryMgr__Free(7) /* likely */;
    }
    *(uint64_u *)&g_142383e40 = 0;
    if (AK__StreamMgr__GetFileLocationResolver() == (uint64_t)&g_142383e20) {
        AK__StreamMgr__SetFileLocationResolver(0);
    }
    AK__StreamMgr__DestroyDevice(*(uint32_u *)&g_142383e50);
    if (*(uint64_u *)&g_142383e60 != 0) {
        AK__MemoryMgr__Free(7) /* likely */;
        *(uint64_u *)&g_142383e60 = 0;
        *(uint64_u *)&g_142383e68 = 0;
        *(uint32_u *)&g_142383e70 = 0;
    }
    v4 = *(uint64_u *)&g_142383e78;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f2850;
        VCALL(v5, 2)(v5, v4) /* likely */;
    }
    v6 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
    if (v6 != NULL) {
        v6->vt->vf1__purecall(v6) /* likely */;
    }
    AK__MemoryMgr__Term();
    return;
}
