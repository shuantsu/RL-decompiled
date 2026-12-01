/* sub_140fd0060 @ 0x140fd0060
 * 154 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd008a class AK::IAkGlobalPluginContext* AK::SoundEngine::GetGlobalPluginContext(void)
 *   0x140fd00a5 (indirect)
 *   0x140fd00b6 sub_140fceed0
 *   0x140fd00d3 bool AK::SoundEngine::IsInitialized(void)
 * tail calls:
 *   sub_140fa39a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 *   0x1425184e0 g_1425184e0 read 8
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fd0060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x54_32, f0x58_32, f0x300_32 */

// 0x140fd0060 sub_140fd0060 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140fd0060(struct class_141f1a368 *this)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = *(uint64_u *)&g_1425184e0;
    if (v1 != 0) {
        v2 = this->f0x58_32;
        v3 = this->f0x54_32;
        ((fn_t)v1)(AK__SoundEngine__GetGlobalPluginContext(), v3, v2, 2, 1) /* likely */;
    }
    sub_140fceed0(this, 0);
    if (this->f0x300_32 != 2) {
        this->f0x300_32 = 2;
        if ((uint8_t)AK__SoundEngine__IsInitialized() != 0) {
            sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144); return;
        }
    }
    return;
}
