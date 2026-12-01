/* class_141d30380::vf32 @ 0x140ac5fc0
 * name: class_141d30380::vf32 (vtable); C name class_141d30380__vf32
 * 623 bytes, 16 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac5ff0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 32, introduced; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 32 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 32 of 0x141d30380 vtable_141d30380 [code]
 *   slot 32 of 0x141d30540 vtable_141d30540 [code]
 *   slot 32 of 0x141d30700 vtable_141d30700 [code]
 *   slot 32 of 0x141d39418 vtable_141d39418 [code]
 *   slot 32 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 32 of 0x141d39798 vtable_141d39798 [code]
 *   slot 32 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: f32@xmm0 class_141d30380__vf32(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf27 at 0x140ab7409, through class_141d2e9e0::vf32
 * virtual caller (likely): class_141d30380::vf29 at 0x140abd0ba, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf29 at 0x140abd35b, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac9360, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac95c2, through class_141d30380::vf32
 * virtual caller (likely): class_141d30380::vf27 at 0x140ac9a4d, through class_141d30380::vf32
 * virtual caller (likely): class_141d39b60::vf28 at 0x140ae3253, through class_141d39b60::vf32
 * virtual caller (likely): class_141d395d8::vf27 at 0x140ae491a, through class_141d395d8::vf32
 */
struct s_140ac5fc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5fc0_1) == 60, "");

struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x40_32, f0x44_32, f0x48_32, f0x138_32, f0x13c_32, f0x140_32 */

struct s_140ac5fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ac5fc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5fc0_32) == 112, "");

struct s_140ac5fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5fc0_33) == 129, "");

struct s_140ac5fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[684];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5fc0_34) == 964, "");

// 0x140ac5fc0 class_141d30380__vf32 (623 bytes)
// likely: the result (heuristic)
float class_141d30380__vf32(struct class_141d30380 *this, struct s_140ac5fc0_1 *a2, float a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23;
    struct s_140ac5fc0_34 *v12;
    uint32_t v21;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((*(uint8_t *)(*(uint64_u *)(this->f0x20_64 + 104) + 128) & 4) == 0) {
        v1 = this->f0x138_f32;
        v2 = this->f0x13c_f32;
        v3 = this->f0x140_f32;
        v4 = this->f0x40_f32;
        v5 = this->f0x44_f32;
        v6 = v4 - v1;
        v7 = this->f0x48_f32;
        v8 = v5 - v2;
        v9 = v7 - v3;
        if (v8 * v8 + v6 * v6 + v9 * v9 > 1.0f) {
            v10 = (v2 - v5) * a3 + a2->f0x14_f32;
            v11 = (v3 - v7) * a3 + a2->f0x18_f32;
            a2->f0x10_f32 = (v1 - v4) * a3 + a2->f0x10_f32;
            a2->f0x14_f32 = v10;
            a2->f0x18_f32 = v11;
        }
        v12 = (struct s_140ac5fc0_34 *)this->f0x10_64;
        v13 = v12->f0x3b8_f32;
        if (!f32_unordered(v13, 0.0f) && !f32_lessgreater(v13, 0.0f)) {
            v14 = v12->f0x3bc_f32;
            if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
                v15 = v12->f0x3c0_f32;
                if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) goto L_140ac61d5;
            }
        }
        v16 = v12->f0x3bc_f32;
        v17 = v12->f0x3c0_f32;
        v18 = v16 * v12->f0xe0_f32 + v13 * v12->f0xd0_f32 + v17 * v12->f0xf0_f32;
        v19 = v16 * v12->f0xe8_f32 + v13 * v12->f0xd8_f32 + v17 * v12->f0xf8_f32 + v12->f0x108_f32 * 0.0f;
        v20 = v12->f0x100_f32 * 0.0f;
        a2->f0x24_f32 = v16 * v12->f0xe4_f32 + v13 * v12->f0xd4_f32 + v17 * v12->f0xf4_f32 + v12->f0x104_f32 * 0.0f + a2->f0x24_f32;
        a2->f0x28_f32 = v19 + a2->f0x28_f32;
        a2->f0x20_f32 = v18 + v20 + a2->f0x20_f32;
    }
L_140ac61d5:
    v21 = a2->f0x18_32;
    a2->f0x0_64 = a2->f0x10_64;
    a2->f0x8_32 = v21;
    v22 = a4 * a2->f0x34_f32 + a2->f0x14_f32;
    v23 = a4 * a2->f0x38_f32 + a2->f0x18_f32;
    a2->f0x10_f32 = a4 * a2->f0x30_f32 + a2->f0x10_f32;
    a2->f0x14_f32 = v22;
    a2->f0x18_f32 = v23;
    return v22;
}
