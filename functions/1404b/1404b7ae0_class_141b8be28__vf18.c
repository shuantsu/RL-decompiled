/* class_141b8be28::vf18 @ 0x1404b7ae0
 * name: class_141b8be28::vf18 (vtable); C name class_141b8be28__vf18
 * 1877 bytes, 67 blocks, 412 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b7b2c sub_1403a6150
 *   0x1404b7c00 (indirect)
 *   0x1404b7c5a sub_1403a7030
 *   0x1404b7c6e sub_1403a7030
 *   0x1404b7c82 sub_1403a7030
 *   0x1404b7c96 sub_1403a7030
 *   0x1404b7caa sub_1403a7030
 *   0x1404b7cbe sub_1403a7030
 *   0x1404b7ccd (indirect)
 *   0x1404b7ce7 sub_1403a6150
 *   0x1404b7d0e sub_1403a6150
 *   0x1404b7d35 sub_1403a6150
 *   0x1404b7d5c sub_1403a6150
 *   0x1404b7d83 sub_1403a6150
 *   0x1404b7daa sub_1403a6150
 *   0x1404b7dd1 sub_1403a6150
 *   0x1404b7df8 sub_1403a6150
 *   0x1404b7e1f sub_1403a6150
 *   0x1404b7e46 sub_1403a6150
 *   0x1404b7e6d sub_1403a6150
 *   0x1404b7e94 sub_1403a6150
 *   0x1404b7ebb sub_1403a6150
 *   0x1404b7ee2 sub_1403a6150
 *   0x1404b7f09 sub_1403a6150
 *   0x1404b7f30 sub_1403a6150
 *   0x1404b7f57 sub_1403a6150
 *   0x1404b7f7e sub_1403a6150
 *   0x1404b7fa5 sub_1403a6150
 *   0x1404b7fcc sub_1403a6150
 *   0x1404b7ff3 sub_1403a6150
 *   0x1404b801a sub_1403a6150
 *   0x1404b8041 sub_1403a6150
 *   0x1404b8068 sub_1403a6150
 *   0x1404b808f sub_1403a6150
 *   0x1404b80b6 sub_1403a6150
 *   0x1404b80dd sub_1403a6150
 *   0x1404b8104 sub_1403a6150
 *   0x1404b812b sub_1403a6150
 *   0x1404b8149 sub_1403a7030
 *   0x1404b8161 sub_1403a7030
 *   0x1404b8179 sub_1403a7030
 *   0x1404b818d sub_1403a7030
 *   0x1404b81a1 sub_1403a7030
 *   0x1404b81b5 sub_1403a7030
 *   0x1404b81c9 sub_1403a7030
 *   0x1404b81dd sub_1403a7030
 *   0x1404b81ec (indirect)
 *   0x1404b81f8 sub_1403e2db0
 *   0x1404b820f (indirect)
 *   0x1404b8218 sub_1405f7820
 *   0x1404b8223 sub_1405fa040
 * structure: 52 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ba9718 u"CastShadows"
 *   0x141ba9730 u"CastStaticShadows"
 *   0x141ba9758 u"CastDynamicShadows"
 *   0x141ba9780 u"BSP"
 *   0x141ba9788 u"Dynamic"
 *   0x141ba9798 u"Static"
 *   0x141ba97d0 u"CastDynamicShadows"
 *   0x141ba97f8 u"bCastCompositeShadow"
 *   0x141ba9830 u"bAffectCompositeShadowDirection"
 *   0x141ba9870 u"LightShadowMode"
 *   0x141ba9890 u"ModShadowColor"
 *   0x141ba98b0 u"ModShadowFadeoutTime"
 *   0x141ba98e0 u"ModShadowFadeoutExponent"
 *   0x141ba9918 u"ShadowProjectionTechnique"
 *   0x141ba9950 u"ShadowFilterQuality"
 *   (24 more)
 * globals:
 *   0x141ba9d94 g_141ba9d94 arg
 *   0x141ba9d98 g_141ba9d98 arg
 *   0x141ba9d9c g_141ba9d9c arg
 *   0x141ba9da0 g_141ba9da0 arg
 * class: class_141b8be28 (slot 18, overrides sub_1405fa040; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 18 of 0x141bff0d8 vtable_141bff0d8 [code]
 * interface:
 *   signature: void class_141b8be28__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_32, f0x175_8, f0x198_32, f0x19c_32, f0x1a4_32, f0x1a8_32, f0x1b8_32, f0x1bc_32 */

struct s_1404b7ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[52];
    uint64_t f0x84_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7ae0_32) == 140, "");

struct s_1404b7ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7ae0_33) == 8, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b7ae0 class_141b8be28__vf18 (1877 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf18(struct class_141b8be28 *this, void *a2)
{
    struct s_1404b7ae0_32 *v1;
    uint64_t v2;
    int32_t v3, v6;
    float v4, v5, v7, v8, v9, v10;
    uint128_t v11;
    void *v12, *v15;
    uint8_t v13;
    struct s_1403e2db0_0 *v14;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        shadow_0 = 0;
        v2 = 0;
    } else if (v1->f0x38_32 == -1) {
        shadow_0 = *(uint64_u *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
        v2 = v1->f0x84_64;
    } else {
        shadow_0 = v1->f0x48_64;
        v2 = v1->f0x84_64;
    }
    v3 = this->f0x198_32;
    v4 = this->f0x1a8_f32;
    v5 = f32_max_x86(this->f0x1a4_f32, 1.0f);
    shadow_2 = v2;
    this->f0x1a4_f32 = v5;
    v6 = this->f0x19c_32;
    this->f0x198_32 = v3 > -1 ? v3 : 0;
    this->f0x19c_32 = v6 > -1 ? v6 : 0;
    if (!(0.0f > v4)) {
        v7 = f32_min_x86(v4, 100.0f);
    } else {
        v7 = 0.0f;
    }
    v8 = this->f0x1b8_f32;
    this->f0x1a8_f32 = v7;
    if (15.0f > v8) {
        v9 = 15.0f;
    } else {
        v9 = f32_min_x86(v8, 100.0f);
    }
    this->f0x1b8_f32 = v9;
    v10 = this->f0x1bc_f32;
    if (0.0f > v10) {
        v11 = 0;
    } else {
        v11 = (uint128_t)as_u32(f32_min_x86(v10, 1.0f));
    }
    v12 = (void *)(uint64_t)this->vt;
    this->f0x1bc_32 = v11;
    v13 = (uint8_t)((struct class_141b8be28_vtbl *)v12)->vf96(this, v11) /* likely */;
    if (v13 == 3 || ((v13 - 5) & 0xfd) == 0) {
        this->f0x160_32 = this->f0x160_32 & 0xfffffdff;
        this->f0x175_8 = 0;
    }
    if (this->f0x175_8 == 2) {
        this->f0x175_8 = 1;
    }
    if ((this->f0x160_32 & 0x400) != 0) {
        this->f0x158_64 = 0;
    }
    if (shadow_0 == 0) {
        this->vt->vf99(this) /* likely */;
    } else if ((uint32_t)sub_1403a7030(&shadow_0, u"CastShadows") != 0) {
        this->vt->vf99(this) /* likely */;
    } else if ((uint32_t)sub_1403a7030(&shadow_0, u"CastStaticShadows") != 0) {
        this->vt->vf99(this) /* likely */;
    } else if ((uint32_t)sub_1403a7030(&shadow_0, u"CastDynamicShadows") != 0) {
        this->vt->vf99(this) /* likely */;
    } else if ((uint32_t)sub_1403a7030(&shadow_0, u"BSP") != 0) {
        this->vt->vf99(this) /* likely */;
    } else if ((uint32_t)sub_1403a7030(&shadow_0, u"Dynamic") != 0) {
        this->vt->vf99(this) /* likely */;
    } else if ((uint32_t)sub_1403a7030(&shadow_0, u"Static") != 0) {
        this->vt->vf99(this) /* likely */;
    }
    sub_1403a6150(&shadow_1, u"CastDynamicShadows", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"bCastCompositeShadow", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"bAffectCompositeShadowDirection", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"LightShadowMode", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ModShadowColor", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ModShadowFadeoutTime", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ModShadowFadeoutExponent", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ShadowProjectionTechnique", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ShadowFilterQuality", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"MinShadowResolution", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"MaxShadowResolution", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ShadowFadeResolution", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"LightSourceAngle", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"LightSourceRadius", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ShadowExponent", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"ShadowRadiusMultiplier", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"Function", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"WholeSceneDynamicShadowRadius", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"NumWholeSceneDynamicShadowCascades", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"CascadeDistributionExponent", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"OcclusionDepthRange", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"BloomScale", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"BloomThreshold", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"BloomScreenBlendThreshold", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"BloomTint", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"RadialBlurPercent", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"OcclusionMaskDarkness", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"bRenderLightShafts", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    sub_1403a6150(&shadow_1, u"bUseImageReflectionSpecular", 1);
    if (shadow_0 == shadow_1) {
        sub_1405fa040(this);
        return;
    }
    if ((uint32_t)sub_1403a7030(&shadow_0, u"LightColor") == 0) {
        if ((uint32_t)sub_1403a7030(&shadow_0, u"Brightness") == 0) {
            if ((uint32_t)sub_1403a7030(&shadow_0, u"bEnabled") == 0) {
                if ((uint32_t)sub_1403a7030(&shadow_2, u"Color") != 0) {
                    if ((uint32_t)sub_1403a7030(&shadow_0, &g_141ba9d94) != 0) goto L_b65;
                    if ((uint32_t)sub_1403a7030(&shadow_0, &g_141ba9d98) != 0) goto L_b65;
                    if ((uint32_t)sub_1403a7030(&shadow_0, &g_141ba9d9c) != 0) goto L_b65;
                    if ((uint32_t)sub_1403a7030(&shadow_0, &g_141ba9da0) != 0) goto L_b65;
                }
                this->vt->vf87_DumpTempAllocsToFile(this) /* likely */;
                sub_1405fa040(this);
                return;
            }
        }
    }
L_b65:
    v14 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_28);
    v15 = (void *)(uint64_t)this->vt;
    *(uint128_u *)((void *)this + 320) = *(uint128_u *)v14;
    ((struct class_141b8be28_vtbl *)v15)->vf103(this, 0) /* likely */;
    sub_1405f7820(this);
    sub_1405fa040(this);
    return;
}
