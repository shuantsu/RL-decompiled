/* class_14203b458::vf11 @ 0x1415bef60
 * name: class_14203b458::vf11 (vtable); C name class_14203b458__vf11
 * 197 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bef86 sub_141613380
 *   0x1415bef91 sub_14165ad20
 *   0x1415befa6 sub_1413c5580
 *   0x1415beff2 sub_1415c0c60
 *   0x1415bf011 sub_141650600
 *   0x1415bf01b sub_141650390
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14203b458 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203b458 vtable_14203b458 [code]
 * interface:
 *   signature: void class_14203b458__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14203b458; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415bef60_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1415bef60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bef60_2) == 24, "");

struct s_1415bef60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bef60_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415bef60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bef60_33) == 28, "");

struct s_1415bef60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415bef60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bef60_34) == 48, "");

struct s_1415bef60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bef60_35) == 124, "");

// 0x1415bef60 class_14203b458__vf11 (197 bytes)
// likely: that there is no result (heuristic)
void class_14203b458__vf11(struct class_14203b458 *this, uint32_t a2, struct s_1415bef60_2 *a3)
{
    struct s_1415bef60_34 *v1;
    struct s_1415bef60_35 *v2;
    uint32_t v3, v6;
    struct s_141613380_2 *v4;
    struct s_1415bef60_33 *v5;
    uint32_t local_28;
    uint64_t local_20;

    if (a2 < 2) {
        if (a2 == 0) {
            return;
        }
        if ((a3->f0x0_32 & 0x1f) - 12 > 3) {
            return;
        }
        v1 = (struct s_1415bef60_34 *)a3->f0x10_64;
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_1415bef60_35 *)v1->f0x28_64;
        if (v2->f0x78_32 != 7) {
            return;
        }
        if ((~(v2->f0x70_8 >> 5) & 1) == 0) {
            return;
        }
        local_28 = 0;
        local_20 = 0;
        sub_1415c0c60(this, &local_28, v1);
        v3 = local_28;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) != 0) {
                sub_141650600(&local_28);
                return;
            }
            sub_141650390(&local_28);
        }
    } else {
        v4 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v4, sub_141613380(&local_28, 1063, v4));
        v5 = (struct s_1415bef60_33 *)local_20;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
            return;
        }
    }
    return;
}
