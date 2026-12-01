/* class_141c86f60::vf93 @ 0x140726340
 * name: class_141c86f60::vf93 (vtable); C name class_141c86f60__vf93
 * 180 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140726354 sub_14071e100
 *   0x14072636f sub_14094d1d0
 *   0x140726391 sub_14036f8c0
 *   0x1407263bb sub_1403a9c70
 *   0x1407263ce (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc730 g_1424fc730 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c86f60 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c86f60 vtable_141c86f60 [code]
 * interface:
 *   signature: void class_141c86f60__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c86f60; /* likely: a class, its layout is in types.h */

struct s_14071e100_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140726340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726340_32) == 256, "");

// 0x140726340 class_141c86f60__vf93 (180 bytes)
// likely: that there is no result (heuristic)
void class_141c86f60__vf93(struct class_141c86f60 *this, uint128_t a2, struct s_14071e100_0 *a3)
{
    struct s_140726340_32 *v1;
    uint128_t v2;
    uint64_t v3, v4;
    uint32_t local_28;

    if ((uint32_t)sub_14071e100(a3) != 0) {
        v1 = (struct s_140726340_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        local_28 = 0;
        v2 = sub_14036f8c0((void *)this + 200, a2, &local_28, 0);
        v3 = *(uint64_u *)&g_1424fc730;
        v4 = *(uint64_u *)(v1->f0x0_64 + 536);
        local_28 = as_u32(f32_max_x86(as_f32((uint32_t)v2), 0.1f));
        ((fn_t)v4)(v1, sub_1403a9c70(v1, v3, 0), &local_28, 0) /* likely */;
        v1->f0xf8_32 = v1->f0xf8_32 | 0x200000;
        v1->f0xfc_32 = v1->f0xfc_32 | 0x100;
    }
    return;
}
