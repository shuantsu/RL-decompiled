/* class_14202a3d8::vf11 @ 0x1415726f0
 * name: class_14202a3d8::vf11 (vtable); C name class_14202a3d8__vf11
 * 134 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141572710 (indirect)
 *   0x14157272f sub_14162f430
 *   0x141572747 (indirect)
 *   0x141572766 sub_14162f430
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a3d8 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14202a3d8 vtable_14202a3d8 [code]
 * interface:
 *   signature: void class_14202a3d8__vf11(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a3d8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct s_1415726f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415726f0_33 * */
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415726f0_32) == 65, "");

struct s_1415726f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415726f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415726f0_33) == 136, "");

struct s_1415726f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415726f0_34) == 177, "");

// 0x1415726f0 class_14202a3d8__vf11 (134 bytes)
// likely: that there is no result (heuristic)
void class_14202a3d8__vf11(struct class_14202a3d8 *this)
{
    struct s_1415726f0_32 *v1, *v3;
    struct s_1415726f0_34 *v2, *v4;

    v1 = (struct s_1415726f0_32 *)this->f0xd8_64;
    if (v1->f0x40_8 == 0) {
        VCALL(v1, 20)(v1) /* likely */;
        v2 = *(ptr_u *)(v1->f0x28_64 + 128);
        if (v2->f0xb0_8 == 0) {
            sub_14162f430(v2, 1);
        }
    }
    v3 = (struct s_1415726f0_32 *)this->f0xd8_64;
    if (v3->f0x40_8 == 0) {
        VCALL(v3, 20)(v3) /* likely */;
        v4 = *(ptr_u *)(v3->f0x28_64 + 128);
        if (v4->f0xb0_8 == 0) {
            sub_14162f430(v4, 1);
        }
    }
    return;
}
