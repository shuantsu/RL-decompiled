/* class_141b788b8::vf107 @ 0x1403cabc0
 * name: class_141b788b8::vf107 (vtable); C name class_141b788b8__vf107
 * 180 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cac04 sub_1403ca700
 *   0x1403cac11 sub_1403ca5d0
 *   0x1403cac1b sub_1403ca5d0
 *   0x1403cac36 sub_1403ca700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b788b8 (slot 107, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 107 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cabc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cabc0_1) == 12, "");

struct class_141b788b8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x98_32 */

// 0x1403cabc0 class_141b788b8__vf107 (180 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf107(struct class_141b788b8 *this, struct s_1403cabc0_1 *a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v5;
    bool v3;
    uint64_t v4;
    uint64_t local_18;
    uint32_t local_10;

    v1 = this->f0x70_32;
    v2 = this->f0x98_32 + a3;
    local_18 = (uint64_t)a2;
    local_10 = v1;
    v3 = v1 < 2;
    if (!v3) {
        sub_1403ca700(a2, (v2 << 12) | 0x500);
        sub_1403ca5d0(a2, 32);
        sub_1403ca5d0(a2, (uint32_t)v1);
    }
    sub_1403ca700(a2, ((this->f0x98_32 + a3) << 12) | 0x700);
    if (!v3) {
        v4 = a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 2) - 4;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = (uint8_t)((v5 + 1) ^ v5) ^ v5;
    }
    return;
}
