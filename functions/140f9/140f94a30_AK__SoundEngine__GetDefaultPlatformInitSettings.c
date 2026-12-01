/* void AK::SoundEngine::GetDefaultPlatformInitSettings(struct AkPlatformInitSettings&) @ 0x140f94a30
 * name: ?GetDefaultPlatformInitSettings@SoundEngine@AK@@YAXAEAUAkPlatformInitSettings@@@Z (symbol); C name AK__SoundEngine__GetDefaultPlatformInitSettings
 * 5 bytes, 1 blocks, 1 instructions; found by Export (High confidence); state ok
 * thunk: jumps to sub_140fda5c0
 * tail calls:
 *   sub_140fda5c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__GetDefaultPlatformInitSettings(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd4b00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fda5c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f94a30 AK__SoundEngine__GetDefaultPlatformInitSettings (5 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__GetDefaultPlatformInitSettings(struct s_140fda5c0_0 *a1)
{
    sub_140fda5c0(a1); return;
}
