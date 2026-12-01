/* class_142050bf0::vf11 @ 0x14160bbd0
 * name: class_142050bf0::vf11 (vtable); C name class_142050bf0__vf11
 * 393 bytes, 23 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160bc0a (indirect)
 *   0x14160bc1d (indirect)
 *   0x14160bc31 class_142056170::class_142056170
 *   0x14160bc47 sub_14135f700
 *   0x14160bc5c sub_141685d80
 *   0x14160bc7f sub_1416456c0
 *   0x14160bcb3 sub_1416456c0
 *   0x14160bcd7 sub_140700b80
 *   0x14160bce6 sub_141374610
 *   0x14160bd0f sub_141686040
 *   0x14160bd34 sub_141650600
 *   0x14160bd3b sub_141650390
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142050eb8 "flash.net.URLRequest"
 *   0x142050ed0 "flash.media.SoundLoaderContext"
 * class: class_142050bf0 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142050bf0 vtable_142050bf0 [code]
 * interface:
 *   signature: void class_142050bf0__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142050bf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_64, f0x78_8 */

struct s_14160bbd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14160bbd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bbd0_2) == 24, "");

struct s_14160bbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14160bbd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bbd0_32) == 136, "");

struct s_14160bbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
    uint8_t _pad_0x1b0[296];
    uint64_t f0x2d8_64; /* struct s_14160bbd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bbd0_33) == 736, "");

struct s_14160bbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bbd0_34) == 24, "");

struct class_142056170; /* likely: a class, its layout is in types.h */

struct s_141685d80_1; /* likely: accessed elsewhere (types.h) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14160bbd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bbd0_35) == 72, "");

// 0x14160bbd0 class_142050bf0__vf11 (393 bytes)
// likely: that there is no result (heuristic)
void class_142050bf0__vf11(struct class_142050bf0 *this, uint32_t a2, struct s_14160bbd0_2 *a3)
{
    struct s_14160bbd0_33 *v1;
    void *v2, *v3;
    struct class_142056170 *v4;
    struct class_142056170 *v5, *v6;
    struct s_141685d80_1 *v7;
    uint64_t v8;
    struct s_14160bbd0_35 *v9;
    uint32_t v10;
    uint32_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    v2 = *(ptr_u *)(v1->f0x2d8_64 + 16);
    v3 = (void *)VCALL(v2, 49)(v2) /* likely */;
    v4 = (struct class_142056170 *)VCALL(v3, 10)(v3, 72, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_142056170 *)class_142056170__ctor(v4, v1, this);
    }
    v6 = (struct class_142056170 *)this->f0x58_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x58_64 = (uint64_t)v5;
    v7 = (struct s_141685d80_1 *)this->f0x60_64;
    if (v7 != NULL) {
        sub_141685d80(v5, v7);
    }
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_1416456c0(v1, a3, "flash.net.URLRequest", v1->f0x1a8_64) == 0) {
        return;
    }
    v8 = a3->f0x10_64;
    if (a2 < 2) {
        v9 = NULL;
    } else if ((uint8_t)sub_1416456c0(v1, (void *)a3 + 32, "flash.media.SoundLoaderContext", v1->f0x1a8_64) == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_14160bbd0_35 *)a3->f0x10_64;
    }
    local_38 = 0;
    local_30 = 0;
    if (this->f0x58_64 == 0) {
        v10 = 0;
    } else {
        if (v8 != 0) {
            sub_141374610((void *)this + 112, *(uint64_u *)*(uint64_u *)sub_140700b80(v8));
        }
        if (v9 != NULL) {
            this->f0x78_8 = v9->f0x40_f64 > 0.0;
        }
        sub_141686040(this->f0x58_64, (void *)this + 112, this->f0x78_8) /* likely */;
        v10 = local_38;
    }
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return;
}
