/* enum AKRESULT AK::SoundEngine::RegisterPlugin(enum AkPluginType, unsigned int, unsigned int, class AK::IAkPlugin* (*)(class AK::IAkPluginMemAlloc*), class AK::IAkPluginParam* (*)(class AK::IAkPluginMemAlloc*), enum AKRESULT (*)(unsigned int&, struct AkDeviceDescription*)) @ 0x140f9a3f0
 * name: ?RegisterPlugin@SoundEngine@AK@@YA?AW4AKRESULT@@W4AkPluginType@@IIP6APEAVIAkPlugin@2@PEAVIAkPluginMemAlloc@2@@ZP6APEAVIAkPluginParam@2@1@ZP6A?AW43@AEAIPEAUAkDeviceDescription@@@Z@Z (symbol); C name AK__SoundEngine__RegisterPlugin
 * 14 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fb9330
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__RegisterPlugin(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9a3f0 AK__SoundEngine__RegisterPlugin (14 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__RegisterPlugin(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    sub_140fb9330(a1, a2, a3, a4, a5, 0); return;
}
