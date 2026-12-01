/* enum AKRESULT AK::SoundEngine::RegisterCodec(unsigned int, unsigned int, class IAkSoftwareCodec* (*)(void*), class IAkSoftwareCodec* (*)(void*)) @ 0x140f99fc0
 * name: ?RegisterCodec@SoundEngine@AK@@YA?AW4AKRESULT@@IIP6APEAVIAkSoftwareCodec@@PEAX@Z1@Z (symbol); C name AK__SoundEngine__RegisterCodec
 * 41 bytes, 1 blocks, 10 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f99fdf sub_140fb91e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__RegisterCodec(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f99fc0 AK__SoundEngine__RegisterCodec (41 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__RegisterCodec(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_28 = a3;
    local_18 = 0;
    local_10 = 0;
    local_20 = a4;
    sub_140fb91e0(a1, a2, &local_28);
    return;
}
