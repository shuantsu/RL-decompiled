/* class_142036b00::vf11 @ 0x1415ae450
 * name: class_142036b00::vf11 (vtable); C name class_142036b00__vf11
 * 181 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ae484 sub_141613380
 *   0x1415ae48f sub_14165ad20
 *   0x1415ae49f sub_1413c5580
 *   0x1415ae4c0 sub_141625d40
 *   0x1415ae4ce sub_1416253e0
 *   0x1415ae4e5 sub_1416253e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142036b00 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x142036b00 vtable_142036b00 [code]
 *   slot 11 of 0x142036d10 vtable_142036d10 [code]
 *   slot 11 of 0x142036ec8 vtable_142036ec8 [code]
 *   slot 11 of 0x142037bd8 vtable_142037bd8 [code]
 *   slot 11 of 0x142037d10 vtable_142037d10 [code]
 *   slot 11 of 0x1420385b0 vtable_1420385b0 [code]
 *   slot 11 of 0x14204dfc8 vtable_14204dfc8 [code]
 *   slot 11 of 0x14204e250 vtable_14204e250 [code]
 *   slot 11 of 0x14204e6d8 vtable_14204e6d8 [code]
 *   slot 11 of 0x14204e830 vtable_14204e830 [code]
 * interface:
 *   signature: void class_142036b00__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct class_142036b00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x5c_8 */

struct s_1415ae450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae450_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ae450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ae450_33) == 28, "");

// 0x1415ae450 class_142036b00__vf11 (181 bytes)
// likely: that there is no result (heuristic)
void class_142036b00__vf11(struct class_142036b00 *this, uint32_t a2, struct s_141625d40_0 *a3)
{
    uint64_t v1, v2;
    struct s_141613380_2 *v3;
    struct s_1415ae450_33 *v4;
    uint32_t v5;
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 != 0) {
        sub_141625d40(a3, shadow_1, (void *)this + 64);
        if (a2 >= 2) {
            v1 = sub_1416253e0((void *)a3 + 32);
            this->f0x5c_8 = this->f0x5c_8 & 0xfe;
            this->f0x5c_8 = this->f0x5c_8 | ((uint8_t)v1 & 1);
        }
        if (a2 >= 3) {
            v2 = sub_1416253e0((void *)a3 + 64);
            this->f0x5c_8 = this->f0x5c_8 & 0xfd;
            this->f0x5c_8 = this->f0x5c_8 | (((uint8_t)v2 & 1) << 1);
        }
    } else {
        v3 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v3, sub_141613380(local_18, 1063, v3));
        v4 = (struct s_1415ae450_33 *)local_10;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
            return;
        }
    }
    return;
}
