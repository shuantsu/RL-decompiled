/* class_141c84fc8::vf93 @ 0x1407255d0
 * name: class_141c84fc8::vf93 (vtable); C name class_141c84fc8__vf93
 * 297 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407255ff (indirect)
 *   0x140725624 sub_1405b75e0
 *   0x140725630 sub_1405bb330
 *   0x1407256af sub_14036f8c0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 * class: class_141c84fc8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c84fc8 vtable_141c84fc8 [code]
 * interface:
 *   signature: void class_141c84fc8__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c84fc8; /* likely: a class, its layout is in types.h */

struct s_1407255d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407255d0_2) == 72, "");

struct s_1407255d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407255d0_33 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_1407255d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407255d0_32) == 1160, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407255d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407255d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407255d0_33) == 136, "");

struct s_1407255d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[387];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[24];
    union { uint32_t f0x298_32; float f0x298_f32; };
    uint8_t _pad_0x29c[656];
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407255d0_34) == 1328, "");

// 0x1407255d0 class_141c84fc8__vf93 (297 bytes)
// likely: that there is no result (heuristic)
void class_141c84fc8__vf93(struct class_141c84fc8 *this, uint128_t a2, struct s_1407255d0_2 *a3, uint32_t a4)
{
    void *v1, *v3;
    struct s_1407255d0_32 *v2;
    struct s_1407255d0_33 *v4;
    struct s_1407255d0_34 *v5;
    float v6, v7;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 != 0 && *(uint32_u *)&g_1423c1728 != 0) {
        return;
    }
    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_1407255d0_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f7c98;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v3 = *(ptr_u *)&g_1424f7c98;
        if (v3 == NULL) goto L_b10;
    }
    v4 = (struct s_1407255d0_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_1407255d0_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b10:
    v5 = (struct s_1407255d0_34 *)v2->f0x480_64;
    if (v5 != NULL && (v5->f0xf8_8 & 0x10) == 0) {
        v5->f0x27c_32 = v5->f0x27c_32 | 4;
        shadow_3 = 0;
        v6 = as_f32((uint32_t)sub_14036f8c0((void *)this + 200, a2, &shadow_3, 0));
        if (0.0f > v6) {
            v7 = 0.0f;
        } else {
            v7 = f32_min_x86(v6, 1.0f);
        }
        *(float_u *)(v2->f0x480_64 + 664) = v7;
        *(uint32_u *)(v2->f0x480_64 + 1324) = 0;
    }
    return;
}
