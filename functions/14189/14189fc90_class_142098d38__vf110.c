/* class_142098d38::vf110 @ 0x14189fc90
 * name: class_142098d38::vf110 (vtable); C name class_142098d38__vf110
 * 164 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189fd1d sub_141861a80
 *   0x14189fd2a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_142098d38 (slot 110, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 110 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189fc90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189fc90_1) == 12, "");

struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x254_32, f0x258_32, f0x25c_32, f0x260_32, f0x264_32, f0x268_32, f0x2c0_32 */

struct s_14189fc90_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189fc90_2) == 12, "");

// 0x14189fc90 class_142098d38__vf110 (164 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf110(struct class_142098d38 *this, struct s_14189fc90_1 *a2, struct s_14189fc90_2 *a3)
{
    uint32_t v1, v2;
    uint128_t local_28;
    uint32_t local_18;
    uint32_t local_14;

    this->f0x254_32 = a2->f0x0_32;
    this->f0x258_32 = a2->f0x4_32;
    this->f0x25c_32 = a2->f0x8_32;
    this->f0x260_32 = a3->f0x0_32;
    this->f0x264_32 = a3->f0x4_32;
    this->f0x268_32 = a3->f0x8_32;
    v1 = this->f0x2c0_32;
    if (v1 != 0) {
        v2 = this->f0x268_32;
        local_28 = *(uint128_u *)&this->f0x254_32;
        local_18 = this->f0x264_32;
        local_14 = v2;
        sub_141861a80(v1, 13, &local_28) /* likely */;
    }
    return;
}
