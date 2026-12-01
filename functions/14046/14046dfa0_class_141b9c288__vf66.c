/* class_141b9c288::vf66 @ 0x14046dfa0
 * name: class_141b9c288::vf66 (vtable); C name class_141b9c288__vf66
 * 215 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046dfeb sub_1403c7b60
 *   0x14046e01e sub_1403c7b60
 *   0x14046e04f sub_1403c7b60
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9c288 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 66 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 66 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9c288::vf13 at 0x14048695d, through class_141b9c288::vf66 (vf66_DumpTempAllocsToFile)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_14046dfa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1396];
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
    uint8_t _pad_0x5fc[4];
    uint64_t f0x600_64; /* pointer */
    uint32_t f0x608_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046dfa0_32) == 1548, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x14046dfa0 class_141b9c288__vf66 (215 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf66(struct class_141b9c288 *this, struct s_1402e5da0_0 *a2)
{
    struct s_14046dfa0_32 *v1;
    uint64_t v2, v5, v8;
    int32_t v3, v4, v6, v7, v9, v10;

    v1 = (struct s_14046dfa0_32 *)this->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x78_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1403c7b60(a2, *(uint64_u *)(v2 + v1->f0x70_64));
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)v1->f0x78_32);
    }
    if ((int32_t)v1->f0x5f8_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            sub_1403c7b60(a2, *(uint64_u *)(v5 + v1->f0x5f0_64));
            v7 = v6 + 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < (int32_t)v1->f0x5f8_32);
    }
    if ((int32_t)v1->f0x608_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            sub_1403c7b60(a2, *(uint64_u *)(v1->f0x600_64 + v8));
            v10 = v9 + 1;
            v8 = v8 + 8;
            v9 = v10;
        } while (v9 < (int32_t)v1->f0x608_32);
    }
    return;
}
