/* class_14204be20::vf11 @ 0x1415fa990
 * name: class_14204be20::vf11 (vtable); C name class_14204be20__vf11
 * 156 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fa9c4 sub_141613380
 *   0x1415fa9cf sub_14165ad20
 *   0x1415fa9df sub_1413c5580
 *   0x1415faa00 sub_1416257c0
 *   0x1415faa17 sub_141625540
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204be20 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14204be20 vtable_14204be20 [code]
 * interface:
 *   signature: void class_14204be20__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14204be20; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415fa990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa990_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fa990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa990_33) == 28, "");

// 0x1415fa990 class_14204be20__vf11 (156 bytes)
// likely: that there is no result (heuristic)
void class_14204be20__vf11(struct class_14204be20 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    struct s_141613380_2 *v1;
    struct s_1415fa990_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 != 0) {
        sub_1416257c0(a3, shadow_1, (void *)this + 96);
        if (a2 >= 2) {
            sub_141625540((void *)a3 + 32, shadow_1, (void *)this + 88);
        }
    } else {
        v1 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v1, sub_141613380(local_18, 1063, v1));
        v2 = (struct s_1415fa990_33 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
            return;
        }
    }
    return;
}
