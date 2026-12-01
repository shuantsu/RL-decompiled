/* class_1420414a0::vf11 @ 0x1415dab50
 * name: class_1420414a0::vf11 (vtable); C name class_1420414a0__vf11
 * 303 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415daba7 sub_141622590
 *   0x1415dabba sub_14165b500
 *   0x1415dac21 sub_141640f40
 *   0x1415dac30 sub_1416426f0
 *   0x1415dac3e sub_1413c5580
 *   0x1415dac5d sub_141650600
 *   0x1415dac64 sub_141650390
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420414a0 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x1420414a0 vtable_1420414a0 [code]
 * interface:
 *   signature: void class_1420414a0__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420414a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64 */

struct s_1415dab50_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dab50_2) == 56, "");

struct s_1415dab50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dab50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dab50_32) == 136, "");

struct s_1415dab50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14165b500_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dab50_33) == 24, "");

struct s_14165b500_2; /* likely: accessed elsewhere (types.h) */

struct s_1415dab50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dab50_34) == 28, "");

struct s_1416426f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415dab50 class_1420414a0__vf11 (303 bytes)
// likely: that there is no result (heuristic)
void class_1420414a0__vf11(struct class_1420414a0 *this, uint32_t a2, struct s_1415dab50_2 *a3)
{
    struct s_1415dab50_33 *v1;
    uint32_t v2, v3, v5, v6, v7, v9;
    uint128_t v4;
    struct s_1415dab50_34 *v8;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    local_38 = 0;
    local_30 = 0;
    if (a2 != 0) {
        v2 = a3->f0x0_32 & 0x1f;
        if (v2 != 0 && (v2 - 12 > 3 || a3->f0x10_64 != 0)) {
            sub_141622590(&local_38, a3);
            sub_14165b500(&local_38, shadow_1, v1->f0x10_64);
            v3 = local_38;
            goto L_b6;
        }
    }
    *(uint64_u *)local_48 = 0;
    v4 = *(uint128_u *)local_48;
    local_38 = 12;
    *(uint128_u *)local_28 = v4;
    v3 = 12;
L_b6:
    if (a2 < 2) {
        v5 = 0;
    } else {
        v6 = a3->f0x20_32 & 0x1f;
        if (v6 == 0 || (v6 - 12 <= 3 && a3->f0x30_64 == 0)) {
            v5 = 0;
        } else {
            v5 = a3->f0x30_32;
        }
    }
    v7 = v3 & 0x1f;
    if (v7 != 0) {
        v8 = *(ptr_u *)local_28;
        if (v7 - 12 > 3 || v8 != NULL) {
            v8->f0x18_32 = v8->f0x18_32 + 1;
            sub_141640f40();
            sub_1416426f0(this->f0x58_64, v8->f0x0_64, v5);
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_1413c5580(v8);
            }
            v3 = local_38;
        }
    }
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    return;
}
