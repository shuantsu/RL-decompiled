/* class_141b8ccb8::vf78 @ 0x140447550
 * name: class_141b8ccb8::vf78 (vtable); C name class_141b8ccb8__vf78
 * 764 bytes, 65 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c07e0
 * calls:
 *   0x140447584 sub_14038f5c0
 *   0x1404475a0 class_141b8ec68::class_141b8ec68 (2)
 *   0x140447773 sub_1402d2e70
 *   0x14044778f sub_1402d2e70
 * structure: 35 ifs, 0 switches, 0 loops, 15 gotos, 15 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b90f40 g_141b90f40 stored
 * class: class_141b8ccb8 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141b8ccb8 vtable_141b8ccb8 [code]
 * interface:
 *   signature: i64@rax class_141b8ccb8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140447550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[112];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447550_1) == 208, "");

struct class_141b8ccb8; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_8, f0xa0_32, f0xa4_32, f0xb8_32, f0xbc_32, f0xc4_32, f0xcc_32, f0xd4_8, f0xd5_8, f0xd8_64 */

struct class_141b90f40; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_8, f0x2c_32, f0x30_32, f0x34_64, f0x3c_32, f0x40_32, f0x44_32, f0x58_32, f0x5c_32, f0x60_32, … (21 in all) */

struct s_140447550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447550_32) == 12, "");

// 0x140447550 class_141b8ccb8__vf78 (764 bytes)
// likely: the result (heuristic)
uint64_t class_141b8ccb8__vf78(struct class_141b8ccb8 *this, struct s_140447550_1 *a2)
{
    bool v1;
    struct class_141b90f40 *v2;
    struct s_140447550_32 *v3;
    uint32_t v4;
    float v5, v6;
    uint128_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2 == NULL;
    if (v1 || (a2->f0x4_32 & 0x600) != 0) {
        v2 = (struct class_141b90f40 *)sub_14038f5c0(136) /* likely */;
        shadow_1 = (uint64_t)v2;
        if (v2 != NULL) {
            class_141b8ec68__ctor_2((struct class_141b8ec68 *)v2, this);
            v2->vt = (void *)&g_141b90f40;
            v2->f0x5c_32 = this->f0xd4_8;
            v2->f0x60_32 = this->f0xd5_8;
            v2->f0x68_64 = 0;
            v2->f0x70_64 = 0;
            if (v1 || (a2->f0x0_32 & 0x800) == 0) {
                v2->f0x10_32 = this->f0x88_32;
                if (v1) goto L_140447601;
            } else {
                v2->f0x10_32 = a2->f0x20_32;
            }
            if ((a2->f0x0_32 & 0x1000) != 0) {
                v2->f0x14_32 = a2->f0x24_32;
                goto L_14044760f;
            }
        L_140447601:
            v2->f0x14_32 = this->f0x8c_32;
            if (!v1) {
            L_14044760f:
                if ((a2->f0x0_32 & 0x2000) != 0) {
                    v2->f0x18_32 = a2->f0x1c_32;
                    goto L_14044762d;
                }
            }
            v2->f0x18_32 = this->f0xcc_32;
            if (!v1) {
            L_14044762d:
                if ((a2->f0x0_32 & 0x4000) != 0) {
                    v2->f0x1c_32 = a2->f0x28_32;
                    goto L_14044764b;
                }
            }
            v2->f0x1c_32 = this->f0x90_32;
            if (!v1) {
            L_14044764b:
                if ((a2->f0x0_32 & 0x8000) != 0) {
                    v2->f0x20_32 = a2->f0x2c_32;
                    goto L_140447669;
                }
            }
            v2->f0x20_32 = this->f0x94_32;
            if (!v1) {
            L_140447669:
                if ((a2->f0x0_32 & 0x10000) != 0) {
                    v2->f0x24_32 = a2->f0x30_32;
                    goto L_140447687;
                }
            }
            v2->f0x24_32 = this->f0x98_32;
            if (!v1) {
            L_140447687:
                if ((a2->f0x0_32 & 0x20000) != 0) {
                    v2->f0x28_8 = a2->f0x34_8;
                    goto L_1404476a7;
                }
            }
            v2->f0x28_8 = this->f0x9c_8;
            if (!v1) {
            L_1404476a7:
                if ((a2->f0x0_32 & 0x40000) != 0) {
                    v2->f0x2c_32 = a2->f0x38_32;
                    goto L_1404476c5;
                }
            }
            v2->f0x2c_32 = this->f0xa0_32;
            if (!v1) {
            L_1404476c5:
                if ((a2->f0x0_32 & 0x80000) != 0) {
                    v2->f0x30_32 = a2->f0x3c_32;
                    goto L_1404476e3;
                }
            }
            v2->f0x30_32 = this->f0xa4_32;
            if (!v1) {
            L_1404476e3:
                if ((a2->f0x0_32 & 0x100000) != 0) {
                    v3 = (void *)a2 + 64;
                    goto L_b34;
                }
            }
            v3 = (void *)this + 168;
        L_b34:
            v2->f0x34_64 = v3->f0x0_64;
            v2->f0x3c_32 = v3->f0x8_32;
            if (v1 || (a2->f0x0_32 & 0x400000) == 0) {
                v2->f0x70_64 = this->f0xd8_64;
                if (v1) goto L_140447739;
            } else {
                v2->f0x70_64 = a2->f0x50_64;
            }
            if ((a2->f0x0_8 & 0x40) != 0) {
                v2->f0x40_32 = a2->f0x8_32;
                goto L_140447747;
            }
        L_140447739:
            v2->f0x40_32 = this->f0xb8_32;
            if (!v1) {
            L_140447747:
                if ((int8_t)a2->f0x0_8 <= -1) {
                    v2->f0x44_32 = a2->f0xc_32;
                    goto L_140447762;
                }
            }
            v2->f0x44_32 = this->f0xbc_32;
            if (!v1) {
            L_140447762:
                if ((a2->f0x0_32 & 0x100) != 0) {
                    sub_1402d2e70(&local_18, (void *)a2 + 16);
                    *(uint128_u *)((void *)v2 + 72) = local_18;
                    goto L_1404477a2;
                }
            }
            sub_1402d2e70(&local_18, (void *)this + 192);
            *(uint128_u *)((void *)v2 + 72) = local_18;
            if (!v1) {
            L_1404477a2:
                if ((a2->f0x0_32 & 0x200) != 0) {
                    v4 = a2->f0x14_32;
                    goto L_b50;
                }
            }
            v4 = this->f0xc4_32;
        L_b50:
            v2->f0x58_32 = v4;
            v5 = v2->f0x14_f32;
            if (0.0f > v5) {
                v6 = 0.0f;
            } else {
                v6 = f32_min_x86(v5, 128.0f);
            }
            v2->f0x14_f32 = v6;
            if (!v1) {
                if ((a2->f0x0_8 & 2) != 0 && (a2->f0x4_32 & 0x400) == 0) {
                    v2->f0x24_32 = 0;
                    v2->f0x1c_32 = 0;
                }
                if ((a2->f0x0_8 & 1) != 0 && (a2->f0x4_32 & 0x200) == 0) {
                    v2->f0x40_32 = 0;
                }
                if ((a2->f0x4_8 & 0x20) != 0) {
                    v2->f0x68_64 = a2->f0xc8_64;
                }
            }
            v2->f0x78_32 = 0x3ecccccd;
            v2->f0x7c_32 = 0xff7fffff;
            v2->f0x80_32 = 0x7f7fffff;
        }
    } else {
        v2 = NULL;
    }
    return (uint64_t)v2;
}
