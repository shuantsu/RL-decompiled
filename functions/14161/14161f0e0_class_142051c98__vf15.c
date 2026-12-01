/* class_142051c98::vf15 @ 0x14161f0e0
 * name: class_142051c98::vf15 (vtable); C name class_142051c98__vf15
 * 247 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161f150 sub_1416526b0
 *   0x14161f16c sub_14161f1e0
 *   0x14161f193 sub_141613380
 *   0x14161f1a5 sub_14165ad40
 *   0x14161f1b5 sub_1413c5580
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * class: class_142051c98 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 105 classes) [likely]
 * vtable slots:
 *   slot 15 of 0x142025318 vtable_142025318 [code]
 *   slot 15 of 0x142025438 vtable_142025438 [code]
 *   slot 15 of 0x142027710 vtable_142027710 [code]
 *   slot 15 of 0x142027b40 vtable_142027b40 [code]
 *   slot 15 of 0x142027bc0 vtable_142027bc0 [code]
 *   slot 15 of 0x142027e10 vtable_142027e10 [code]
 *   slot 15 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 15 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 15 of 0x142028ba8 vtable_142028ba8 [code]
 *   slot 15 of 0x142028d90 vtable_142028d90 [code]
 *   slot 15 of 0x142028f78 vtable_142028f78 [code]
 *   slot 15 of 0x1420293d8 vtable_1420293d8 [code]
 *   slot 15 of 0x142029e68 vtable_142029e68 [code]
 *   slot 15 of 0x14202a2d8 vtable_14202a2d8 [code]
 *   slot 15 of 0x14202a358 vtable_14202a358 [code]
 *   slot 15 of 0x14202fd20 vtable_14202fd20 [code]
 * interface:
 *   signature: void class_142051c98__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051c98; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xd8_64, f0xe0_64 */

struct s_14161f0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f0e0_1) == 56, "");

struct s_14161f0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f0e0_32) == 424, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14161f0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14161f1e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f0e0_33) == 208, "");

struct s_14161f1e0_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14161f0e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f0e0_34) == 28, "");

// 0x14161f0e0 class_142051c98__vf15 (247 bytes)
// likely: that there is no result (heuristic)
void class_142051c98__vf15(struct class_142051c98 *this, struct s_14161f0e0_1 *a2, struct class_142051c98 *a3)
{
    struct s_14161f0e0_32 *v1, *v8;
    uint64_t v2, v4, v5;
    struct s_14163fa10_2 *v3;
    struct s_14161f0e0_33 *v6;
    struct s_14161f1e0_2 *v7;
    struct s_14161f0e0_34 *v9;
    uint32_t v10;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_14161f0e0_32 *)this->f0x80_64;
    v2 = this->f0xe0_64;
    if (a2 == NULL) {
        v3 = (struct s_14163fa10_2 *)v1->f0x1a0_64;
    } else {
        v3 = (struct s_14163fa10_2 *)a2->f0x30_64;
    }
    if (v2 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = (struct s_14161f0e0_33 *)sub_1416526b0(v1, this->f0xd8_64 + v4, v3);
        if (v6 != NULL) {
            v7 = (struct s_14161f1e0_2 *)v6->f0xc8_64;
            if (v7 != NULL) goto continue_14161f16c;
        }
        v8 = (struct s_14161f0e0_32 *)this->f0x80_64;
        sub_14165ad40(v8, sub_141613380(local_38, 1014, v8), &g_142025710);
        v9 = (struct s_14161f0e0_34 *)local_30;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 != 1) break;
        sub_1413c5580(v9);
        break;
    continue_14161f16c:
        sub_14161f1e0(a3, a2, v7);
        v5 = v5 + 1;
        if (v5 >= v2) break;
        v4 = v4 + 48;
    }
    return;
}
