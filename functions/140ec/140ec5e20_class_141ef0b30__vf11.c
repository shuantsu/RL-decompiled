/* class_141ef0b30::vf11 @ 0x140ec5e20
 * name: class_141ef0b30::vf11 (vtable); C name class_141ef0b30__vf11
 * 385 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec5e55 sub_140f06090
 *   0x140ec5f41 sub_140a54220
 *   0x140ec5f65 sub_140eba990
 * tail calls:
 *   sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ef0c48 u"Invalid scene info!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141ef0b30 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: void class_141ef0b30__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec5e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ec5e20_32 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5e20_1) == 33, "");

struct class_141ef0b30; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0x378_32, f0x37c_32, f0x380_32, f0x384_32 */

struct s_140ec5e20_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ec5e20_32) == 240, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec5e20 class_141ef0b30__vf11 (385 bytes)
// likely: that there is no result (heuristic)
void class_141ef0b30__vf11(struct class_141ef0b30 *this, struct s_140ec5e20_1 *a2)
{
    struct s_140ec5e20_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((a2->f0x20_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_140ec5e20_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Invalid scene info!") /* likely */; return;
    }
    v2 = as_f32((uint32_t)sub_140f06090(this, (void *)v1 + 92));
    if (v2 > 0.0f) {
        v3 = v2 * this->f0xd4_f32;
        v4 = v2 * this->f0xd8_f32;
        v5 = v2 * this->f0xdc_f32;
        v1->f0xd0_f32 = v2 * this->f0xd0_f32 + v1->f0xd0_f32;
        v1->f0xd4_f32 = v3 + v1->f0xd4_f32;
        v1->f0xd8_f32 = v4 + v1->f0xd8_f32;
        v1->f0xdc_f32 = v5 + v1->f0xdc_f32;
        v6 = v2 * this->f0x37c_f32;
        v7 = v2 * this->f0x380_f32;
        v8 = v2 * this->f0x384_f32;
        v1->f0xe0_f32 = v2 * this->f0x378_f32 + v1->f0xe0_f32;
        v1->f0xe4_f32 = v6 + v1->f0xe4_f32;
        v1->f0xe8_f32 = v7 + v1->f0xe8_f32;
        v1->f0xec_f32 = v8 + v1->f0xec_f32;
        sub_140a54220(v1);
        local_20 = as_u32(v2);
        local_28 = (uint64_t)a2;
        sub_140eba990((void *)this + 1040, shadow_1, &local_28, 0);
    }
    return;
}
