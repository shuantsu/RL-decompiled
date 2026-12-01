/* class_142098d38::vf109 @ 0x14189fbe0
 * name: class_142098d38::vf109 (vtable); C name class_142098d38__vf109
 * 173 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189fc83 sub_141861c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 109, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 109 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf109(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189fbe0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189fbe0_1) == 12, "");

struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x238_32, f0x238_64, f0x23c_32, f0x240_32, f0x244_32, f0x248_32, f0x24c_32, f0x250_32, f0x2c0_32 */

struct s_14189fbe0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189fbe0_2) == 16, "");

// 0x14189fbe0 class_142098d38__vf109 (173 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf109(struct class_142098d38 *this, struct s_14189fbe0_1 *a2, struct s_14189fbe0_2 *a3)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint64_t v4, v5;
    uint8_t local_48[28];
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    this->f0x238_32 = a2->f0x0_32;
    this->f0x23c_32 = a2->f0x4_32;
    this->f0x240_32 = a2->f0x8_32;
    this->f0x244_32 = a3->f0x0_32;
    this->f0x248_32 = a3->f0x4_32;
    this->f0x24c_32 = a3->f0x8_32;
    this->f0x250_32 = a3->f0xc_32;
    v1 = this->f0x2c0_32;
    if (v1 != 0) {
        v2 = *(uint128_u *)&this->f0x244_32;
        v3 = this->f0x240_32;
        v4 = this->f0x238_64;
        *(uint128_u *)&local_48[12] = v2;
        *(uint32_u *)&local_48[8] = v3;
        v5 = *(uint64_u *)&local_48[16];
        *(uint64_u *)local_48 = v4;
        local_28 = *(uint128_u *)local_48;
        local_18 = v5;
        local_10 = v_shuffle8x16(v2, v2, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
        sub_141861c30(v1, 12, &local_28);
    }
    return;
}
