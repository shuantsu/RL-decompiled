/* class_141e33fb8::vf84 @ 0x140da7e10
 * name: class_141e33fb8::vf84 (vtable); C name class_141e33fb8__vf84
 * 586 bytes, 21 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f49b0
 * calls:
 *   0x140da7e7c (indirect)
 *   0x140da7e91 (indirect)
 *   0x140da7eaa sub_1406565a0
 *   0x140da8024 sub_1403a6150
 * tail calls:
 *   sub_140da5180
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e2f830 u"DopplerAngle"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510298 g_142510298 read|arg 8
 *   0x1425102a0 g_1425102a0 read|write 4
 * class: class_141e33fb8 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141e33fb8 vtable_141e33fb8 [code]
 * interface:
 *   signature: void class_141e33fb8__vf84(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e33fb8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140da7e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7e10_32) == 1900, "");

struct s_140da7e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140da7e10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7e10_33) == 128, "");

struct s_140da7e10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7e10_34) == 648, "");

struct s_140da7e10_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7e10_35) == 436, "");

// 0x140da7e10 class_141e33fb8__vf84 (586 bytes)
// likely: that there is no result (heuristic)
void class_141e33fb8__vf84(struct class_141e33fb8 *this)
{
    struct s_140da7e10_32 *v1;
    uint128_t v2, v18;
    struct s_140da7e10_33 *v3;
    struct s_140da7e10_34 *v4;
    struct s_140da7e10_35 *v5, *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    uint64_t v21;
    uint32_t v22;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1->f0x768_32 != 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1->f0x760_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_140da7e10_34 *)v3->f0x78_64;
            if (v4 == NULL) {
                v2 = 0;
            } else if (v4->f0x280_64 == this->f0x90_64) {
                v2 = 0;
            } else if ((uint32_t)VCALL(v4, 14)(v4) /* likely */ != 0) {
                v2 = 0;
            } else {
                v5 = (struct s_140da7e10_35 *)this->f0x90_64;
                if ((uint32_t)VCALL(v5, 14)(v5) /* likely */ != 0) {
                    v2 = 0;
                } else {
                    sub_1406565a0(v3->f0x78_64, &local_58, local_48);
                    v6 = (struct s_140da7e10_35 *)this->f0x90_64;
                    v7 = as_f32(local_50) - v6->f0x98_f32;
                    v8 = as_f32(local_54) - v6->f0x94_f32;
                    v9 = as_f32(local_58) - v6->f0x90_f32;
                    v10 = v9 * v9 + v8 * v8 + v7 * v7;
                    if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
                        if (!(1e-8f > v10)) {
                            v11 = 1.0f / f32_sqrt(v10);
                            v8 = v11 * v8;
                            v12 = v11 * v9;
                            v7 = v11 * v7;
                        } else {
                            v8 = 0.0f;
                            v12 = 0.0f;
                            v7 = 0.0f;
                        }
                    } else {
                        v12 = v9;
                    }
                    v13 = v6->f0x1ac_f32;
                    v14 = v6->f0x1a8_f32;
                    v15 = v6->f0x1b0_f32;
                    v16 = v13 * v13 + v14 * v14 + v15 * v15;
                    if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
                        if (!(1e-8f > v16)) {
                            v17 = 1.0f / f32_sqrt(v16);
                            v18 = insert128(0x3f800000, as_u32(v17 * v6->f0x1ac_f32), 0, 32);
                            v19 = v17 * v6->f0x1a8_f32;
                            v20 = v17 * v6->f0x1b0_f32;
                        } else {
                            v18 = 0;
                            v19 = 0.0f;
                            v20 = 0.0f;
                        }
                    } else {
                        v21 = v6->f0x1a8_64;
                        v18 = ((uint128_t)(uint32_t)(v21 >> 32) << 96) | (((uint128_t)(uint32_t)(v21 >> 32) << 64) | (((uint64_t)(uint32_t)(v21 >> 32) << 32) | (uint32_t)(v21 >> 32)));
                        v19 = as_f32((uint32_t)v21);
                        v20 = v6->f0x1b0_f32;
                    }
                    v2 = insert128(v18, as_u32(as_f32((uint32_t)v18) * v8 + v12 * v19 + v20 * v7), 0, 32);
                }
            }
        }
    }
    v22 = *(uint32_u *)&g_1425102a0;
    if (((uint8_t)v22 & 1) == 0) {
        *(uint32_u *)&g_1425102a0 = v22 | 1;
        sub_1403a6150(&g_142510298, u"DopplerAngle", 1);
    }
    sub_140da5180(this, *(uint64_u *)&g_142510298, v2); return;
}
