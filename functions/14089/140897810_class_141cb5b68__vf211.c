/* class_141cb5b68::vf211 @ 0x140897810
 * name: class_141cb5b68::vf211 (vtable); C name class_141cb5b68__vf211
 * 387 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089784c sub_14038f5c0
 *   0x1408978bf class_141b5e8a8::class_141b5e8a8
 *   0x1408978e1 sub_1403ad9a0
 *   0x1408978ed sub_1403ae6f0
 *   0x140897900 sub_1406cc280
 *   0x14089790e sub_14033a060
 *   0x14089796d sub_1403a6150
 *   0x14089797b (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cae802 u"SceneCaptureReflectComponent"
 *   0x141caf6d0 u"ScreenTex"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff0d0 g_1424ff0d0 read|write 8
 * class: class_141cb5b68 (slot 211, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 211 of 0x141cb5b68 vtable_141cb5b68 [code]
 * interface:
 *   signature: void class_141cb5b68__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb4780::vf18 at 0x14088cbd3, through class_141cb4780::vf211 (vf211_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cb4780::vf8 at 0x14088e6a9, through class_141cb4780::vf211 (vf211_DumpTempAllocsToFile)
 */
struct class_141cb5b68; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x278_64 */

struct s_140897810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140897810_33 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897810_32) == 264, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140897810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140897810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897810_33) == 136, "");

struct s_140897810_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897810_34) == 8, "");

// 0x140897810 class_141cb5b68__vf211 (387 bytes)
// likely: that there is no result (heuristic)
void class_141cb5b68__vf211(struct class_141cb5b68 *this)
{
    struct s_140897810_32 *v1;
    void *v2, *v7;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5, v8, v9;
    struct s_140897810_33 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140897810_32 *)this->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424ff0d0;
    if (v2 == NULL) {
        v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_0 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 272, 0, 0, u"SceneCaptureReflectComponent", u"Engine", u"Engine", 0x408408400004000, class_141cb7e40__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424ff0d0 = v4;
        v5 = *(uint64_u *)&g_142471e78;
        if (v5 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(uint64_u *)&g_142471e78;
            v4 = *(ptr_u *)&g_1424ff0d0;
        }
        sub_14033a060(sub_1406cc280(), v4, v5);
        v2 = *(ptr_u *)&g_1424ff0d0;
        if (v2 == NULL) goto L_b11;
    }
    v6 = (struct s_140897810_33 *)v1->f0x50_64;
    if (v6 == NULL) {
        return;
    }
    while (v6 != v2) {
        v6 = (struct s_140897810_33 *)v6->f0x80_64;
        if (v6 == NULL) {
            return;
        }
    }
L_b11:
    v7 = (void *)this->f0x278_64;
    if (v7 != NULL) {
        v8 = *(uint64_u *)(*(uint64_u *)v7 + 1048);
        v9 = v1->f0x100_64;
        ((fn_t)v8)(v7, *(uint64_u *)sub_1403a6150(&shadow_0, u"ScreenTex", 1), v9) /* likely */;
    }
    return;
}
