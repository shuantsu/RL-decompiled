/* class_141d439a0::vf78 @ 0x140b07690
 * name: class_141d439a0::vf78 (vtable); C name class_141d439a0__vf78
 * 436 bytes, 10 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b076b9 (indirect)
 *   0x140b077b2 (indirect)
 *   0x140b077e9 sub_140b03440
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d439a0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d439a0 vtable_141d439a0 [code]
 * interface:
 *   signature: void class_141d439a0__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b07690_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[136];
    uint64_t f0x1b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_1) == 440, "");

struct class_141d439a0; /* likely: a class, its layout is in types.h */

struct s_140b07690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b07690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_32) == 16, "");

struct s_140b03440_2; /* likely: accessed elsewhere (types.h) */

struct s_140b07690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_33) == 12, "");

struct s_140b07690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_34) == 60, "");

struct s_140b07690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_35) == 80, "");

struct s_140b07690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_36) == 84, "");

struct s_140b07690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_37) == 88, "");

struct s_140b07690_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b07690_38) == 92, "");

// 0x140b07690 class_141d439a0__vf78 (436 bytes)
// likely: that there is no result (heuristic)
void class_141d439a0__vf78(struct class_141d439a0 *this, struct s_140b07690_1 *a2, uint32_t a3)
{
    struct s_140b07690_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_140b07690_33 *v5;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return;
    }
    shadow_2 = a3;
    v1 = (struct s_140b07690_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b07690_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = (void *)a2->f0x1b0_64;
    shadow_1 = a2->f0x28_32;
    v4 = (void *)(v2 + a2->f0x58_64);
    local_68 = 0;
    local_20 = 0;
    local_28 = 0;
    local_30 = 0;
    local_38 = 0;
    local_40 = 0;
    local_48 = 0;
    local_50 = 0;
    local_60 = 0;
    local_58 = 0;
    VCALL(v3, 114)(v3, a2, v4, &shadow_1, &local_68, &local_20, &local_28, &local_30, &local_38, &local_40, &local_48, &local_50, &local_60, &local_58) /* likely */;
    sub_140b03440(this, a2, local_68, v4, &shadow_2, a2->f0x124_32, 1, local_60) /* likely */;
    v5 = (struct s_140b07690_33 *)local_68;
    *(uint64_u *)(v4 + 16) = v5->f0x0_64;
    *(uint32_u *)(v4 + 24) = v5->f0x8_32;
    *(uint32_u *)(local_68 + 56) = 0;
    *(uint32_u *)(local_68 + 76) = 0;
    *(uint32_u *)(local_68 + 80) = 0;
    *(uint32_u *)(local_68 + 84) = 0;
    *(uint32_u *)(local_68 + 88) = 0;
    return;
}
