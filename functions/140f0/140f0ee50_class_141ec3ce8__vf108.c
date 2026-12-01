/* class_141ec3ce8::vf108 @ 0x140f0ee50
 * name: class_141ec3ce8::vf108 (vtable); C name class_141ec3ce8__vf108
 * 124 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0ee65 sub_140f4a310
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec3ce8 (slot 108, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 108 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 * interface:
 *   signature: void class_141ec3ce8__vf108(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727164, through class_141c88460::vf108 (vf108_DumpTempAllocsToFile)
 */
struct s_140f0ee50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0ee50_32 * */
    uint8_t _pad_0x58[1984];
    uint32_t f0x818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ee50_1) == 2076, "");

struct s_140f0ee50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0ee50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0ee50_32) == 136, "");

// 0x140f0ee50 class_141ec3ce8__vf108 (124 bytes)
// likely: that there is no result (heuristic)
void class_141ec3ce8__vf108(uint64_t a1, struct s_140f0ee50_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_140f0ee50_32 *v3;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    v2 = sub_140f4a310();
    if (v2 != 0) {
        v3 = (struct s_140f0ee50_32 *)a2->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140f0ee50_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    a2->f0x818_32 = a2->f0x818_32 & 0xffffffef;
    v4 = ((a4 - 1) & 0xfffffffd) == 0;
    a2->f0x818_32 = a2->f0x818_32 | ((v1 == 0 ? v4 : v4 ^ 1) << 4);
    return;
}
