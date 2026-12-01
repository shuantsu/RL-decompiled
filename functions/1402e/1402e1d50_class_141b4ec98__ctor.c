/* class_141b4ec98::class_141b4ec98 @ 0x1402e1d50
 * name: class_141b4ec98::class_141b4ec98 (vtable); C name class_141b4ec98__ctor
 * 615 bytes, 14 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7250, unwind sub_1419b7260
 * calls:
 *   0x1402e1dec sub_1402e4c30
 *   0x1402e1e23 sub_1403a6150
 *   0x1402e1e51 sub_140324c10
 *   0x1402e1e77 sub_1402dae00
 *   0x1402e1e8a sub_1402e9ce0
 *   0x1402e1ee2 sub_1402ec1d0
 *   0x1402e1f14 sub_1403a6150
 *   0x1402e1f3b sub_1402e4f10
 *   0x1402e1f74 sub_1403a6150
 *   0x1402e1f9b sub_1402e4f10
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b4eca0 u"PrimeUpdate60_1"
 * globals:
 *   0x141b4b020 g_141b4b020 addr
 *   0x141b4dea0 g_141b4dea0 addr
 *   0x141b4ec98 g_141b4ec98 stored
 *   0x1423d22c0 g_1423d22c0 addr|arg
 *   0x1423d22c8 g_1423d22c8 read 8
 * constructor candidate of class_141b4ec98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b4ec98__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b4ec98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x50_64, f0x58_32, f0x60_64, f0x68_64, f0x80_64, f0x88_64, f0x90_64, f0xa0_64, f0xa8_32, f0xb0_64, … (26 in all) */

struct s_1402e1d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1d50_32) == 8, "");

struct s_1402e1d50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1d50_33) == 12, "");

struct s_1402e1d50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1d50_34) == 8, "");

struct s_1402e1d50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1d50_35) == 12, "");

struct s_1402e1d50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1d50_36) == 8, "");

// 0x1402e1d50 class_141b4ec98__ctor (615 bytes)
// likely: the result (heuristic)
struct class_141b4ec98 *class_141b4ec98__ctor(struct class_141b4ec98 *this)
{
    uint64_t v1, v2, v6;
    int32_t v3, v4, v5, v7, v8;
    struct s_1402e1d50_33 *v9;
    struct s_1402e1d50_35 *v10;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    shadow_1 = (uint64_t)&this->f0x10_64;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    shadow_1 = (uint64_t)&this->f0x60_64;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    shadow_1 = (uint64_t)&this->f0xb0_64;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->vt = (void *)&g_141b4ec98;
    v1 = sub_1402e4c30(&g_1423d22c0, 1);
    v2 = *(uint64_u *)&g_1423d22c8;
    *(ptr_u *)(((v2 == 0 ? (uint64_t)&g_1423d22c0 : 0) | v2) + ((int64_t)(int32_t)v1 << 3)) = this;
    this->f0x8_64 = *(uint64_u *)sub_1403a6150(&shadow_1, u"PrimeUpdate60_1", 1);
    this->f0xb8_32 = 0;
    if (this->f0xbc_32 != 0x2ea5) {
        this->f0xbc_32 = 0x2ea5;
        this->f0xb0_64 = sub_140324c10(this->f0xb0_64, 0x3a4e4, 8) /* likely */;
    }
    this->f0xe0_64 = 0;
    this->f0xd8_32 = 0;
    if (this->f0xdc_32 != 0x2ec0) {
        this->f0xdc_32 = 0x2ec0;
        sub_1402dae00((void *)this + 192, 0);
    }
    if ((uint32_t)sub_1402e9ce0((void *)this + 176, 0x2ea5, 1) == 0) {
        v3 = this->f0xf8_32;
        if (v3 != 0) {
            if (v3 >= 1) {
                v4 = v3;
                v5 = 0;
                do {
                    v6 = this->f0xf0_64;
                    *(uint32_u *)(((v6 == 0 ? (uint64_t)this + 232 : 0) | v6) + ((((int64_t)v4 - 1) & v5) << 2)) = 0xffffffff;
                    v7 = v5 + 1;
                    v8 = this->f0xf8_32;
                    v4 = v8;
                    v5 = v7;
                } while (v5 < v4);
            }
        }
    }
    sub_1402ec1d0((void *)this + 176);
    v9 = (struct s_1402e1d50_33 *)&g_141b4b020;
    do {
        local_58 = *(uint64_u *)sub_1403a6150(shadow_2, v9->f0x0_64, 1);
        local_50 = v9->f0x8_32;
        sub_1402e4f10((void *)this + 176, &shadow_1, &local_58, 0);
        v9 = (void *)v9 + 16;
    } while ((uint64_t)v9 != 0x141b4ba50);
    v10 = (struct s_1402e1d50_35 *)&g_141b4dea0;
    do {
        local_58 = *(uint64_u *)sub_1403a6150(shadow_2, v10->f0x0_64, 1);
        local_50 = v10->f0x8_32;
        sub_1402e4f10((void *)this + 176, &shadow_1, &local_58, 0);
        v10 = (void *)v10 + 16;
    } while ((uint64_t)v10 != 0x141b4e110);
    return this;
}
