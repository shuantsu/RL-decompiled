/* static class AK::AkRuntimeEnvironmentMgr* AK::AkRuntimeEnvironmentMgr::Instance(void) @ 0x141040960
 * name: ?Instance@AkRuntimeEnvironmentMgr@AK@@SAPEAV12@XZ (symbol); C name AK__AkRuntimeEnvironmentMgr__Instance
 * 123 bytes, 4 blocks, 28 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x14104099d sub_14170a484
 *   0x1410409b5 sub_141040850
 *   0x1410409c1 atexit
 *   0x1410409cd sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142390380 g_142390380 addr|arg
 *   0x142518ab0 g_142518ab0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax AK__AkRuntimeEnvironmentMgr__Instance()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040960_32) == 96, "");

struct s_141040960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040960_33) == 100, "");

// 0x141040960 AK__AkRuntimeEnvironmentMgr__Instance (123 bytes)
// likely: the result (heuristic)
uint64_t AK__AkRuntimeEnvironmentMgr__Instance(void)
{
    struct s_141040960_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_142518ab0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142518ab0);
        if (*(uint32_u *)&g_142518ab0 == -1) {
            sub_141040850(&g_142390380);
            atexit(sub_141a4a210);
            sub_14170a418(&g_142518ab0);
            return (uint64_t)&g_142390380;
        }
    }
    return (uint64_t)&g_142390380;
}
