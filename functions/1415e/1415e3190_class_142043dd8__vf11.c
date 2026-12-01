/* class_142043dd8::vf11 @ 0x1415e3190
 * name: class_142043dd8::vf11 (vtable); C name class_142043dd8__vf11
 * 345 bytes, 29 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e3209 sub_141621d70
 *   0x1415e321c class_142027670::class_142027670
 *   0x1415e3236 sub_14163cf10
 *   0x1415e32a0 sub_141543270
 *   0x1415e32c4 sub_141543270
 *   0x1415e32d4 sub_14157ac90
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420433c8 g_1420433c8 stored
 * class: class_142043dd8 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142043dd8 vtable_142043dd8 [code]
 * interface:
 *   signature: void class_142043dd8__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142043dd8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_8 */

struct s_1415e3190_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint64_t f0x30_64; /* struct s_1415e3190_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3190_2) == 56, "");

struct s_1415e3190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3190_32) == 72, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420433c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x40_64 */

struct s_1415e3190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163cf10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3190_33) == 136, "");

struct s_14163cf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e3190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3190_34) == 36, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1415e3190 class_142043dd8__vf11 (345 bytes)
// likely: that there is no result (heuristic)
void class_142043dd8__vf11(struct class_142043dd8 *this, uint32_t a2, struct s_1415e3190_2 *a3)
{
    uint32_t v1, v2, v8, v9;
    struct s_1415e3190_32 *v3;
    struct s_1416134c0_1 *v4;
    struct class_1420433c8 *v5, *v7;
    struct s_1415e3190_34 *v6;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a2 != 0) {
        v1 = a3->f0x0_32 & 0x1f;
        if (v1 != 0) {
            if (v1 - 12 > 3) {
                this->f0x50_8 = a3->f0x10_8;
            } else if (a3->f0x10_64 != 0) {
                this->f0x50_8 = a3->f0x10_8;
            }
        }
    }
    if (a2 < 2) {
        return;
    }
    v2 = a3->f0x20_32 & 0x1f;
    if (v2 == 0) {
        return;
    }
    if (v2 - 12 <= 3) {
        if (a3->f0x30_64 == 0) {
            return;
        }
    }
    v3 = (struct s_1415e3190_32 *)a3->f0x30_64;
    v4 = (struct s_1416134c0_1 *)v3->f0x28_64;
    v5 = (struct class_1420433c8 *)sub_141621d70(v4);
    if (v5 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v5, v4);
        v5->vt = (void *)&g_1420433c8;
        v6 = (struct s_1415e3190_34 *)sub_14163cf10(*(uint64_u *)(v5->f0x28_64 + 128));
        v5->f0x40_64 = (uint64_t)v6;
        if (v6 != NULL) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    if ((void *)shadow_3 != &this->f0x48_64) {
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
        v7 = (struct class_1420433c8 *)this->f0x48_64;
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) != 0) {
                    v7->f0x20_32 = v8 - 1;
                    sub_141543270(v7);
                }
            } else {
                this->f0x48_64 = (uint64_t)v7 - 1;
            }
        }
        this->f0x48_64 = (uint64_t)v5;
    }
    if (v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
        v9 = v5->f0x20_32;
        if ((v9 & 0x3fffff) != 0) {
            v5->f0x20_32 = v9 - 1;
            sub_141543270(v5);
        }
    }
    sub_14157ac90(this->f0x48_64 + 64, v3->f0x40_64);
    return;
}
