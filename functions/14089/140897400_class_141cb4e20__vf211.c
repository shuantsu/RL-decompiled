/* class_141cb4e20::vf211 @ 0x140897400
 * name: class_141cb4e20::vf211 (vtable); C name class_141cb4e20__vf211
 * 502 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089743c sub_14038f5c0
 *   0x1408974b1 class_141b5e8a8::class_141b5e8a8
 *   0x1408974d7 sub_1403ad9a0
 *   0x1408974e3 sub_1403ae6f0
 *   0x1408974f6 sub_1406cc280
 *   0x140897504 sub_14033a060
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cae742 u"SceneCapture2DComponent"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff078 g_1424ff078 read|write 8
 * class: class_141cb4e20 (slot 211, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 211 of 0x141cb4e20 vtable_141cb4e20 [code]
 * interface:
 *   signature: void class_141cb4e20__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb4780::vf18 at 0x14088cbd3, through class_141cb4780::vf211 (vf211_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cb4780::vf8 at 0x14088e6a9, through class_141cb4780::vf211 (vf211_DumpTempAllocsToFile)
 */
struct class_141cb4e20; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64 */

struct s_140897400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140897400_33 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* struct s_140897400_35 * */
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897400_32) == 276, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140897400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140897400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897400_33) == 136, "");

struct s_140897400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
    union { uint32_t f0x260_32; float f0x260_f32; };
    union { uint32_t f0x264_32; float f0x264_f32; };
    union { uint32_t f0x268_32; float f0x268_f32; };
    uint8_t _pad_0x26c[4];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897400_34) == 632, "");

struct s_140897400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897400_35) == 352, "");

// 0x140897400 class_141cb4e20__vf211 (502 bytes)
// likely: that there is no result (heuristic)
void class_141cb4e20__vf211(struct class_141cb4e20 *this)
{
    struct s_140897400_32 *v1;
    void *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5;
    struct s_140897400_33 *v6;
    struct s_140897400_34 *v7;
    struct s_140897400_35 *v8;

    v1 = (struct s_140897400_32 *)this->f0x268_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424ff078;
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 416, 0, 0, u"SceneCapture2DComponent", u"Engine", u"Engine", 0x408408400004000, class_141cb7258__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424ff078 = v4;
            v5 = *(uint64_u *)&g_142471e78;
            if (v5 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(uint64_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_1424ff078;
            }
            sub_14033a060(sub_1406cc280(), v4, v5);
            v2 = *(ptr_u *)&g_1424ff078;
            if (v2 == NULL) goto L_b13;
        }
        v6 = (struct s_140897400_33 *)v1->f0x50_64;
        if (v6 == NULL) {
            v1 = NULL;
        } else {
            while (v6 != v2) {
                v6 = (struct s_140897400_33 *)v6->f0x80_64;
                if (v6 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b13:
    v7 = (struct s_140897400_34 *)this->f0x270_64;
    if (v7 != NULL && v1 != NULL) {
        v7->f0x270_64 = v1->f0x100_64;
        *(uint32_u *)(this->f0x270_64 + 604) = v1->f0x108_32;
        *(float_u *)(this->f0x270_64 + 612) = f32_max_x86(v1->f0x10c_f32, 50.0f);
        *(float_u *)(this->f0x270_64 + 616) = f32_max_x86(v1->f0x110_f32, 200.0f);
        v8 = (struct s_140897400_35 *)v1->f0x100_64;
        if (v8 != NULL) {
            *(float_u *)(this->f0x270_64 + 608) = as_f32((uint32_t)v_sitof32x4((uint128_t)v8->f0x158_32)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v8->f0x15c_32));
        }
    }
    return;
}
