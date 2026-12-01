/* class_141cdc0e8::vf84 @ 0x1408bd2a0
 * name: class_141cdc0e8::vf84 (vtable); C name class_141cdc0e8__vf84
 * 120 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bd2d9 sub_1402d7bd0
 *   0x1408bd2fa sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdc0e8 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: void class_141cdc0e8__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x118_32 */

struct s_1408bd2a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd2a0_3) == 16, "");

// 0x1408bd2a0 class_141cdc0e8__vf84 (120 bytes)
// likely: that there is no result (heuristic)
void class_141cdc0e8__vf84(struct class_141cdc0e8 *this, uint32_t a2, uint64_t a3, struct s_1408bd2a0_3 *a4)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    if ((this->f0x118_32 & 0x700) == 0) {
        return;
    }
    v1 = a4->f0xc_32;
    v2 = a4->f0x8_32;
    v3 = v2 + 1;
    a4->f0x8_32 = v3;
    if (v3 > v1) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 4);
        a4->f0xc_32 = v4;
        v5 = a4->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a4->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a4->f0x0_64 + ((int64_t)v2 << 2)) = a2;
    return;
}
