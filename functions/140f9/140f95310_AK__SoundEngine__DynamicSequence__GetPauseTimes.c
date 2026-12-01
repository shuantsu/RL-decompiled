/* enum AKRESULT AK::SoundEngine::DynamicSequence::GetPauseTimes(unsigned int, unsigned int&, unsigned int&) @ 0x140f95310
 * name: ?GetPauseTimes@DynamicSequence@SoundEngine@AK@@YA?AW4AKRESULT@@IAEAI0@Z (symbol); C name AK__SoundEngine__DynamicSequence__GetPauseTimes
 * 139 bytes, 7 blocks, 40 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9533e sub_140f95500
 *   0x140f95354 sub_140fde1f0
 *   0x140f9536e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__DynamicSequence__GetPauseTimes(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f95310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95310_32) == 24, "");

// 0x140f95310 AK__SoundEngine__DynamicSequence__GetPauseTimes (139 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DynamicSequence__GetPauseTimes(uint32_t a1, void *a2, void *a3)
{
    struct s_140f95310_32 *v1;
    uint32_t v2;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = (struct s_140f95310_32 *)sub_140f95500(a1);
    if (v1 == NULL) {
        return 94;
    }
    sub_140fde1f0(v1, a2, a3);
    v2 = v1->f0x14_32;
    v1->f0x14_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 3)(v1) /* likely */;
    }
    return 1;
}
