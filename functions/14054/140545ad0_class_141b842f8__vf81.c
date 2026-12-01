/* class_141b842f8::vf81 @ 0x140545ad0
 * name: class_141b842f8::vf81 (vtable); C name class_141b842f8__vf81
 * 297 bytes, 23 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140545ae2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140545aed (indirect)
 *   0x140545af9 (indirect)
 *   0x140545b09 (indirect)
 *   0x140545b45 (indirect)
 *   0x140545b55 (indirect)
 *   0x140545b72 sub_1405bdc20
 *   0x140545bda (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b842f8 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 47 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 81 of 0x141b84838 vtable_141b84838 [code]
 *   slot 81 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 81 of 0x141b86320 vtable_141b86320 [code]
 *   slot 81 of 0x141b86860 vtable_141b86860 [code]
 *   slot 81 of 0x141b98540 vtable_141b98540 [code]
 *   slot 81 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 81 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 81 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 81 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 81 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 81 of 0x141bace08 vtable_141bace08 [code]
 *   slot 81 of 0x141baf820 vtable_141baf820 [code]
 *   slot 81 of 0x141be0240 vtable_141be0240 [code]
 *   slot 81 of 0x141be0780 vtable_141be0780 [code]
 *   slot 81 of 0x141be4be8 vtable_141be4be8 [code]
 * interface:
 *   signature: void class_141b842f8__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x186_8, f0x18c_8, f0x18c_32, f0x190_8 */

struct s_140545ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545ad0_32) == 432, "");

struct s_140545ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140545ad0_33) == 256, "");

// 0x140545ad0 class_141b842f8__vf81 (297 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf81(struct class_141b842f8 *this)
{
    void *v1, *v4, *v5, *v12;
    struct s_140545ad0_32 *v2;
    struct s_140545ad0_33 *v3, *v7, *v10;
    uint32_t v6, v8, v9;
    bool v11;

    AK__TempAlloc__DumpTempAllocsToFile();
    this->vt->vf132(this) /* likely */;
    this->vt->vf98(this) /* likely */;
    v1 = (void *)this->f0x88_64;
    v2 = (struct s_140545ad0_32 *)VCALL(v1, 43)(v1) /* likely */;
    if ((this->f0x190_8 & 4) != 0) {
        v3 = (struct s_140545ad0_33 *)this->f0x90_64;
        if ((v3 == NULL || (v3->f0xfc_32 & 0x4000000) != 0) && v2 != NULL) {
            v4 = (void *)v2->f0x1a8_64;
            VCALL(v4, 3)(v4, this) /* likely */;
            v5 = (void *)v2->f0x1a8_64;
            VCALL(v5, 2)(v5, this) /* likely */;
        }
    }
    if ((this->f0x18c_8 & 0x10) != 0) {
        v6 = 0;
    } else {
        v7 = (struct s_140545ad0_33 *)this->f0x90_64;
        if (v7 == NULL) {
            v6 = 1;
        } else if ((uint32_t)sub_1405bdc20(v7) != 0) {
            v6 = 0;
        } else {
            v6 = 1;
        }
    }
    v8 = this->f0x18c_32;
    if (((uint8_t)v8 & 8) != 0) {
        v9 = 0;
    } else {
        v10 = (struct s_140545ad0_33 *)this->f0x90_64;
        if (v10 == NULL || (v10->f0xf8_8 & 2) == 0 || (int8_t)v8 < 0) {
            v9 = 1;
        } else {
            v9 = 0;
        }
    }
    if (this->f0x186_8 > *(int32_u *)&g_1422c3e08) {
        this->vt->vf129(this) /* likely */; return;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v11 = v6 == 0;
    } else {
        v11 = v9 == 0;
    }
    if (!v11 || (v8 >> 26) & 1) {
        v12 = (void *)this->f0x88_64;
        VCALL(v12, 2)(v12, this) /* likely */;
    }
    this->vt->vf129(this) /* likely */; return;
}
