/* class_14203b338::vf11 @ 0x1415bedf0
 * name: class_14203b338::vf11 (vtable); C name class_14203b338__vf11
 * 357 bytes, 15 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bee48 sub_141613380
 *   0x1415bee53 sub_14165ad20
 *   0x1415bee66 sub_1413c5580
 *   0x1415bee80 sub_1416257c0
 *   0x1415bee9f sub_1416257c0
 *   0x1415beeba sub_141625540
 *   0x1415bef2b sub_141650600
 *   0x1415bef40 sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_14203b338 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203b338 vtable_14203b338 [code]
 * interface:
 *   signature: void class_14203b338__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14203b338; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

struct s_1415bedf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bedf0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415bedf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bedf0_33) == 28, "");

struct s_1415bedf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bedf0_34) == 40, "");

// 0x1415bedf0 class_14203b338__vf11 (357 bytes)
// likely: that there is no result (heuristic)
void class_14203b338__vf11(struct class_14203b338 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    uint16_t v1;
    struct s_141613380_2 *v2;
    struct s_1415bedf0_33 *v3;
    uint32_t v4, v5;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    local_58 = 0x4010000000000000;
    local_50 = 0x4010000000000000;
    local_38 = 0;
    local_30 = 0;
    *(uint32_u *)shadow_3 = 1;
    if (a2 < 4) {
        if (a2 != 0) {
            if (*(uint8_t *)sub_1416257c0(a3, &shadow_1, &local_58) == 0) goto L_b10;
        }
        if (a2 >= 2) {
            if (*(uint8_t *)sub_1416257c0((void *)a3 + 32, &shadow_1, &local_50) == 0) goto L_b10;
        }
        if (a2 >= 3) {
            if (*(uint8_t *)sub_141625540((void *)a3 + 64, &shadow_1, shadow_3) == 0) goto L_b10;
        }
        *(float_u *)(this->f0x40_64 + 32) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64(local_58))))) * 20.0f;
        *(float_u *)(this->f0x40_64 + 36) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64(local_50))))) * 20.0f;
        v1 = *(uint16_u *)shadow_3;
        *(uint32_u *)(this->f0x40_64 + 28) = v1 < 15 ? (int32_t)(int16_t)v1 : 15;
    } else {
        v2 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v2, sub_141613380(local_48, 1063, v2));
        v3 = (struct s_1415bedf0_33 *)local_40;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    }
L_b10:
    v5 = local_38;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) != 0) {
            sub_141650600(&local_38);
            return;
        }
        sub_141650390(&local_38);
    }
    return;
}
