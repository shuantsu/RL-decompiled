/* class_141ee0a30::vf1_off352 @ 0x140f5d7e0
 * name: class_141ee0a30::vf1_off352 (vtable); C name class_141ee0a30__vf1_off352
 * 124 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5d80a sub_140398300
 *   0x140f5d829 sub_1403bab80
 *   0x140f5d84b sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e847f0 u"MusicAnalysisShaderData SetOverrideTimestamp %f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141ee0a30 (slot 1 of its table at +0x160, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141ee0d80 vtable_141ee0d80 [code]
 * interface:
 *   signature: void class_141ee0a30__vf1_off352(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

// 0x140f5d7e0 class_141ee0a30__vf1_off352 (124 bytes)
// likely: that there is no result (heuristic)
void class_141ee0a30__vf1_off352(struct class_141c070c0 *this, float a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)this + 28;
    sub_140398300(&local_28, u"MusicAnalysisShaderData SetOverrideTimestamp %f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v1)) /* likely */;
    sub_1403bab80(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1422b1420);
    *(float_u *)v1 = a2 + *(float_u *)v1;
    *(uint64_u *)local_20 = 0;
    v2 = local_28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
