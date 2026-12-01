/* enum AKRESULT AK::SoundEngine::SetListenerSpatialization(uint64_t, bool, struct AkChannelConfig, float*) @ 0x140f9d090
 * name: ?SetListenerSpatialization@SoundEngine@AK@@YA?AW4AKRESULT@@_K_NUAkChannelConfig@@PEAM@Z (symbol); C name AK__SoundEngine__SetListenerSpatialization
 * 309 bytes, 16 blocks, 85 instructions; found by Export (High confidence); state likely-withdrawn
 * calls:
 *   0x140f9d10c sub_140477e50
 *   0x140f9d121 sub_140fb7250
 *   0x140f9d15c void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140f9d18b memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140f9d090: likely: the text leaves out a computation its likely facts hide: lshr at 0x140f9d150 from add at 0x140f9d14b (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140f9d15c
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetListenerSpatialization(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9d090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d090_32) == 28, "");

struct s_140f9d090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d090_33) == 184, "");

// 0x140f9d090 AK__SoundEngine__SetListenerSpatialization (309 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetListenerSpatialization(uint64_t a1, uint8_t a2, uint32_t a3, void *a4)
{
    int64_t v1, v3;
    bool v2;
    uint16_t v4;
    struct s_140f9d090_32 *v5;
    uint32_t v6;
    uint64_t v7, v8;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = (uint8_t)a3;
    v2 = a4 == NULL;
    if (!v2 && (uint8_t)a3 != 0) {
        v3 = 0;
        do {
            if ((*(uint32_u *)(a4 + (v3 << 2)) & 0x7fffffff) > 0x7f7fffff) {
                return 95;
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    v4 = (uint16_t)sub_140477e50();
    v5 = (struct s_140f9d090_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 18, v4);
    v5->f0x14_32 = a3;
    v5->f0x4_64 = a1;
    v5->f0x18_16 = a2;
    v5->f0xc_64 = 0;
    if (v2) {
        v5->f0x1a_16 = 0;
        v6 = 1;
    } else {
        v5->f0x1a_16 = 1;
        if ((uint8_t)a3 == 0) {
            v6 = 1;
        } else {
            v7 = AK__MemoryMgr__Malign(0, (uint32_t)(v1 + 7) >> 3 << 5, 16);
            v5->f0xc_64 = v7;
            if (v7 != 0) {
                memcpy(v7, a4, v1 << 2) /* likely */;
                v6 = 1;
            } else {
                v5->f0x2_16 = 64;
                v6 = 52;
            }
        }
    }
    v8 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    return v6;
}
