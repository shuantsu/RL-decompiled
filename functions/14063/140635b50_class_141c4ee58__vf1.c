/* class_141c4ee58::vf1 @ 0x140635b50
 * name: class_141c4ee58::vf1 (vtable); C name class_141c4ee58__vf1
 * 128 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140635b6d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635bbd (indirect)
 *   0x140635bc0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c4ee58 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4ee58 vtable_141c4ee58 [code]
 * interface:
 *   signature: i32@rax class_141c4ee58__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4ee58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32 */

struct s_140635b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635b50_32) == 16, "");

// 0x140635b50 class_141c4ee58__vf1 (128 bytes)
// likely: the result (heuristic)
int32_t class_141c4ee58__vf1(struct class_141c4ee58 *this)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;
    uint128_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = this->f0x1c_32;
    v3 = *(ptr_u *)v1;
    v4 = this->f0x18_32;
    v5 = *(uint64_u *)(this->f0x8_64 + 8);
    local_18 = *(uint128_u *)((void *)this + 40);
    VTCALL(v3, 69)(v1, v5, v4, v2, this->f0x20_32, this->f0x24_32, this->f0x10_64, &local_18) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 56;
}
