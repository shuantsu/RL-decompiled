/* class_141d30380::vf30 @ 0x140ac6370
 * name: class_141d30380::vf30 (vtable); C name class_141d30380__vf30
 * 98 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac638c memset (import)
 *   0x140ac63a1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 30, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 30 of 0x141d30380 vtable_141d30380 [code]
 *   slot 30 of 0x141d30540 vtable_141d30540 [code]
 *   slot 30 of 0x141d30700 vtable_141d30700 [code]
 *   slot 30 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 30 of 0x141d39258 vtable_141d39258 [code]
 *   slot 30 of 0x141d39418 vtable_141d39418 [code]
 * interface:
 *   signature: void class_141d30380__vf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf29 at 0x140abce86, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf29 at 0x140abd123, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac9152, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac93d6, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf27 at 0x140ac985b, through class_141d30380::vf30
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x40_64, f0x48_32, f0x11c_32 */

struct s_140ac6370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6370_1) == 28, "");

struct s_140ac6370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac6370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6370_32) == 112, "");

struct s_140ac6370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6370_33) == 129, "");

// 0x140ac6370 class_141d30380__vf30 (98 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf30(struct class_141d30380 *this, struct s_140ac6370_1 *a2)
{
    memset(a2, 0, (int64_t)(int32_t)this->f0x11c_32) /* likely */;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((*(uint8_t *)(*(uint64_u *)(this->f0x20_64 + 104) + 128) & 4) == 0) {
        a2->f0x10_64 = this->f0x40_64;
        a2->f0x18_32 = this->f0x48_32;
    }
    return;
}
