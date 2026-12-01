/* class_141ed1008::vf79 @ 0x140edef00
 * name: class_141ed1008::vf79 (vtable); C name class_141ed1008__vf79
 * 118 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edef1b sub_140eec430
 *   0x140edef31 sub_140eec430
 *   0x140edef48 sub_140eec430
 *   0x140edef5f sub_140eec430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed1008 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141ed1008 vtable_141ed1008 [code]
 * interface:
 *   signature: void class_141ed1008__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed1008; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_64, f0xa0_64 */

struct s_140edef00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140edef00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edef00_1) == 120, "");

struct s_140edef00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edef00_32) == 32, "");

// 0x140edef00 class_141ed1008__vf79 (118 bytes)
// likely: that there is no result (heuristic)
void class_141ed1008__vf79(struct class_141ed1008 *this, struct s_140edef00_1 *a2)
{
    this->f0x90_64 = sub_140eec430(*(uint64_u *)(a2->f0x70_64 + 8), this);
    this->f0x88_64 = sub_140eec430(*(uint64_u *)a2->f0x70_64, this);
    this->f0xa0_64 = sub_140eec430(*(uint64_u *)(a2->f0x70_64 + 24), this);
    this->f0x98_64 = sub_140eec430(*(uint64_u *)(a2->f0x70_64 + 16), this);
    return;
}
