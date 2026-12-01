/* sub_140fce7b0 @ 0x140fce7b0
 * 98 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce7e1 class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x140fce7f5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425184e0 g_1425184e0 read 8
 * interface:
 *   signature: void sub_140fce7b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fce7b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fce7b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce7b0_0) == 8, "");

// 0x140fce7b0 sub_140fce7b0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_140fce7b0(struct s_140fce7b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = *(uint64_u *)&g_1425184e0;
    if (v1 != 0) {
        v2 = a1->f0x4_32;
        v3 = a1->f0x0_32;
        ((fn_t)v1)(AK__SoundEngine__GetGlobalPluginContext(), v3, v2, a2, a3) /* likely */;
    }
    return;
}
