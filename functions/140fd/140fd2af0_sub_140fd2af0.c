/* sub_140fd2af0 @ 0x140fd2af0
 * 525 bytes, 28 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2b56 class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x140fd2b71 (indirect)
 *   0x140fd2b8b (indirect)
 *   0x140fd2b92 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd2bba class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x140fd2bd5 (indirect)
 *   0x140fd2bdf (indirect)
 *   0x140fd2be6 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd2c3b void AK::MemoryMgr::Free(int, void*)
 *   0x140fd2c6b void AK::MemoryMgr::Free(int, void*)
 *   0x140fd2ca3 SetEvent (import)
 *   0x140fd2cb5 WaitForSingleObject (import)
 *   0x140fd2cc2 CloseHandle (import)
 *   0x140fd2cdb CloseHandle (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fcd8 g_14238fcd8 write 4
 *   0x14238fcdc g_14238fcdc write 4
 *   0x1425184b0 g_1425184b0 read|write 8
 *   0x1425184bc g_1425184bc write 4
 *   0x1425184c0 g_1425184c0 write 4
 *   0x1425184c4 g_1425184c4 write 1
 *   0x1425184c5 g_1425184c5 write 1
 *   0x1425184d0 g_1425184d0 read|write 8
 *   0x1425184d8 g_1425184d8 read|write 8
 *   0x1425184e0 g_1425184e0 read 8
 *   0x1425184e8 g_1425184e8 write 4
 *   0x1425184f0 g_1425184f0 write 4
 *   0x1425184f8 g_1425184f8 write 8
 *   0x142518500 g_142518500 read|write 8
 *   0x142518510 g_142518510 addr
 *   0x142518520 g_142518520 read|write 8
 *   (2 more)
 * interface:
 *   signature: void sub_140fd2af0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x54_32, f0x58_32, f0x305_8 */

// 0x140fd2af0 sub_140fd2af0 (525 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2af0(void)
{
    struct class_141f1a368 *v1, *v2, *v6;
    uint64_t v3, v9, v10, v11, v12, v13;
    uint32_t v4, v5, v7, v8;

    v1 = *(ptr_u *)&g_142518500;
    if (v1 != NULL) {
        v2 = NULL;
        v3 = *(uint64_u *)&g_1425184e0;
        do {
            if (v2 != NULL || v1->f0x305_8 == 0) {
                if (v3 != 0) {
                    v4 = v1->f0x58_32;
                    v5 = v1->f0x54_32;
                    ((fn_t)v3)(AK__SoundEngine__GetGlobalPluginContext(), v5, v4, 1, 1) /* likely */;
                    v3 = *(uint64_u *)&g_1425184e0;
                }
                v6 = (struct class_141f1a368 *)v1->f0x18_64;
                if (v1 == NULL) {
                    v1 = v6;
                } else {
                    v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v1 = v6;
                    v3 = *(uint64_u *)&g_1425184e0;
                }
            } else {
                v2 = v1;
                v1 = (struct class_141f1a368 *)v1->f0x18_64;
            }
        } while (v1 != NULL);
        if (v2 != NULL) {
            if (v3 != 0) {
                v7 = v2->f0x58_32;
                v8 = v2->f0x54_32;
                ((fn_t)v3)(AK__SoundEngine__GetGlobalPluginContext(), v8, v7, 1, 1) /* likely */;
            }
            v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
    }
    v9 = *(uint64_u *)&g_1425184b0;
    *(uint64_u *)&g_142518500 = 0;
    *(uint64_u *)&g_1425184f8 = 0;
    *(uint32_u *)&g_1425184f0 = 0;
    *(uint32_u *)&g_14238fcdc = 0x3f800000;
    *(uint32_u *)&g_14238fcd8 = 0x3f800000;
    if (v9 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_1425184b0 = 0;
    }
    v10 = *(uint64_u *)&g_142518520;
    if (v10 != 0) {
        *(uint32_u *)&g_142518528 = 0;
        if (v10 != (uint64_t)&g_142518510) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        *(uint64_u *)&g_142518520 = 0;
        *(uint32_u *)&g_14251852c = 0;
    }
    v11 = *(uint64_u *)&g_1425184d0;
    *(uint8_t *)&g_1425184c4 = 0;
    *(uint32_u *)&g_1425184e8 = 0;
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_1425184d8;
        *(uint8_t *)&g_1425184c5 = 1;
        SetEvent(v12) /* likely */;
        WaitForSingleObject(*(uint64_u *)&g_1425184d0, 0xffffffff) /* likely */;
        CloseHandle(*(uint64_u *)&g_1425184d0) /* likely */;
        *(uint64_u *)&g_1425184d0 = 0;
    }
    v13 = *(uint64_u *)&g_1425184d8;
    if (v13 != 0) {
        CloseHandle(v13) /* likely */;
    }
    *(uint64_u *)&g_1425184d8 = 0;
    *(uint32_u *)&g_1425184c0 = 0;
    *(uint32_u *)&g_1425184bc = 0;
    return;
}
