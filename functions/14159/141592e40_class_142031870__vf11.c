/* class_142031870::vf11 @ 0x141592e40
 * name: class_142031870::vf11 (vtable); C name class_142031870__vf11
 * 359 bytes, 24 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141592e7f sub_1416456c0
 *   0x141592ea5 sub_141656d70
 *   0x141592ecc sub_1416456c0
 *   0x141592ef3 sub_141655660
 *   0x141592f1a sub_1416456c0
 *   0x141592f41 sub_141654b40
 *   0x141592f68 sub_1416456c0
 *   0x141592f8d sub_141654bf0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202fe20 "flash.display.DisplayObject"
 * class: class_142031870 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142031870 vtable_142031870 [code]
 * interface:
 *   signature: void class_142031870__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141592e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141592e40_34 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141592e40_36 * */
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_141592e40_37 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_141592e40_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_2) == 120, "");

struct class_142031870; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64 */

struct s_141592e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141592e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_32) == 136, "");

struct s_141592e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141592e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416568e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_34) == 104, "");

struct s_141592e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_35) == 110, "");

struct s_1416568e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416568e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141592e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416568e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_36) == 104, "");

struct s_141592e40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416568e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_37) == 104, "");

struct s_141592e40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416568e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592e40_38) == 104, "");

// 0x141592e40 class_142031870__vf11 (359 bytes)
// likely: that there is no result (heuristic)
void class_142031870__vf11(struct class_142031870 *this, uint32_t a2, struct s_141592e40_2 *a3)
{
    struct s_141592e40_33 *v1, *v5, *v9, *v13;
    struct s_141592e40_35 *v2, *v6, *v10, *v14;
    struct s_1416568e0_2 *v3;
    struct s_1416568e0_0 *v4;
    struct s_1416568e0_2 *v7;
    struct s_1416568e0_0 *v8;
    struct s_1416568e0_2 *v11;
    struct s_1416568e0_0 *v12;
    struct s_1416568e0_2 *v15;
    struct s_1416568e0_0 *v16;

    if (a2 != 0) {
        v1 = *(ptr_u *)(this->f0x28_64 + 128);
        if ((uint8_t)sub_1416456c0(v1, a3, "flash.display.DisplayObject", v1->f0x1a8_64) != 0) {
            v2 = (struct s_141592e40_35 *)this->f0x60_64;
            v3 = *(ptr_u *)(a3->f0x10_64 + 96);
            if (v2 != NULL) {
                v4 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
            } else {
                v4 = NULL;
            }
            sub_141656d70(v4, v3);
        }
    }
    if (a2 >= 2) {
        v5 = *(ptr_u *)(this->f0x28_64 + 128);
        if ((uint8_t)sub_1416456c0(v5, (void *)a3 + 32, "flash.display.DisplayObject", v5->f0x1a8_64) != 0) {
            v6 = (struct s_141592e40_35 *)this->f0x60_64;
            v7 = *(ptr_u *)(a3->f0x30_64 + 96);
            if (v6 != NULL) {
                v8 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
            } else {
                v8 = NULL;
            }
            sub_141655660(v8, v7);
        }
    }
    if (a2 >= 3) {
        v9 = *(ptr_u *)(this->f0x28_64 + 128);
        if ((uint8_t)sub_1416456c0(v9, (void *)a3 + 64, "flash.display.DisplayObject", v9->f0x1a8_64) != 0) {
            v10 = (struct s_141592e40_35 *)this->f0x60_64;
            v11 = *(ptr_u *)(a3->f0x50_64 + 96);
            if (v10 != NULL) {
                v12 = (void *)v10 + ((uint64_t)v10->f0x6d_8 << 2);
            } else {
                v12 = NULL;
            }
            sub_141654b40(v12, v11);
        }
    }
    if (a2 < 4) {
        return;
    }
    v13 = *(ptr_u *)(this->f0x28_64 + 128);
    if ((uint8_t)sub_1416456c0(v13, (void *)a3 + 96, "flash.display.DisplayObject", v13->f0x1a8_64) != 0) {
        v14 = (struct s_141592e40_35 *)this->f0x60_64;
        v15 = *(ptr_u *)(a3->f0x70_64 + 96);
        if (v14 == NULL) {
            v16 = NULL;
        } else {
            v16 = (void *)v14 + ((uint64_t)v14->f0x6d_8 << 2);
        }
        sub_141654bf0(v16, v15);
    }
    return;
}
