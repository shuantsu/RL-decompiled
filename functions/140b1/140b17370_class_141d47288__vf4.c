/* class_141d47288::vf4 @ 0x140b17370
 * name: class_141d47288::vf4 (vtable); C name class_141d47288__vf4
 * 168 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1738d sub_140477ea0
 *   0x140b173ea (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d47288 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d47288 vtable_141d47288 [code]
 * interface:
 *   signature: void class_141d47288__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477ea0_1; /* likely: accessed elsewhere (types.h) */

struct class_141d47288; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140b17370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b17370_32) == 36, "");

struct s_140b17370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct class_2147 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b17370_33) == 24, "");

// 0x140b17370 class_141d47288__vf4 (168 bytes)
// likely: that there is no result (heuristic)
void class_141d47288__vf4(struct class_141d47288 *this, uint64_t a2, struct s_140477ea0_1 *a3, uint32_t a4)
{
    struct s_140b17370_32 *v1;
    uint64_t v2;
    int32_t v3, v6;
    struct s_140b17370_33 *v4;
    void *v5;

    if ((uint8_t)sub_140477ea0(this, a3) != a4) {
        return;
    }
    v1 = (struct s_140b17370_32 *)this->f0x100_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x10_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x8_64);
        if (v4 != NULL && (v4->f0x8_8 & 2) != 0) {
            v1->f0x20_32 = v3;
            v5 = (void *)v4->f0x0_64;
            v4->f0x10_64 = (uint64_t)this;
            VTCALL(v5, 5)(v4, this, a2, a3, a4) /* likely */;
        }
        v1 = (struct s_140b17370_32 *)this->f0x100_64;
        v6 = v3 + 1;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < (int32_t)v1->f0x10_32);
    return;
}
