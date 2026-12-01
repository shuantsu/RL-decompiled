/* class_141e35ec8::vf93 @ 0x140da9870
 * name: class_141e35ec8::vf93 (vtable); C name class_141e35ec8__vf93
 * 515 bytes, 31 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da996c (indirect)
 *   0x140da99c8 sub_140da13d0
 *   0x140da9a0d enum AKRESULT AK::SoundEngine::SeekOnEvent(wchar_t const*, uint64_t, int, bool, unsigned int)
 *   0x140da9a3d sub_140396550
 * structure: 20 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e31730 u"SeekOnEvent: ObjID=%d Event=%s, Time=%.3f, PlayingID=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e35ec8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141e35ec8 vtable_141e35ec8 [code]
 * interface:
 *   signature: void class_141e35ec8__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140da9870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9870_2) == 100, "");

struct class_141e35ec8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd8_32 */

struct s_140da9870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9870_32) == 116, "");

struct s_140da9870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9870_33) == 1888, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da9870 class_141e35ec8__vf93 (515 bytes)
// likely: that there is no result (heuristic)
void class_141e35ec8__vf93(struct class_141e35ec8 *this, uint128_t a2, struct s_140da9870_2 *a3, uint32_t a4)
{
    float v1, v18;
    int32_t v2;
    bool v3;
    uint64_t v4, v10, v16, v19;
    void *v5, *v8, *v11, *v15;
    int64_t v6, v7, v9, v12;
    struct s_140da9870_32 *v13;
    struct s_140da9870_33 *v14;
    uint32_t v17;

    v1 = a3->f0x60_f32;
    if (!(as_f32((uint32_t)a2) > v1)) {
        a3->f0x60_32 = a2;
        return;
    }
    if (a4 != 0) {
        a3->f0x60_32 = a2;
        return;
    }
    v2 = this->f0xd0_32 - 1;
    v3 = v2 < 0;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v5 = (void *)this->f0xc8_64;
        v4 = 0xffffffff;
        v6 = 0xffffffffffffffff;
        while (v1 > *(float_u *)v5) {
            v4 = (uint32_t)v4 + 1;
            v6 = v6 + 1;
            if (v6 >= v2) break;
            v5 = v5 + 16;
        }
    }
    if (v3) {
        v7 = 0xffffffff;
    } else {
        v8 = (void *)this->f0xc8_64;
        v7 = 0xffffffff;
        v9 = 0xffffffffffffffff;
        while (as_f32((uint32_t)a2) > *(float_u *)v8) {
            v7 = (uint32_t)v7 + 1;
            v9 = v9 + 1;
            if (v9 >= v2) break;
            v8 = v8 + 16;
        }
    }
    if ((uint32_t)v4 == (uint32_t)v7) {
        a3->f0x60_32 = a2;
        return;
    }
    if (v3) {
        v10 = 0xffffffffffffffff;
    } else {
        v11 = (void *)this->f0xc8_64;
        v10 = 0xffffffffffffffff;
        v12 = 0xffffffffffffffff;
        for (;;) {
            if (!(as_f32((uint32_t)a2) > *(float_u *)v11)) {
                v7 = v2;
                break;
            }
            v10 = (uint32_t)v10 + 1;
            v12 = v12 + 1;
            if (v12 >= v2) {
                v7 = v2;
                break;
            }
            v11 = v11 + 16;
        }
    }
    v13 = *(ptr_u *)(this->f0xc8_64 + ((int64_t)(int32_t)v10 << 4) + 8);
    v14 = *(ptr_u *)&g_1424fb810;
    if (v14 == NULL) {
        a3->f0x60_32 = a2;
        return;
    }
    v15 = (void *)v14->f0x758_64;
    if (v15 == NULL) {
        a3->f0x60_32 = a2;
        return;
    }
    if (VCALL(v15, 86)(v15, v10, v7, v4) /* likely */ == 0 || v13 == NULL) {
        a3->f0x60_32 = a2;
        return;
    }
    if (v13->f0x70_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = v13->f0x68_64;
        if (v16 == 0) {
            v17 = 0;
            goto L_b24;
        }
    }
    v17 = (uint32_t)sub_140da13d0(__noarg, v16, 2, 0, 0, 0);
L_b24:
    v18 = this->f0xd8_f32;
    if (v18 > 0.0f) {
        if (v13->f0x70_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v13->f0x68_64;
            if (v19 == 0) {
                a3->f0x60_32 = a2;
                return;
            }
        }
        AK__SoundEngine__SeekOnEvent_wchar_t_const_ptr_uint64_t_int_bool_unsigned_int(v19, 2, f32_to_i32_trunc(v18 * 1000.0f), 0, v17);
        sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"SeekOnEvent: ObjID=%d Event=%s, Time=%.3f, PlayingID=%d", 2, v19, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v18)), v17) /* likely */;
    }
    a3->f0x60_32 = a2;
    return;
}
