/* class_1420251b0::vf9 @ 0x1416231f0
 * name: class_1420251b0::vf9 (vtable); C name class_1420251b0__vf9
 * 141 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162320b (indirect)
 *   0x14162322a sub_141613380
 *   0x141623250 sub_141613380
 *   0x141623262 sub_14165ad40
 *   0x141623272 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 addr
 *   0x142026700 g_142026700 addr
 * class: class_1420251b0 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 20 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 9 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 9 of 0x14202a4c8 vtable_14202a4c8 [code]
 *   slot 9 of 0x14202fbb0 vtable_14202fbb0 [code]
 *   slot 9 of 0x142030200 vtable_142030200 [code]
 *   slot 9 of 0x1420304a0 vtable_1420304a0 [code]
 *   slot 9 of 0x142030568 vtable_142030568 [code]
 *   slot 9 of 0x142030f20 vtable_142030f20 [code]
 *   slot 9 of 0x1420320d0 vtable_1420320d0 [code]
 *   slot 9 of 0x1420321e8 vtable_1420321e8 [code]
 *   slot 9 of 0x142036c38 vtable_142036c38 [code]
 *   slot 9 of 0x142037130 vtable_142037130 [code]
 *   slot 9 of 0x142037630 vtable_142037630 [code]
 *   slot 9 of 0x14203d620 vtable_14203d620 [code]
 *   slot 9 of 0x142040f68 vtable_142040f68 [code]
 *   slot 9 of 0x142042220 vtable_142042220 [code]
 * interface:
 *   signature: void class_1420251b0__vf9(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1416231f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416231f0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_1416231f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416231f0_33) == 28, "");

// 0x1416231f0 class_1420251b0__vf9 (141 bytes)
// likely: that there is no result (heuristic)
void class_1420251b0__vf9(struct class_1420251b0 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141613380_2 *v1;
    struct s_141613380_0 *v2;
    struct s_14165ad40_2 *v3;
    struct s_1416231f0_32 *v4;
    struct s_1416231f0_33 *v5;
    uint32_t v6;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a4 != 1) {
        v1 = *(ptr_u *)(this->f0x28_64 + 128);
        v2 = (struct s_141613380_0 *)sub_141613380(local_18, 1112, v1);
        v3 = (struct s_14165ad40_2 *)&g_142026700;
    } else {
        v4 = (struct s_1416231f0_32 *)this->f0x28_64;
        if ((uint8_t)VCALL(v4, 12)(v4, a5) /* likely */ != 0) {
            return;
        }
        v1 = *(ptr_u *)(this->f0x28_64 + 128);
        v2 = (struct s_141613380_0 *)sub_141613380(local_18, 1034, v1);
        v3 = (struct s_14165ad40_2 *)&g_142025580;
    }
    sub_14165ad40(v1, v2, v3);
    v5 = (struct s_1416231f0_33 *)local_10;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_1413c5580(v5);
    return;
}
