/* static void CAkSpeakerPan::GetDecodingMatrixShape(struct AkChannelConfig, unsigned int&, int&) @ 0x140fc6960
 * name: ?GetDecodingMatrixShape@CAkSpeakerPan@@SAXUAkChannelConfig@@AEAIAEAH@Z (symbol); C name CAkSpeakerPan__GetDecodingMatrixShape
 * 32 bytes, 1 blocks, 7 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f19310 g_141f19310 read|addr|indexed 1
 *   0x14238f558 g_14238f558 read|addr|indexed 4
 * interface:
 *   signature: void CAkSpeakerPan__GetDecodingMatrixShape(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc6960 CAkSpeakerPan__GetDecodingMatrixShape (32 bytes)
// likely: that there is no result (heuristic)
void CAkSpeakerPan__GetDecodingMatrixShape(uint8_t a1, void *a2, void *a3)
{
    int8_t v1;

    v1 = *(uint8_t *)(g_141f19310 + a1);
    *(uint32_u *)a3 = v1;
    *(uint32_u *)a2 = *(uint32_u *)(g_14238f558 + ((int64_t)v1 << 2));
    return;
}
