/* class_142041a90::vf11 @ 0x1415dacb0
 * name: class_142041a90::vf11 (vtable); C name class_142041a90__vf11
 * 166 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dacf3 sub_141625d40
 *   0x1415dad15 sub_1415dd350
 *   0x1415dad34 sub_141650600
 *   0x1415dad3b sub_141650390
 *   0x1415dad4b sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142041a90 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142041a90 vtable_142041a90 [code]
 * interface:
 *   signature: void class_142041a90__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142041a90; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dacb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dacb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dacb0_32) == 136, "");

struct s_1415dacb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dacb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dacb0_33) == 24, "");

struct s_1415dacb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415dacb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dacb0_34) == 512, "");

struct s_1415dacb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dacb0_35) == 92, "");

struct s_1415dacb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dacb0_36) == 28, "");

// 0x1415dacb0 class_142041a90__vf11 (166 bytes)
// likely: that there is no result (heuristic)
void class_142041a90__vf11(struct class_142041a90 *this, uint32_t a2, struct s_141625d40_0 *a3)
{
    struct s_1415dacb0_35 *v1;
    uint32_t v2, v4;
    struct s_1415dacb0_36 *v3;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
    shadow_3 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &shadow_3) != 0) {
        local_28 = 0;
        local_20 = 0;
        sub_1415dd350(this, &local_28, &shadow_3);
        v2 = local_28;
        if ((uint8_t)(v2 & 0x1f) >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
            } else {
                sub_141650600(&local_28);
            }
        }
    }
    v3 = (struct s_1415dacb0_36 *)shadow_3;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
