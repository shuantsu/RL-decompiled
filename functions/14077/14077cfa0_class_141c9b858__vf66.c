/* class_141c9b858::vf66 @ 0x14077cfa0
 * name: class_141c9b858::vf66 (vtable); C name class_141c9b858__vf66
 * 100 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077cfdf sub_1403c7b60
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9b858 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 66 of 0x141c9b858 vtable_141c9b858 [code]
 *   slot 66 of 0x141ec77c0 vtable_141ec77c0 [code]
 * interface:
 *   signature: void class_141c9b858__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c9b858; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_14077cfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1403c7b60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cfa0_32) == 16, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x14077cfa0 class_141c9b858__vf66 (100 bytes)
// likely: that there is no result (heuristic)
void class_141c9b858__vf66(struct class_141c9b858 *this, struct s_1402e5da0_0 *a2)
{
    uint64_t v1;
    int32_t v2, v3;

    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1403c7b60(a2, *(uint64_u *)(*(uint64_u *)(this->f0x70_64 + v1) + 8));
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    return;
}
