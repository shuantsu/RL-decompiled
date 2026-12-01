/* class_141ef0b30::vf10 @ 0x140ee7900
 * name: class_141ef0b30::vf10 (vtable); C name class_141ef0b30__vf10
 * 432 bytes, 9 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee7995 sub_140374230
 *   0x140ee7a9b sub_140a54220
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0b30 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: void class_141ef0b30__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee7900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_140ee7900_32 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7900_1) == 33, "");

struct class_141ef0b30; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0x378_32, f0x37c_32, f0x380_32, f0x384_32, f0x410_64, f0x450_64, f0x458_32 */

struct s_140ee7900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7900_32) == 240, "");

// 0x140ee7900 class_141ef0b30__vf10 (432 bytes)
// likely: that there is no result (heuristic)
void class_141ef0b30__vf10(struct class_141ef0b30 *this, struct s_140ee7900_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v7;
    void *v4, *v6;
    int64_t v5;
    float v8, v10, v11, v12, v14, v15, v16;
    struct s_140ee7900_32 *v9, *v13;

    if ((a2->f0x20_8 & 2) != 0) {
        return;
    }
    v1 = this->f0x458_32;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x450_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)this + 1096 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2->f0x8_32) << 2));
    if (v3 == -1) {
        return;
    }
    v4 = (void *)this->f0x410_64;
    v5 = v3;
    for (;;) {
        v6 = v4 + (int64_t)(int32_t)v5 * 24;
        if (*(uint64_u *)v6 == (uint64_t)a2) break;
        v7 = *(uint32_u *)(v6 + 16);
        if (v7 == -1) {
            return;
        }
        v5 = v7;
    }
    v8 = *(float_u *)(v6 + 8);
    sub_140374230((void *)this + 1040, v5);
    v9 = (struct s_140ee7900_32 *)a2->f0x18_64;
    v10 = v8 * this->f0xd4_f32;
    v11 = v8 * this->f0xd8_f32;
    v12 = v8 * this->f0xdc_f32;
    v9->f0xd0_f32 = v9->f0xd0_f32 - v8 * this->f0xd0_f32;
    v9->f0xd4_f32 = v9->f0xd4_f32 - v10;
    v9->f0xd8_f32 = v9->f0xd8_f32 - v11;
    v9->f0xdc_f32 = v9->f0xdc_f32 - v12;
    v13 = (struct s_140ee7900_32 *)a2->f0x18_64;
    v14 = v8 * this->f0x37c_f32;
    v15 = v8 * this->f0x380_f32;
    v16 = v8 * this->f0x384_f32;
    v13->f0xe0_f32 = v13->f0xe0_f32 - v8 * this->f0x378_f32;
    v13->f0xe4_f32 = v13->f0xe4_f32 - v14;
    v13->f0xe8_f32 = v13->f0xe8_f32 - v15;
    v13->f0xec_f32 = v13->f0xec_f32 - v16;
    sub_140a54220(a2->f0x18_64);
    return;
}
