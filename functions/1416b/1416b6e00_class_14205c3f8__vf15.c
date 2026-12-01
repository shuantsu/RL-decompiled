/* class_14205c3f8::vf15 @ 0x1416b6e00
 * name: class_14205c3f8::vf15 (vtable); C name class_14205c3f8__vf15
 * 365 bytes, 13 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b6e33 ImmGetContext (import)
 *   0x1416b6e48 ImmNotifyIME (import)
 *   0x1416b6e5a ImmNotifyIME (import)
 *   0x1416b6e66 ImmReleaseContext (import)
 *   0x1416b6e77 sub_1416c1370
 *   0x1416b6e9c MapVirtualKeyW (import)
 *   0x1416b6eb4 SendInput (import)
 *   0x1416b6ef5 (indirect)
 *   0x1416b6f12 (indirect)
 *   0x1416b6f2e (indirect)
 *   0x1416b6f51 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205c520 "RemoveList"
 * class: class_14205c3f8 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf15(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x98_32, f0xa8_64, f0xd0_64 */

struct s_1416c1370_0; /* likely: accessed elsewhere (types.h) */

struct s_1416b6e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6e00_32) == 32, "");

// 0x1416b6e00 class_14205c3f8__vf15 (365 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf15(struct class_14205c3f8 *this)
{
    uint64_t v1, v2;
    struct s_1416c1370_0 *v3;
    void *v4, *v5, *v7, *v8, *v10;
    uint16_t v6, v9;
    uint32_t local_98;
    uint16_t local_90;
    uint16_t local_8e;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = this->f0x28_64;
    local_28 = 0;
    local_20 = 0;
    local_58 = 0;
    local_50 = 0;
    v2 = ImmGetContext(v1) /* likely */;
    ImmNotifyIME(v2, 21, 1, 0) /* likely */;
    ImmNotifyIME(v2, 21, 4, 0) /* likely */;
    ImmReleaseContext(this->f0x28_64, v2) /* likely */;
    v3 = (struct s_1416c1370_0 *)this->f0xd0_64;
    if (v3 != NULL) {
        sub_1416c1370(v3);
    }
    if (this->f0x98_32 - 5 <= 1) {
        local_98 = 1;
        local_90 = 27;
        local_8e = (uint16_t)MapVirtualKeyW(27, 0) /* likely */;
        SendInput(1, &local_98, 40) /* likely */;
    }
    v4 = (void *)this->f0x40_64;
    local_88 = 0;
    local_80 = 0;
    *(uint16_u *)v4 = 0;
    v5 = *(ptr_u *)(this->f0xa8_64 + 24);
    if (v5 == NULL) {
        v6 = 0;
        v7 = NULL;
    } else {
        VCALL(v5, 15)(v5, "RemoveList", &local_98, 0, 0) /* likely */;
        v6 = local_80;
        v7 = (void *)local_88;
    }
    if (((uint8_t)(v6 >> 6) & 1) != 0) {
        VCALL(v7, 2)(v7, &local_98, local_78) /* likely */;
    }
    if (((uint8_t)(local_50 >> 6) & 1) != 0) {
        v8 = (void *)local_58;
        VCALL(v8, 2)(v8, local_68, local_48) /* likely */;
        local_58 = 0;
    }
    v9 = local_20;
    local_50 = 0;
    if (((uint8_t)(v9 >> 6) & 1) != 0) {
        v10 = (void *)local_28;
        VCALL(v10, 2)(v10, local_38, local_18) /* likely */;
    }
    return;
}
