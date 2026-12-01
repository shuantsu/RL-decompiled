/* class_141c88f20::vf84 @ 0x140722a60
 * name: class_141c88f20::vf84 (vtable); C name class_141c88f20__vf84
 * 132 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140722a95 sub_1402d2e70
 *   0x140722ad4 sub_14036db10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c88f20 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141c88f20 vtable_141c88f20 [code]
 * interface:
 *   signature: void class_141c88f20__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140722a60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722a60_2) == 120, "");

struct class_141c88f20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

// 0x140722a60 class_141c88f20__vf84 (132 bytes)
// likely: that there is no result (heuristic)
void class_141c88f20__vf84(struct class_141c88f20 *this, int32_t a2, struct s_140722a60_2 *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x70_64;
    if (v1 != NULL && a2 >= 0 && a2 < (int32_t)this->f0xd0_32) {
        shadow_2 = *(uint32_u *)v1;
        sub_1402d2e70(&local_18, &shadow_2);
        v2 = local_14;
        v3 = local_10;
        v4 = (int64_t)a2 * 68 + this->f0xc8_64;
        *(uint32_u *)(v4 + 4) = local_18;
        *(uint32_u *)(v4 + 8) = v2;
        *(uint32_u *)(v4 + 12) = v3;
        sub_14036db10((void *)this + 200, this->f0xe0_32);
    }
    return;
}
