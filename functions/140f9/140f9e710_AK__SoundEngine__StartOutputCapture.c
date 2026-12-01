/* enum AKRESULT AK::SoundEngine::StartOutputCapture(wchar_t const*) @ 0x140f9e710
 * name: ?StartOutputCapture@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_W@Z (symbol); C name AK__SoundEngine__StartOutputCapture
 * 199 bytes, 8 blocks, 51 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9e736 wcslen (import)
 *   0x140f9e75b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9e77d sub_14028edb0
 *   0x140f9e792 sub_140fb7250
 *   0x140f9e7a4 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__StartOutputCapture(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9e710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e710_32) == 12, "");

struct s_140f9e710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e710_33) == 184, "");

// 0x140f9e710 AK__SoundEngine__StartOutputCapture (199 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__StartOutputCapture(uint64_t a1)
{
    uint64_t v1, v2, v3, v5;
    uint16_t v4;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a1 == 0) {
        return 31;
    }
    v1 = wcslen() /* likely */;
    if (v1 != 0) {
        v2 = (v1 << 1) + 2;
        v3 = AK__MemoryMgr__Malloc(0, v2) /* likely */;
        if (v3 != 0) {
            v4 = (uint16_t)sub_14028edb0();
            *(uint64_u *)(sub_140fb7250(*(uint64_u *)&g_142517c30, 42, v4) + 4) = v3;
            memcpy(v3, a1, v2) /* likely */;
            v5 = *(uint64_u *)&g_142517c30 + 180;
            *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
            return 1;
        }
        return 52;
    }
    return 31;
}
