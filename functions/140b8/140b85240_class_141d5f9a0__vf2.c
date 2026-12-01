/* class_141d5f9a0::vf2 @ 0x140b85240
 * name: class_141d5f9a0::vf2 (vtable); C name class_141d5f9a0__vf2
 * 396 bytes, 16 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b85276 sub_1403a6150
 *   0x140b8527e sub_14094ab30
 *   0x140b852a1 sub_1403a6150
 *   0x140b852a9 sub_14094ab30
 *   0x140b852c2 sub_1403a4e40
 *   0x140b852db sub_1403a4e40
 *   0x140b852f4 sub_1403a4e40
 *   0x140b8530d sub_1403a4e40
 *   0x140b85326 sub_1403a4e40
 *   0x140b8533b sub_1403a4e40
 *   0x140b85350 sub_1403a4e40
 *   0x140b8536f sub_140506fb0
 *   0x140b85383 sub_1403a4e40
 *   0x140b85398 sub_1403a4e40
 *   0x140b853ad sub_1403a4e40
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d5fc18 u"FLandscapeVertexFactory"
 *   0x141d5fc48 u"FLocalVertexFactory"
 *   0x141d5fc70 u"BasePassVertexShaderFNoLightMapPolicyFNoDensityPolicy"
 *   0x141d5fce0 u"BasePassHullShaderFNoLightMapPolicyFNoDensityPolicy"
 *   0x141d5fd50 u"BasePassDomainShaderFNoLightMapPolicyFNoDensityPolicy"
 *   0x141d5fdc0 u"BasePassPixelShaderFNoLightMapPolicy"
 *   0x141d5fe10 u"TLight"
 *   0x141d5fe20 u"FDirectionalLightPolicyFShadowTexturePolicy"
 *   0x141d5fe80 u"FDirectionalLightPolicyFNoStaticShadowingPolicy"
 *   0x141d5fee0 u"TDepthOnlyVertexShader<0>"
 *   0x141d5ff18 u"FDepthOnlyHullShader"
 *   0x141d5ff48 u"FDepthOnlyDomainShader"
 * class: class_141d5f9a0 (slot 2, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i32@rax class_141d5f9a0__vf2(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f9a0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32 */

struct s_140b85240_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b85240_2) == 24, "");

struct s_140b85240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b85240_32) == 8, "");

struct s_14094ab30_16; /* likely: accessed elsewhere (types.h) */

struct s_140b85240_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b85240_33) == 8, "");

// 0x140b85240 class_141d5f9a0__vf2 (396 bytes)
// likely: the result (heuristic)
int32_t class_141d5f9a0__vf2(struct class_141d5f9a0 *this, uint64_t a2, struct s_140b85240_2 *a3, void *a4)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0xf0_32 == 0) {
        if ((uint64_t)a4 == sub_14094ab30(*(uint64_u *)sub_1403a6150(shadow_0, u"FLandscapeVertexFactory", 0))) {
            return 1;
        }
    }
    if ((uint64_t)a4 != sub_14094ab30(*(uint64_u *)sub_1403a6150(shadow_0, u"FLocalVertexFactory", 0))) {
        return 0;
    }
    if (sub_1403a4e40(a3->f0x10_64, u"BasePassVertexShaderFNoLightMapPolicyFNoDensityPolicy") != 0) {
        return 1;
    }
    if (sub_1403a4e40(a3->f0x10_64, u"BasePassHullShaderFNoLightMapPolicyFNoDensityPolicy") != 0) {
        return 1;
    }
    if (sub_1403a4e40(a3->f0x10_64, u"BasePassDomainShaderFNoLightMapPolicyFNoDensityPolicy") != 0) {
        return 1;
    }
    if (sub_1403a4e40(a3->f0x10_64, u"BasePassPixelShaderFNoLightMapPolicy") != 0) {
        return 1;
    }
    if (sub_1403a4e40(a3->f0x10_64, u"TLight") == 0) {
        if ((uint32_t)sub_140506fb0(this) != 0) {
            if (sub_1403a4e40(a3->f0x10_64, u"TDepthOnlyVertexShader<0>") != 0) {
                return 1;
            }
            if (sub_1403a4e40(a3->f0x10_64, u"FDepthOnlyHullShader") != 0) {
                return 1;
            }
            if (sub_1403a4e40(a3->f0x10_64, u"FDepthOnlyDomainShader") != 0) {
                return 1;
            }
        }
    } else {
        if (sub_1403a4e40(a3->f0x10_64, u"FDirectionalLightPolicyFShadowTexturePolicy") != 0) {
            return 1;
        }
        if (sub_1403a4e40(a3->f0x10_64, u"FDirectionalLightPolicyFNoStaticShadowingPolicy") != 0) {
            return 1;
        }
    }
    return 0;
}
