/* class_141d003e0::vf214 @ 0x1409c0520
 * name: class_141d003e0::vf214 (vtable); C name class_141d003e0__vf214
 * 233 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c0547 sub_140386ae0
 *   0x1409c0554 sub_140978fe0
 *   0x1409c0561 cosf (import)
 *   0x1409c0571 sinf (import)
 *   0x1409c05b7 sub_1409ab620
 *   0x1409c05c9 sub_1409c4cc0
 *   0x1409c05da sub_140983f60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141d003e0 (slot 214, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 214 of 0x141d003e0 vtable_141d003e0 [code]
 * interface:
 *   signature: void class_141d003e0__vf214(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b83b3, through class_141cfe248::vf214 (vf214_DumpTempAllocsToFile)
 */
struct s_1409c0520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0520_1) == 48, "");

struct class_141d003e0; /* likely: a class, its layout is in types.h */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c0520_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0520_32) == 12, "");

// 0x1409c0520 class_141d003e0__vf214 (233 bytes)
// likely: that there is no result (heuristic)
void class_141d003e0__vf214(struct class_141d003e0 *this, struct s_1409c0520_1 *a2)
{
    struct s_140386ae0_1 *v1;
    uint128_t v2, v3;
    struct s_1409c0520_32 *v4;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[48];

    v1 = (struct s_140386ae0_1 *)sub_140386ae0((void *)this + 156, local_68);
    sub_140978fe0(local_58, v1);
    v2 = cosf(local_58, v1) /* likely */;
    v3 = sinf(1.5707964f) /* likely */;
    local_98 = 0x3f800000;
    local_80 = 0;
    local_78 = v2;
    local_84 = (uint32_t)v3 ^ 0x80000000;
    local_88 = v2;
    local_7c = v3;
    sub_1409ab620(local_48, local_58);
    sub_1409c4cc0(a2, local_48, &local_98);
    v4 = (struct s_1409c0520_32 *)sub_140983f60(local_68, (void *)this + 144);
    a2->f0x24_32 = v4->f0x0_32;
    a2->f0x28_32 = v4->f0x4_32;
    a2->f0x2c_32 = v4->f0x8_32;
    return;
}
