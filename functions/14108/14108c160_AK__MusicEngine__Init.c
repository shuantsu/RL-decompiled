/* enum AKRESULT AK::MusicEngine::Init(struct AkMusicSettings*) @ 0x14108c160
 * name: ?Init@MusicEngine@AK@@YA?AW4AKRESULT@@PEAUAkMusicSettings@@@Z (symbol); C name AK__MusicEngine__Init
 * 357 bytes, 11 blocks, 76 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x14108c188 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14108c1a2 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14108c212 enum AKRESULT AK::SoundEngine::RegisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int, void*, enum AkPluginType, unsigned int, unsigned int)
 *   0x14108c240 enum AKRESULT AK::SoundEngine::RegisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int, void*, enum AkPluginType, unsigned int, unsigned int)
 *   0x14108c253 sub_140f92ad0
 *   0x14108c25f sub_140f92ac0
 *   0x14108c26b sub_140f92ae0
 *   0x14108c277 sub_140f92af0
 *   0x14108c294 enum AKRESULT AK::SoundEngine::UnregisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int)
 *   0x14108c2a5 enum AKRESULT AK::SoundEngine::UnregisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int)
 *   0x14108c2aa sub_14108bfc0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519b58 g_142519b58 write 1
 *   0x142519b59 g_142519b59 write 1
 *   0x142519b5c g_142519b5c write 4
 *   0x142519bb8 g_142519bb8 write 8
 *   0x142519bc0 g_142519bc0 write 8
 *   0x142519bc8 g_142519bc8 read|write 4
 * interface:
 *   signature: i32@rax AK__MusicEngine__Init(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14108c160 AK__MusicEngine__Init (357 bytes)
// likely: the result (heuristic)
int32_t AK__MusicEngine__Init(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v6, v7;
    uint64_t v5, v8;
    uint32_t local_18;
    uint32_t local_10;

    if (a1 == NULL) {
        *(uint32_u *)&g_142519b5c = 0x3f800000;
    } else {
        *(uint32_u *)&g_142519b5c = *(uint32_u *)a1;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint8_t *)&g_142519b58 = 0;
    *(uint8_t *)&g_142519b59 = 0;
    v1 = (void *)AK__MemoryMgr__Malloc(0, 96) /* likely */;
    *(ptr_u *)&g_142519bc0 = v1;
    if (v1 == NULL) {
        return 2;
    }
    *(uint32_u *)&g_142519bc8 = 4;
    *(ptr_u *)&g_142519bb8 = v1;
    v2 = 0;
    for (;;) {
        v3 = v1 + 24;
        v4 = v2 + 1;
        *(ptr_u *)v1 = v3;
        if (v4 < *(uint32_u *)&g_142519bc8) {
            v1 = v3;
            v2 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)v1 = 0;
    local_10 = 801;
    v5 = (__clobbered_r9 & 0xffffffffffffff00) | 8;
    local_18 = 0;
    v6 = (uint32_t)AK__SoundEngine__RegisterGlobalCallback(sub_14108c860, 16, 0, v5) /* likely */;
    if (v6 != 1) {
        v7 = v6;
    } else {
        local_10 = 801;
        local_18 = 0;
        v8 = AK__SoundEngine__RegisterGlobalCallback(sub_14108c120, 128, 0, v5) /* likely */;
        if ((uint32_t)v8 == 1) {
            sub_140f92ad0(sub_14108cec0);
            sub_140f92ac0(sub_141091640);
            sub_140f92ae0(sub_1410916d0);
            sub_140f92af0(sub_1410916e0);
            return v8;
        }
        v7 = v8;
    }
    AK__SoundEngine__UnregisterGlobalCallback(sub_14108c860, 16);
    AK__SoundEngine__UnregisterGlobalCallback(sub_14108c120, 16);
    sub_14108bfc0();
    return v7;
}
