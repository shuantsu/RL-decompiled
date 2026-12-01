/* class_142030758::vf13 @ 0x141595650
 * name: class_142030758::vf13 (vtable); C name class_142030758__vf13
 * 283 bytes, 19 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159569e sub_14163b0d0
 *   0x1415956ce sub_14165d0e0
 *   0x1415956de sub_14157ac90
 *   0x1415956e6 class_142030758::vf20
 *   0x14159570c sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030fe8 "flash.display.LoaderInfo"
 * class: class_142030758 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x142030758 vtable_142030758 [code]
 * interface:
 *   signature: void class_142030758__vf13(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142030758; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64, f0x78_64 */

struct s_141595650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141595650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595650_32) == 136, "");

struct s_141595650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595650_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141595650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595650_34) == 36, "");

struct s_141595650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595650_35) == 110, "");

struct s_141595650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595650_36) == 96, "");

// 0x141595650 class_142030758__vf13 (283 bytes)
// likely: that there is no result (heuristic)
void class_142030758__vf13(struct class_142030758 *this, uint8_t a2)
{
    struct s_141595650_33 *v1;
    struct s_141595650_35 *v2;
    void *v3, *v5;
    struct s_141595650_36 *v4;
    struct s_14163fa10_2 *v6;
    struct s_141595650_34 *v7;
    bool v8;
    uint32_t v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    if (a2 != 0) {
        v2 = (struct s_141595650_35 *)this->f0x60_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 == NULL) {
            v4 = *(ptr_u *)(v3 + 8);
        }
        if (((uint8_t)(uint64_t)v4 & 1) != 0) {
            v4 = (void *)v4 - 1;
        }
        if (v4 != NULL) {
            v5 = (void *)v4->f0x58_64;
            if (v5 != NULL) {
                sub_14157ac90(v5 + 104, this); return;
            }
        }
    } else {
        v6 = (struct s_14163fa10_2 *)v1->f0x1a8_64;
        local_18 = (uint64_t)"flash.display.LoaderInfo";
        local_10 = 24;
        v7 = (struct s_141595650_34 *)sub_14163b0d0(v1, &local_18, v6);
        v8 = v7 == NULL;
        if (!v8) {
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
        }
        sub_14165d0e0(v1, (void *)this + 120, v7, 0, 0) /* likely */;
        sub_14157ac90(this->f0x78_64 + 104, this);
        class_142030758__vf20(this);
        if (!v8 && ((uint8_t)(uint64_t)v7 & 1) == 0) {
            v9 = v7->f0x20_32;
            if ((v9 & 0x3fffff) != 0) {
                v7->f0x20_32 = v9 - 1;
                sub_141543270(v7);
            }
        }
    }
    return;
}
