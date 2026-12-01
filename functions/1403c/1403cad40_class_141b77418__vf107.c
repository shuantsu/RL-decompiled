/* class_141b77418::vf107 @ 0x1403cad40
 * name: class_141b77418::vf107 (vtable); C name class_141b77418__vf107
 * 319 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cad7c sub_1403ca700
 *   0x1403cad89 sub_1403ca5d0
 *   0x1403cad93 sub_1403ca5d0
 *   0x1403cadbe sub_1403a6150
 *   0x1403cadf0 sub_1403a6150
 *   0x1403cae20 sub_1403a6150
 *   0x1403cae4a sub_1403ca700
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141b77418 (slot 107, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 107 of 0x141b77418 vtable_141b77418 [code]
 *   slot 107 of 0x141b77788 vtable_141b77788 [code]
 *   slot 107 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: void class_141b77418__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cad40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cad40_1) == 12, "");

struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64, f0x70_32, f0x98_32 */

struct s_1403cad40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cad40_32) == 60, "");

struct s_1403cad40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cad40_33) == 8, "");

struct s_1403cad40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cad40_34) == 8, "");

// 0x1403cad40 class_141b77418__vf107 (319 bytes)
// likely: that there is no result (heuristic)
void class_141b77418__vf107(struct class_141b77418 *this, struct s_1403cad40_1 *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2, v9;
    bool v3;
    struct s_1403cad40_32 *v4;
    struct s_1403cad40_33 *v5;
    uint32_t v6, v10;
    struct s_1403cad40_34 *v7, *v8;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = this->f0x70_32;
    v2 = this->f0x98_32;
    local_28 = (uint64_t)a2;
    local_20 = v1;
    v3 = v1 < 2;
    if (!v3) {
        sub_1403ca700(a2, ((uint32_t)(v2 + a3) << 12) | 0x500);
        sub_1403ca5d0(a2, 8);
        sub_1403ca5d0(a2, (uint32_t)v1);
    }
    v4 = (struct s_1403cad40_32 *)this->f0x40_64;
    if (v4->f0x38_32 == -1) {
        v5 = (struct s_1403cad40_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v5 = (void *)v4 + 72;
    }
    if (v5->f0x0_64 != 151) {
        v6 = 256;
    } else {
        if (this->f0x38_32 == -1) {
            v7 = (struct s_1403cad40_34 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            v8 = (void *)this + 72;
        } else {
            v7 = (void *)this + 72;
            v8 = v7;
        }
        if (v7->f0x0_64 == 697) {
            v6 = 512;
        } else {
            if (this->f0x38_32 == -1) {
                v8 = (struct s_1403cad40_34 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
            }
            if (v8->f0x0_64 != 166) {
                v6 = 256;
            } else {
                v6 = 512;
            }
        }
    }
    sub_1403ca700(a2, ((this->f0x98_32 + (uint32_t)a3) << 12) | v6);
    if (!v3) {
        v9 = a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 2) - 4;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = (uint8_t)((v10 + 1) ^ v10) ^ v10;
    }
    return;
}
