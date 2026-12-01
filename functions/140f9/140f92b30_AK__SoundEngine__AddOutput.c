/* enum AKRESULT AK::SoundEngine::AddOutput(struct AkOutputSettings const&, uint64_t*, uint64_t const*, unsigned int) @ 0x140f92b30
 * name: ?AddOutput@SoundEngine@AK@@YA?AW4AKRESULT@@AEBUAkOutputSettings@@PEA_KPEB_KI@Z (symbol); C name AK__SoundEngine__AddOutput
 * 87 bytes, 4 blocks, 25 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f92b50 sub_140fa0100
 *   0x140f92b6d sub_140f92ca0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__AddOutput(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f92ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f92ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f92b30 AK__SoundEngine__AddOutput (87 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__AddOutput(struct s_140f92ca0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if ((uint32_t)sub_140fa0100() == 1) {
        v1 = sub_140f92ca0(a1, a2, a3, a4);
    } else {
        v1 = 102;
    }
    return v1;
}
