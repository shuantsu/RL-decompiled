/* class_141cab728::vf5 @ 0x14084cc10
 * name: class_141cab728::vf5 (vtable); C name class_141cab728__vf5
 * 445 bytes, 26 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084cc19 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14084cc4b GetOutermost
 *   0x14084cc95 sub_140324c10
 *   0x14084ccc9 sub_140324c10
 *   0x14084ccfd sub_140324c10
 *   0x14084cd12 sub_1402d7cd0
 *   0x14084cd3f sub_140324c10
 *   0x14084cd66 sub_1402dae00
 * tail calls:
 *   sub_14084e1b0
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cab728 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141cab728 vtable_141cab728 [code]
 * interface:
 *   signature: void class_141cab728__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cab728; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x2d8_64, f0x2e0_32, f0x2e4_32, f0x2e8_64, f0x2f0_32, f0x2f4_32, f0x2f8_64, f0x300_32, f0x304_32, f0x318_64, f0x320_32, f0x324_32, f0x340_32, f0x344_32, … (19 in all) */

struct s_14084cc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084cc10_32) == 297, "");

// 0x14084cc10 class_141cab728__vf5 (445 bytes)
// likely: that there is no result (heuristic)
void class_141cab728__vf5(struct class_141cab728 *this)
{
    struct class_141cab728 *v1;
    uint64_t v2, v3, v4, v5, v9;
    int32_t v6, v7, v8, v10, v11;

    AK__TempAlloc__DumpTempAllocsToFile();
    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct class_141cab728 *)v1->f0x40_64;
    } while (v1 != NULL);
    if ((*(uint8_t *)(GetOutermost(this) + 296) & 8) == 0) {
        sub_14084e1b0(this); return;
    }
    this->f0x2e0_32 = 0;
    if (this->f0x2e4_32 != 0) {
        this->f0x2e4_32 = 0;
        v2 = this->f0x2d8_64;
        if (v2 != 0) {
            this->f0x2d8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x2f0_32 = 0;
    if (this->f0x2f4_32 != 0) {
        this->f0x2f4_32 = 0;
        v3 = this->f0x2e8_64;
        if (v3 != 0) {
            this->f0x2e8_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x300_32 = 0;
    if (this->f0x304_32 != 0) {
        this->f0x304_32 = 0;
        v4 = this->f0x2f8_64;
        if (v4 != 0) {
            this->f0x2f8_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    sub_1402d7cd0((void *)this + 776, 0);
    this->f0x320_32 = 0;
    if (this->f0x324_32 != 0) {
        this->f0x324_32 = 0;
        v5 = this->f0x318_64;
        if (v5 != 0) {
            this->f0x318_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    this->f0x348_64 = 0;
    this->f0x340_32 = 0;
    if (this->f0x344_32 != 0) {
        this->f0x344_32 = 0;
        sub_1402dae00((void *)this + 808, 0);
    }
    v6 = this->f0x360_32;
    if (v6 != 0) {
        if (v6 >= 1) {
            v7 = v6;
            v8 = 0;
            do {
                v9 = this->f0x358_64;
                v10 = v8 + 1;
                *(uint32_u *)(((v9 == 0 ? (uint64_t)this + 848 : 0) | v9) + ((((int64_t)v7 - 1) & v8) << 2)) = 0xffffffff;
                v11 = this->f0x360_32;
                v7 = v11;
                v8 = v10;
            } while (v8 < v7);
        }
    }
    return;
}
