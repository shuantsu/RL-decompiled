/* class_14202ff78::vf11 @ 0x141592c30
 * name: class_14202ff78::vf11 (vtable); C name class_14202ff78__vf11
 * 276 bytes, 20 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141592c64 sub_1416456c0
 *   0x141592c7a sub_14157ac90
 *   0x141592c95 sub_141655c20
 *   0x141592cd8 sub_141625d40
 *   0x141592ced sub_1413c5580
 *   0x141592d05 sub_141596c90
 *   0x141592d16 sub_1416253e0
 *   0x141592d29 sub_1413c5580
 *   0x141592d37 sub_14164f4e0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420301e0 "flash.display.BitmapData"
 * class: class_14202ff78 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14202ff78 vtable_14202ff78 [code]
 * interface:
 *   signature: void class_14202ff78__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202ff78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_64, f0x70_64, f0x78_32, f0x7c_8 */

struct s_141592c30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_2) == 24, "");

struct s_141592c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141592c30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_32) == 136, "");

struct s_141592c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141592c30_35 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14164f4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141592c30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141592c30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_34) == 88, "");

struct s_141592c30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141592c30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_35) == 512, "");

struct s_141592c30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_36) == 92, "");

struct s_141592c30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_37) == 28, "");

struct s_141592c30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592c30_38) == 28, "");

// 0x141592c30 class_14202ff78__vf11 (276 bytes)
// likely: that there is no result (heuristic)
void class_14202ff78__vf11(struct class_14202ff78 *this, uint32_t a2, struct s_141592c30_2 *a3)
{
    struct s_141592c30_33 *v1;
    struct s_14164f4e0_0 *v2, *v9;
    struct s_141592c30_34 *v3;
    struct s_141592c30_36 *v4;
    struct s_141592c30_37 *v5;
    uint32_t v6, v8;
    struct s_141592c30_38 *v7;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    if ((uint8_t)sub_1416456c0(v1, a3, "flash.display.BitmapData", v1->f0x1a8_64) != 0) {
        sub_14157ac90((void *)this + 112, a3->f0x10_64);
        v2 = (struct s_14164f4e0_0 *)this->f0x60_64;
        if (v2 != NULL) {
            v3 = (struct s_141592c30_34 *)this->f0x70_64;
            if (v3 != NULL) {
                v3 = (struct s_141592c30_34 *)v3->f0x50_64;
            }
            sub_141655c20(v2, v3);
        }
    }
    if (a2 >= 2) {
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
        shadow_3 = (uint64_t)v4 + 64;
        v4->f0x58_32 = v4->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40((void *)a3 + 32, shadow_1, &shadow_3) == 0) {
            v5 = (struct s_141592c30_37 *)shadow_3;
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 != 1) {
                return;
            }
            sub_1413c5580(v5);
            return;
        }
        this->f0x78_32 = (uint32_t)sub_141596c90(this, *(uint64_u *)shadow_3);
        if (a2 >= 3) {
            this->f0x7c_8 = (uint8_t)sub_1416253e0((void *)a3 + 64);
        }
        v7 = (struct s_141592c30_38 *)shadow_3;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    v9 = (struct s_14164f4e0_0 *)this->f0x60_64;
    if (v9 != NULL) {
        sub_14164f4e0(v9);
    }
    return;
}
