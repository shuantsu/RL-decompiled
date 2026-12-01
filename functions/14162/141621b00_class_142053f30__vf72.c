/* class_142053f30::vf72 @ 0x141621b00
 * name: class_142053f30::vf72 (vtable); C name class_142053f30__vf72
 * 141 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621b2f sub_14162f430
 *   0x141621b57 sub_14162f240
 *   0x141621b64 sub_14162f240
 *   0x141621b6c sub_14164e8e0
 *   0x141621b7d sub_141650eb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142053f30 (slot 72, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 72 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: void class_142053f30__vf72(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142053f30; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141621b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141621b00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b00_32) == 24, "");

struct s_141621b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141621b00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b00_33) == 32, "");

struct s_141621b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141621b00_35 * */
    uint8_t _pad_0x50[792];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b00_34) == 876, "");

struct s_141621b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b00_35) == 177, "");

// 0x141621b00 class_142053f30__vf72 (141 bytes)
// likely: that there is no result (heuristic)
void class_142053f30__vf72(struct class_142053f30 *this, uint8_t a2)
{
    struct s_141621b00_34 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 24);
    v2 = v1->f0x368_32;
    if (v2 != 0) {
        sub_14162f430(v1->f0x48_64, v2);
        v3 = v1->f0x48_64 + 176;
        if (*(uint8_t *)v3 != 0) {
            *(uint8_t *)v3 = 0;
        }
        v1->f0x368_32 = 0;
    }
    sub_14162f240(v1, 0);
    sub_14162f240(v1, 1);
    sub_14164e8e0(this);
    sub_141650eb0(v1, 6, 3);
    return;
}
