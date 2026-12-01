/* class_141b90f40::class_141b90f40 @ 0x140434800
 * name: class_141b90f40::class_141b90f40 (vtable); C name class_141b90f40__ctor
 * 712 bytes, 58 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140434822 class_141b8ec68::class_141b8ec68 (2)
 *   0x1404349f5 sub_1402d2e70
 *   0x140434a11 sub_1402d2e70
 * structure: 33 ifs, 0 switches, 0 loops, 15 gotos, 15 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b90f40 g_141b90f40 stored
 * constructor candidate of class_141b90f40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90f40__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90f40; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_8, f0x2c_32, f0x30_32, f0x34_64, f0x3c_32, f0x40_32, f0x44_32, f0x58_32, f0x5c_32, f0x60_32, … (21 in all) */

struct s_140434800_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140434800_2) == 208, "");

struct class_141c1cd08; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_8, f0xa0_32, f0xa4_32, f0xb8_32, f0xbc_32, f0xc4_32, f0xcc_32, f0xd4_8, f0xd5_8, f0xd8_64 */

struct s_140434800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434800_32) == 12, "");

// 0x140434800 class_141b90f40__ctor (712 bytes)
// likely: the result (heuristic)
struct class_141b90f40 *class_141b90f40__ctor(struct class_141b90f40 *this, struct class_141c1cd08 *a2, struct s_140434800_2 *a3)
{
    bool v1;
    struct s_140434800_32 *v2;
    uint32_t v3;
    float v4, v5;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    class_141b8ec68__ctor_2((struct class_141b8ec68 *)this, a2);
    this->vt = (void *)&g_141b90f40;
    this->f0x5c_32 = a2->f0xd4_8;
    this->f0x60_32 = a2->f0xd5_8;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    v1 = a3 == NULL;
    if (v1 || (a3->f0x0_32 & 0x800) == 0) {
        this->f0x10_32 = a2->f0x88_32;
        if (v1) goto L_140434883;
    } else {
        this->f0x10_32 = a3->f0x20_32;
    }
    if ((a3->f0x0_32 & 0x1000) != 0) {
        this->f0x14_32 = a3->f0x24_32;
        goto L_140434891;
    }
L_140434883:
    this->f0x14_32 = a2->f0x8c_32;
    if (!v1) {
    L_140434891:
        if ((a3->f0x0_32 & 0x2000) != 0) {
            this->f0x18_32 = a3->f0x1c_32;
            goto L_1404348af;
        }
    }
    this->f0x18_32 = a2->f0xcc_32;
    if (!v1) {
    L_1404348af:
        if ((a3->f0x0_32 & 0x4000) != 0) {
            this->f0x1c_32 = a3->f0x28_32;
            goto L_1404348cd;
        }
    }
    this->f0x1c_32 = a2->f0x90_32;
    if (!v1) {
    L_1404348cd:
        if ((a3->f0x0_32 & 0x8000) != 0) {
            this->f0x20_32 = a3->f0x2c_32;
            goto L_1404348eb;
        }
    }
    this->f0x20_32 = a2->f0x94_32;
    if (!v1) {
    L_1404348eb:
        if ((a3->f0x0_32 & 0x10000) != 0) {
            this->f0x24_32 = a3->f0x30_32;
            goto L_140434909;
        }
    }
    this->f0x24_32 = a2->f0x98_32;
    if (!v1) {
    L_140434909:
        if ((a3->f0x0_32 & 0x20000) != 0) {
            this->f0x28_8 = a3->f0x34_8;
            goto L_140434929;
        }
    }
    this->f0x28_8 = a2->f0x9c_8;
    if (!v1) {
    L_140434929:
        if ((a3->f0x0_32 & 0x40000) != 0) {
            this->f0x2c_32 = a3->f0x38_32;
            goto L_140434947;
        }
    }
    this->f0x2c_32 = a2->f0xa0_32;
    if (!v1) {
    L_140434947:
        if ((a3->f0x0_32 & 0x80000) != 0) {
            this->f0x30_32 = a3->f0x3c_32;
            goto L_140434965;
        }
    }
    this->f0x30_32 = a2->f0xa4_32;
    if (!v1) {
    L_140434965:
        if ((a3->f0x0_32 & 0x100000) != 0) {
            v2 = (void *)a3 + 64;
            goto L_b30;
        }
    }
    v2 = (void *)a2 + 168;
L_b30:
    this->f0x34_64 = v2->f0x0_64;
    this->f0x3c_32 = v2->f0x8_32;
    if (v1 || (a3->f0x0_32 & 0x400000) == 0) {
        this->f0x70_64 = a2->f0xd8_64;
        if (v1) goto L_1404349bb;
    } else {
        this->f0x70_64 = a3->f0x50_64;
    }
    if ((a3->f0x0_8 & 0x40) != 0) {
        this->f0x40_32 = a3->f0x8_32;
        goto L_1404349c9;
    }
L_1404349bb:
    this->f0x40_32 = a2->f0xb8_32;
    if (!v1) {
    L_1404349c9:
        if ((int8_t)a3->f0x0_8 <= -1) {
            this->f0x44_32 = a3->f0xc_32;
            goto L_1404349e4;
        }
    }
    this->f0x44_32 = a2->f0xbc_32;
    if (!v1) {
    L_1404349e4:
        if ((a3->f0x0_32 & 0x100) != 0) {
            sub_1402d2e70(&local_18, (void *)a3 + 16);
            *(uint128_u *)((void *)this + 72) = local_18;
            goto L_140434a24;
        }
    }
    sub_1402d2e70(&local_18, (void *)a2 + 192);
    *(uint128_u *)((void *)this + 72) = local_18;
    if (!v1) {
    L_140434a24:
        if ((a3->f0x0_32 & 0x200) != 0) {
            v3 = a3->f0x14_32;
            goto L_b46;
        }
    }
    v3 = a2->f0xc4_32;
L_b46:
    this->f0x58_32 = v3;
    v4 = this->f0x14_f32;
    if (0.0f > v4) {
        v5 = 0.0f;
    } else {
        v5 = f32_min_x86(v4, 128.0f);
    }
    this->f0x14_f32 = v5;
    if (!v1) {
        if ((a3->f0x0_8 & 2) != 0 && (a3->f0x4_32 & 0x400) == 0) {
            this->f0x24_32 = 0;
            this->f0x1c_32 = 0;
        }
        if ((a3->f0x0_8 & 1) != 0 && (a3->f0x4_32 & 0x200) == 0) {
            this->f0x40_32 = 0;
        }
        if ((a3->f0x4_8 & 0x20) != 0) {
            this->f0x68_64 = a3->f0xc8_64;
        }
    }
    this->f0x78_32 = 0x3ecccccd;
    this->f0x7c_32 = 0xff7fffff;
    this->f0x80_32 = 0x7f7fffff;
    return this;
}
