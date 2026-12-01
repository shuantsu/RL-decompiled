/* sub_140ff8e70 @ 0x140ff8e70
 * 142 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff8e8c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff8e9c class_141f1f910::class_141f1f910
 *   0x140ff8eed enum AKRESULT AK::SoundEngine::RegisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int, void*, enum AkPluginType, unsigned int, unsigned int)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1ab38 g_141f1ab38 stored
 *   0x142518a00 g_142518a00 read|write 8
 * interface:
 *   signature: i64@rax sub_140ff8e70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab38; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x140ff8e70 sub_140ff8e70 (142 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff8e70(void)
{
    uint64_t v1;
    struct class_141f1ab38 *v2;
    uint32_t local_18;
    uint32_t local_10;

    v1 = *(uint64_u *)&g_142518a00;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141f1ab38 *)AK__MemoryMgr__Malloc(0, 64) /* likely */;
    if (v2 != NULL) {
        class_141f1f910__ctor((struct class_141f1f910 *)v2);
        v2->vt = (void *)&g_141f1ab38;
        *(ptr_u *)&g_142518a00 = v2;
        v2->f0x38_64 = 0;
    }
    v1 = *(uint64_u *)&g_142518a00;
    if (v1 != 0) {
        local_10 = 802;
        local_18 = 0;
        AK__SoundEngine__RegisterGlobalCallback(sub_140ff90c0, 16, 0, (__clobbered_r9 & 0xffffffffffffff00) | 8) /* likely */;
        v1 = *(uint64_u *)&g_142518a00;
    }
    return v1;
}
