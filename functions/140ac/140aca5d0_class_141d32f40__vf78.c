/* class_141d32f40::vf78 @ 0x140aca5d0
 * name: class_141d32f40::vf78 (vtable); C name class_141d32f40__vf78
 * 218 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca623 sub_1402f0880
 *   0x140aca63c sub_1402f0540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d32f40 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d32f40 vtable_141d32f40 [code]
 * interface:
 *   signature: void class_141d32f40__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aca5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca5d0_1) == 296, "");

struct class_141d32f40; /* likely: a class, its layout is in types.h */

// 0x140aca5d0 class_141d32f40__vf78 (218 bytes)
// likely: that there is no result (heuristic)
void class_141d32f40__vf78(struct class_141d32f40 *this, struct s_140aca5d0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a2->f0x58_64 + *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v2 = (void *)(v1 + 12);
    sub_1402f0880((void *)this + 112, &local_18, *(uint32_u *)v2, a2->f0x10_64, 0, 0) /* likely */;
    v3 = sub_1402f0540((void *)this + 152, *(uint32_u *)v2, a2->f0x10_64, 0);
    *(uint32_u *)(v1 + 96) = local_18;
    *(uint32_u *)(v1 + 112) = local_18;
    *(uint32_u *)(v1 + 100) = local_14;
    *(uint32_u *)(v1 + 116) = local_14;
    *(uint32_u *)(v1 + 104) = local_10;
    *(uint32_u *)(v1 + 120) = local_10;
    *(uint32_u *)(v1 + 108) = v3;
    *(uint32_u *)(v1 + 124) = v3;
    return;
}
