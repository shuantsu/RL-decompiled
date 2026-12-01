/* class_142013bf0::vf1 @ 0x14140e000
 * name: class_142013bf0::vf1 (vtable); C name class_142013bf0__vf1
 * 308 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140e02f sub_1413617f0
 *   0x14140e09e (indirect)
 *   0x14140e0a4 sub_1413d2170
 *   0x14140e0e7 (indirect)
 *   0x14140e0f8 sub_1413c5580
 *   0x14140e10a sub_14135f700
 *   0x14140e11a __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_142013bf0 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x142013bf0 vtable_142013bf0 [code]
 * interface:
 *   signature: void class_142013bf0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013bf0; /* likely: a class, its layout is in types.h */

struct s_14140e000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e000_1) == 8, "");

struct s_14140e000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e000_32) == 92, "");

struct s_14140e000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e000_33) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140e000 class_142013bf0__vf1 (308 bytes)
// likely: that there is no result (heuristic)
void class_142013bf0__vf1(struct class_142013bf0 *this, struct s_14140e000_1 *a2)
{
    void *v1;
    struct s_14140e000_32 *v2;
    struct s_14140e000_33 *v3;
    uint32_t v4;
    struct s_14135f700_0 *v5;
    uint64_t local_b8;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint16_t local_44;

    sub_1413617f0(local_a8);
    v1 = (void *)(uint64_t)this->vt;
    local_88 = 0x3f800000;
    local_60 = 0;
    local_78 = 0x3f80000000000000;
    local_68 = 0;
    local_58 = 0x40000;
    local_48 = 0;
    local_5c = 0;
    local_44 = 256;
    local_50 = 0;
    ((struct class_142013bf0_vtbl *)v1)->vf8(this, local_a8) /* likely */;
    v2 = (struct s_14140e000_32 *)sub_1413d2170(a2);
    local_b8 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    VCALL(a2, 122)(a2, local_a8, &local_b8, 0, 0, 0xffffffff, 4, 0, 0) /* likely */;
    v3 = (struct s_14140e000_33 *)local_b8;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_14135f700_0 *)local_68;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    return;
}
