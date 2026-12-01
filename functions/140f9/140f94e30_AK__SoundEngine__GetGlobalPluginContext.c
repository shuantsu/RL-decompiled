/* class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void) @ 0x140f94e30
 * name: ?GetGlobalPluginContext@SoundEngine@AK@@YAPEAVIAkGlobalPluginContext@2@XZ (symbol); C name AK__SoundEngine__GetGlobalPluginContext
 * 108 bytes, 4 blocks, 22 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94e6a sub_14170a484
 *   0x140f94e7f atexit
 *   0x140f94e8b sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238f238 g_14238f238 addr
 *   0x142517ff0 g_142517ff0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetGlobalPluginContext()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f94e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94e30_32) == 96, "");

struct s_140f94e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94e30_33) == 100, "");

// 0x140f94e30 AK__SoundEngine__GetGlobalPluginContext (108 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetGlobalPluginContext(void)
{
    struct s_140f94e30_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_142517ff0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142517ff0);
        if (*(uint32_u *)&g_142517ff0 == -1) {
            atexit(sub_141a49ea0);
            sub_14170a418(&g_142517ff0);
            return (uint64_t)&g_14238f238;
        }
    }
    return (uint64_t)&g_14238f238;
}
