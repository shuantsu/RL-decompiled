/* class_141d8c648::class_141d8c648 @ 0x140bda550
 * name: class_141d8c648::class_141d8c648 (vtable); C name class_141d8c648__ctor
 * 418 bytes, 18 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bda5b6 sub_140324c10
 *   0x140bda5d4 memcpy (import)
 *   0x140bda609 sub_140324c10
 *   0x140bda62a memcpy (import)
 *   0x140bda661 sub_140324c10
 *   0x140bda673 memcpy (import)
 *   0x140bda69e sub_140324820
 *   0x140bda6c4 sub_140324820
 *   0x140bda6d8 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c648 g_141d8c648 stored
 * constructor candidate of class_141d8c648 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d8c648__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bda550_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda550_3) == 16, "");

struct s_140bda550_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda550_1) == 16, "");

struct class_141d8c648; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_8, f0x20_64, f0x28_32, f0x28_64, f0x2c_32, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64 */

// 0x140bda550 class_141d8c648__ctor (418 bytes)
// likely: the result (heuristic)
struct class_141d8c648 *class_141d8c648__ctor(struct class_141d8c648 *this, struct s_140bda550_1 *a2, uint8_t a3, struct s_140bda550_3 *a4)
{
    int32_t v1, v2, v5, v6;
    uint64_t v3, v4, v7, v8, v9;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141d8c648;
    local_68 = (uint64_t)&this->f0x8_64;
    local_60 = (uint64_t)&local_50;
    v1 = a2->f0x8_32;
    local_50 = 0;
    *(uint32_u *)local_48 = v1;
    *(uint32_u *)&local_48[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_50 = v3;
        v2 = *(uint32_u *)local_48;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
        v2 = *(uint32_u *)local_48;
        v3 = local_50;
    }
    local_60 = (uint64_t)&local_50;
    local_58 = (uint64_t)&this->f0x8_64;
    this->f0x8_64 = 0;
    this->f0x10_32 = v2;
    this->f0x14_32 = v2;
    if (v2 < 1) {
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        this->f0x8_64 = v4;
        v3 = local_50;
    }
    v5 = this->f0x10_32;
    if (v5 != 0) {
        memcpy(v4, v3, (int64_t)v5 << 1) /* likely */;
        v3 = local_50;
    }
    this->f0x18_8 = a3;
    local_58 = (uint64_t)&this->f0x20_64;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    if ((void *)&this->f0x20_64 != a4) {
        v6 = a4->f0x8_32;
        if (v6 >= 1) {
            this->f0x2c_32 = v6;
            v7 = sub_140324c10(0, (uint32_t)v6, 8) /* likely */;
            this->f0x20_64 = v7;
            memcpy(v7, a4->f0x0_64, (int64_t)(int32_t)a4->f0x8_32) /* likely */;
            this->f0x28_32 = a4->f0x8_32;
            v3 = local_50;
        }
    }
    *(uint128_u *)((void *)this + 48) = 0;
    this->f0x40_64 = 0;
    *(uint64_u *)local_48 = 0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_50 = 0;
    }
    this->f0x48_32 = 0;
    this->f0x60_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    a2->f0x8_64 = 0;
    v8 = a2->f0x0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a2->f0x0_64 = 0;
    }
    a4->f0x8_64 = 0;
    v9 = a4->f0x0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a4->f0x0_64 = 0;
    }
    return this;
}
