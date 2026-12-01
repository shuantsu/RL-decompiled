/* sub_140d49eb0 @ 0x140d49eb0
 * 130 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d49f0b sub_140d54f00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e14b38 "%u.%u.%u.%u:%i"
 * globals:
 *   0x14250e460 g_14250e460 addr|indexed
 *   0x14250e560 g_14250e560 read|write 4
 * interface:
 *   signature: i64@rax sub_140d49eb0(i64 a0@rcx (unused), i32 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d49eb0 sub_140d49eb0 (130 bytes)
// likely: the result (heuristic)
void *sub_140d49eb0(uint64_t a1, uint32_t a2, uint16_t a3)
{
    int32_t v1;

    sub_140d54f00(g_14250e460 + ((int64_t)*(int32_u *)&g_14250e560 << 6), 64, "%u.%u.%u.%u:%i", a2 >> 24, (uint8_t)(a2 >> 16), (uint8_t)(a2 >> 8), (uint8_t)a2, a3) /* likely */;
    v1 = *(uint32_u *)&g_14250e560;
    *(uint32_u *)&g_14250e560 = (uint32_t)(v1 + 1) & 3;
    return (void *)g_14250e460 + ((int64_t)v1 << 6);
}
