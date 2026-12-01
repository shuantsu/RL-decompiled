/* sub_140a8bc60 @ 0x140a8bc60
 * 281 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8bc70 sub_140a8bda0
 *   0x140a8bc89 sub_140567530
 *   0x140a8bca2 sub_140567530
 *   0x140a8bcbb sub_140567530
 *   0x140a8bcd4 sub_140567530
 *   0x140a8bced sub_140567530
 *   0x140a8bd06 sub_140567530
 *   0x140a8bd1f sub_140567530
 *   0x140a8bd38 sub_140567530
 *   0x140a8bd51 sub_140567530
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2d2c0 u"LightAttenuationSurface"
 *   0x141d2d2f0 u"WorldNormalGBufferTextureMS"
 *   0x141d2d330 u"WorldReflectionNormalGBufferTextureMS"
 *   0x141d2d380 u"SpecularGBufferTextureMS"
 *   0x141d2d3b8 u"DiffuseGBufferTextureMS"
 *   0x141d2d3e8 u"WorldNormalGBufferTexture"
 *   0x141d2d420 u"WorldReflectionNormalGBufferTexture"
 *   0x141d2d468 u"SpecularGBufferTexture"
 *   0x141d2d498 u"DiffuseGBufferTexture"
 *   0x141d2d4c8 u"ScreenToWorldMatrix"
 * interface:
 *   signature: void sub_140a8bc60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8bc60 sub_140a8bc60 (281 bytes)
// likely: that there is no result (heuristic)
void sub_140a8bc60(void *a1, struct s_140572440_0 *a2)
{
    sub_140a8bda0(a1, a2);
    sub_140567530(a1 + 48, a2, u"LightAttenuationSurface");
    sub_140567530(a1 + 54, a2, u"WorldNormalGBufferTextureMS");
    sub_140567530(a1 + 60, a2, u"WorldReflectionNormalGBufferTextureMS");
    sub_140567530(a1 + 66, a2, u"SpecularGBufferTextureMS");
    sub_140567530(a1 + 72, a2, u"DiffuseGBufferTextureMS");
    sub_140567530(a1 + 78, a2, u"WorldNormalGBufferTexture");
    sub_140567530(a1 + 84, a2, u"WorldReflectionNormalGBufferTexture");
    sub_140567530(a1 + 90, a2, u"SpecularGBufferTexture");
    sub_140567530(a1 + 96, a2, u"DiffuseGBufferTexture");
    sub_1405674f0(a1 + 102, a2, u"ScreenToWorldMatrix"); return;
}
