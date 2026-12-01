/* class_141ce1db8::vf12 @ 0x140907f00
 * name: class_141ce1db8::vf12 (vtable); C name class_141ce1db8__vf12
 * 621 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140907fb7 sub_140a6a760
 *   0x140908001 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141ce1db8 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 12 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141ce1db8__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140907f00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907f00_1) == 12, "");

struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xf8_64 */

struct s_140907f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907f00_32) == 120, "");

struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x68_64, f0x70_32 */

struct s_140907f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[96];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907f00_33) == 248, "");

struct s_140907f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[100];
    uint64_t f0x1a0_64; /* pointer */
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64; /* pointer */
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907f00_34) == 444, "");

struct s_140907f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140907f00_35) == 8, "");

// 0x140907f00 class_141ce1db8__vf12 (621 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf12(struct class_141ce1db8 *this, struct s_140907f00_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v19, v23, v28;
    uint64_t v2, v9, v16, v17, v18;
    int32_t v3, v11, v12, v13, v14, v15, v22, v25, v26, v27, v29;
    struct s_140907f00_32 *v4;
    struct class_141ce4200 *v5;
    void *v6;
    struct s_140907f00_33 *v7;
    float v8, v20, v24;
    struct s_140907f00_34 *v10;
    struct s_140907f00_35 *v21;
    uint8_t local_98[12];
    uint32_t local_8c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if (this->f0xf8_64 == 0) {
        return;
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 1;
    v2 = 0;
    v3 = 0;
    do {
        if (((uint32_t)a3 & v1) == 0) goto continue_b21;
        v4 = (struct s_140907f00_32 *)this->f0x10_64;
        v5 = (struct class_141ce4200 *)this->f0xf8_64;
        v6 = (void *)v4 + 92;
        v7 = *(ptr_u *)(a2->f0x0_64 + v2);
        sub_140a6a760(v7, local_98, v6);
        v8 = f32_max_x86(v7->f0x78_f32 * 0.5f * v7->f0xe0_f32, v7->f0x7c_f32 * 0.5f * v7->f0xf4_f32) * v4->f0x74_f32 / f32_max_x86(as_f32(local_8c), 1.0f) / 320.0f;
        v9 = v5->vt->vf13__purecall(v5, local_98, v6) /* likely */;
        v10 = (struct s_140907f00_34 *)v5->f0x68_64;
        v11 = v10->f0x1b8_32;
        v12 = v10->f0x138_32;
        v13 = v12 - 1;
        v14 = (v13 >= v11 - 1 ? v12 : v11) - 1;
        if (v14 < 1) {
            v15 = 0;
        } else {
            v16 = (uint32_t)v14;
            do {
                v17 = v16 * 80;
                if ((int32_t)v16 >= v11) {
                    v18 = v10->f0x1a0_64 + v17;
                    v19 = 0;
                } else {
                    v18 = v10->f0x1b0_64 + (v16 << 3);
                    v19 = 1;
                }
                v20 = *(float_u *)v18;
                if ((int32_t)v16 <= (int32_t)v9) {
                    if (v19 == 0) {
                        v21 = (struct s_140907f00_35 *)(v17 + v10->f0x1a0_64);
                    } else {
                        v21 = (struct s_140907f00_35 *)(v10->f0x1b0_64 + (v16 << 3));
                    }
                    v20 = v20 + v21->f0x4_f32;
                }
                if (v20 > v8) {
                    v15 = v16;
                    goto L_b17;
                }
                v22 = (uint32_t)v16 - 1;
                v16 = (uint32_t)v22;
            } while (v22 > 0);
            v15 = 0;
        }
    L_b17:
        v23 = shadow_3;
        v24 = v5->f0x24_f32;
        v25 = v5->f0x20_32;
        v26 = v15 <= v13 ? v15 : v13;
        v27 = v5->f0x2c_32;
        a3 = shadow_2;
        if (v23 == v5->f0x70_32) {
            v5->f0x24_f32 = f32_max_x86(v24, v8);
            v15 = v27 <= v15 ? v27 : v15;
            v28 = v25 <= v26 ? v25 : v26;
        } else {
            v5->f0x1c_f32 = v24;
            v5->f0x24_f32 = v8;
            v5->f0x18_32 = v25;
            v5->f0x70_32 = v23;
            v5->f0x28_32 = v27;
            v28 = v26;
        }
        this = (struct class_141ce1db8 *)shadow_0;
        a2 = (struct s_140907f00_1 *)shadow_1;
        v5->f0x2c_32 = v15;
        v5->f0x20_32 = v28;
    continue_b21:
        v29 = v3 + 1;
        v1 = rol32(v1, 1);
        v2 = v2 + 8;
        v3 = v29;
    } while (v3 < (int32_t)a2->f0x8_32);
    return;
}
