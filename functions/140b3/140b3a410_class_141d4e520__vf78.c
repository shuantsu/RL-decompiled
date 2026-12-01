/* class_141d4e520::vf78 @ 0x140b3a410
 * name: class_141d4e520::vf78 (vtable); C name class_141d4e520__vf78
 * 112 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3a463 sub_1402f0880
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4e520 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4e520 vtable_141d4e520 [code]
 * interface:
 *   signature: void class_141d4e520__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4e520; /* likely: a class, its layout is in types.h; fields used here: f0x71_8 */

struct s_140b3a410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a410_1) == 312, "");

struct s_140b3a410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3a410_32) == 12, "");

// 0x140b3a410 class_141d4e520__vf78 (112 bytes)
// likely: that there is no result (heuristic)
void class_141d4e520__vf78(struct class_141d4e520 *this, struct s_140b3a410_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140b3a410_32 *v2;
    uint8_t local_18[16];

    if (this->f0x71_8 == 2) {
        v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64 + a3;
        v2 = (struct s_140b3a410_32 *)sub_1402f0880((void *)this + 288, local_18, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
        *(uint64_u *)v1 = v2->f0x0_64;
        *(uint32_u *)(v1 + 8) = v2->f0x8_32;
    }
    return;
}
