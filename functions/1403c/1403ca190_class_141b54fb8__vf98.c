/* class_141b54fb8::vf98 @ 0x1403ca190
 * name: class_141b54fb8::vf98 (vtable); C name class_141b54fb8__vf98
 * 144 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca1c5 sub_140338f40
 *   0x1403ca1d1 sub_14033a0d0
 *   0x1403ca20b sub_1403dce30
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141b54fb8 (slot 98, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 98 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf98(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b54fb8::vf97 at 0x1403c84b5, through class_141b54fb8::vf98 (vf98_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b54fb8::vf90 at 0x1403d0c3b, through class_141b54fb8::vf98 (vf98_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b54fb8::vf87 at 0x1403dbfbb, through class_141b54fb8::vf98 (vf98_DumpTempAllocsToFile)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x98_32, f0xc8_64 */

struct s_1403dce30_1; /* likely: accessed elsewhere (types.h) */

struct s_1403ca190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ca190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca190_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403ca190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403ca190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca190_33) == 136, "");

struct s_1403dce30_0; /* likely: accessed elsewhere (types.h) */

// 0x1403ca190 class_141b54fb8__vf98 (144 bytes)
// likely: that there is no result (heuristic)
void class_141b54fb8__vf98(struct class_141b54fb8 *this, struct s_1403dce30_1 *a2)
{
    void *v1;
    struct s_1403ca190_32 *v2;
    struct s_1403ca190_33 *v3;

    if (this->f0x98_32 != 0) {
        sub_1403dce30(this->f0xc8_64, a2);
        return;
    }
    v1 = *(ptr_u *)&g_1423de378;
    v2 = (struct s_1403ca190_32 *)this->f0x40_64;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(ptr_u *)&g_1423de378;
        if (v1 == NULL) {
            return;
        }
    }
    v3 = (struct s_1403ca190_33 *)v2->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v1) {
            return;
        }
        v3 = (struct s_1403ca190_33 *)v3->f0x80_64;
    }
    sub_1403dce30(this->f0xc8_64, a2);
    return;
}
