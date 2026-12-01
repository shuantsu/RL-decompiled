/* class_14202fe58::vf11 @ 0x141592d50
 * name: class_14202fe58::vf11 (vtable); C name class_14202fe58__vf11
 * 237 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141592d84 sub_141613380
 *   0x141592d8f sub_14165ad20
 *   0x141592da3 sub_1413c5580
 *   0x141592dc5 sub_141625540
 *   0x141592de4 sub_141625540
 *   0x141592e06 sub_1416253e0
 *   0x141592e21 sub_141626760
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202fe58 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14202fe58 vtable_14202fe58 [code]
 * interface:
 *   signature: void class_14202fe58__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct class_14202fe58; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_32, f0x5c_32, f0x60_8, f0x64_32 */

struct s_141592d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592d50_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141592d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141592d50_33) == 28, "");

// 0x141592d50 class_14202fe58__vf11 (237 bytes)
// likely: that there is no result (heuristic)
void class_14202fe58__vf11(struct class_14202fe58 *this, uint32_t a2, struct s_141625540_0 *a3)
{
    struct s_141613380_2 *v1;
    struct s_141592d50_33 *v2;
    uint32_t v3;
    uint32_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 > 1) {
        if (*(uint8_t *)sub_141625540(a3, shadow_1, &shadow_3) == 0) {
            return;
        }
        this->f0x58_32 = shadow_3;
        if (*(uint8_t *)sub_141625540((void *)a3 + 32, shadow_1, &shadow_3) == 0) {
            return;
        }
        this->f0x5c_32 = shadow_3;
        local_28 = 0xffffffff;
        if (a2 >= 3) {
            this->f0x60_8 = (uint8_t)sub_1416253e0((void *)a3 + 64);
        }
        if (a2 >= 4) {
            sub_141626760((void *)a3 + 96, shadow_1, &local_28);
        }
        this->f0x64_32 = local_28;
    } else {
        v1 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v1, sub_141613380(local_20, 1063, v1));
        v2 = (struct s_141592d50_33 *)local_18;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
            return;
        }
    }
    return;
}
