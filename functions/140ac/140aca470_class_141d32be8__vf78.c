/* class_141d32be8::vf78 @ 0x140aca470
 * name: class_141d32be8::vf78 (vtable); C name class_141d32be8__vf78
 * 338 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca4d1 sub_1402d2e70
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d32be8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d32be8 vtable_141d32be8 [code]
 * interface:
 *   signature: void class_141d32be8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aca470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aca470_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca470_1) == 296, "");

struct class_141d32be8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140aca470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca470_32) == 740, "");

// 0x140aca470 class_141d32be8__vf78 (338 bytes)
// likely: that there is no result (heuristic)
void class_141d32be8__vf78(struct class_141d32be8 *this, struct s_140aca470_1 *a2)
{
    struct s_140aca470_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5, *v10;
    int64_t v6;
    uint128_t v7, v17;
    float v8, v9, v11, v12, v13, v14, v15, v16;
    uint128_t local_68;

    v1 = (struct s_140aca470_32 *)a2->f0x10_64;
    v2 = v1->f0x2e0_32;
    v3 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    if (v2 >= 1) {
        v4 = this->f0x70_64;
        v5 = (void *)v1->f0x2d8_64;
        v6 = 0;
        do {
            v7 = *(uint128_u *)(v5 + 32);
            if (*(uint64_u *)v5 != v4) goto continue_140aca4bc;
            v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)v_shuffle8x16(v7, v7, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1))) / 255.9f;
            if (!(0.0f > v8)) {
                v9 = f32_min_x86(v8, 1.0f);
            } else {
                v9 = 0.0f;
            }
            v10 = (void *)(v3 + 96);
            *(float_u *)v10 = v9;
            v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)v_shuffle8x16(v7, v7, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1))) / 255.9f;
            if (!(0.0f > v11)) {
                v12 = f32_min_x86(v11, 1.0f);
            } else {
                v12 = 0.0f;
            }
            *(float_u *)(v3 + 100) = v12;
            v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)v_shuffle8x16(v7, v7, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1))) / 255.9f;
            if (!(0.0f > v13)) {
                v14 = f32_min_x86(v13, 1.0f);
            } else {
                v14 = 0.0f;
            }
            *(float_u *)(v3 + 104) = v14;
            v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint8_t)v_shuffle8x16(v7, v7, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1))) / 255.9f;
            if (0.0f > v15) {
                v16 = 0.0f;
            } else {
                v16 = f32_min_x86(v15, 1.0f);
            }
            *(float_u *)(v3 + 108) = v16;
            *(uint128_u *)(v3 + 112) = *(uint128_u *)v10;
            return;
        continue_140aca4bc:
            v6 = v6 + 1;
            v5 = v5 + 72;
        } while (v6 < v2);
    }
    sub_1402d2e70(&local_68, (void *)this + 120);
    v17 = local_68;
    *(uint128_u *)(v3 + 96) = v17;
    *(uint128_u *)(v3 + 112) = v17;
    return;
}
